# Quiz Auto Open + User-confirmed submission reminders
# Windows PowerShell 5.1 | Run with -STA, in the signed-in user's session.
# Dates/times are interpreted in Asia/Bangkok (UTC+07), regardless of PC timezone.

$ErrorActionPreference = 'Stop'

$script:QuizUrl = 'https://quiz.cloud.cp.eng.chula.ac.th/quizzes'
$script:QuizDays = @(
    '2026-11-23', '2026-11-24', '2026-11-25', '2026-11-26',
    '2026-11-30', '2026-12-01'
)
$script:ReminderMinutes = 15
$script:BangkokZone = [System.TimeZoneInfo]::FindSystemTimeZoneById('SE Asia Standard Time')
$script:DataDir = Join-Path $env:LOCALAPPDATA 'QuizAutoOpen'
$script:LogFile = Join-Path $script:DataDir 'activity.log'
$script:ChromeExe = $null

[void][System.IO.Directory]::CreateDirectory($script:DataDir)

function Get-BangkokNow {
    return [System.TimeZoneInfo]::ConvertTimeFromUtc([DateTime]::UtcNow, $script:BangkokZone)
}

function Write-QuizLog([string]$Message) {
    try {
        $timestamp = (Get-BangkokNow).ToString('yyyy-MM-dd HH:mm:ss')
        Add-Content -LiteralPath $script:LogFile -Encoding UTF8 -Value "[$timestamp +07] $Message"
    } catch { }
}

function Open-QuizPage {
    $paths = @()
    if ($env:ProgramFiles) {
        $paths += (Join-Path $env:ProgramFiles 'Google\Chrome\Application\chrome.exe')
    }
    if (${env:ProgramFiles(x86)}) {
        $paths += (Join-Path ${env:ProgramFiles(x86)} 'Google\Chrome\Application\chrome.exe')
    }
    if ($env:LOCALAPPDATA) {
        $paths += (Join-Path $env:LOCALAPPDATA 'Google\Chrome\Application\chrome.exe')
    }
    foreach ($path in $paths) {
        if (Test-Path -LiteralPath $path -PathType Leaf) {
            try {
                Start-Process -FilePath $path -ArgumentList @('--new-tab', $script:QuizUrl) -ErrorAction Stop
                $script:ChromeExe = $path
                Write-QuizLog 'Launched the quiz in Chrome.'
                return $true
            } catch {
                Write-QuizLog "Chrome launch error: $($_.Exception.Message)"
            }
        }
    }
    try {
        $command = Get-Command 'chrome.exe' -ErrorAction SilentlyContinue
        if ($null -ne $command) {
            Start-Process -FilePath $command.Source -ArgumentList @('--new-tab', $script:QuizUrl) -ErrorAction Stop
            $script:ChromeExe = $command.Source
            Write-QuizLog 'Launched quiz via chrome.exe.'
            return $true
        }
    } catch { }
    # The URL will still open in the system's default browser if Chrome was not found.
    try {
        Start-Process -FilePath $script:QuizUrl -ErrorAction Stop
        Write-QuizLog 'Chrome not found; launched the quiz in the default browser.'
        return $true
    } catch {
        Write-QuizLog "Failed to launch quiz: $($_.Exception.Message)"
        return $false
    }
}

function Show-QuizReminder([string]$DateKey) {
    $submittedMarker = Join-Path $script:DataDir ($DateKey + '.submitted')
    $quizUrl = $script:QuizUrl
    $chromeExe = $script:ChromeExe
    $bangkokZone = $script:BangkokZone

    $form = New-Object System.Windows.Forms.Form
    $form.Text = 'แจ้งเตือนส่งควิซ'
    $form.StartPosition = [System.Windows.Forms.FormStartPosition]::CenterScreen
    $form.FormBorderStyle = [System.Windows.Forms.FormBorderStyle]::FixedDialog
    $form.MaximizeBox = $false
    $form.MinimizeBox = $false
    $form.TopMost = $true
    $form.ClientSize = [System.Drawing.Size]::new(525, 266)
    $form.Font = [System.Drawing.Font]::new('Segoe UI', 10.5)

    $heading = New-Object System.Windows.Forms.Label
    $heading.Location = [System.Drawing.Point]::new(20, 18)
    $heading.Size = [System.Drawing.Size]::new(480, 58)
    $heading.Text = "วันนี้ ($DateKey) มีควิซที่ต้องส่ง`r`nทำควิซและกดส่งคำตอบบนเว็บไซต์ก่อนยืนยันด้านล่าง"
    [void]$form.Controls.Add($heading)

    $check = New-Object System.Windows.Forms.CheckBox
    $check.Location = [System.Drawing.Point]::new(20, 91)
    $check.Size = [System.Drawing.Size]::new(475, 35)
    $check.Text = 'ฉันทำควิซและกดส่งคำตอบบนเว็บไซต์เรียบร้อยแล้ว'
    $check.Checked = $false
    [void]$form.Controls.Add($check)

    $hint = New-Object System.Windows.Forms.Label
    $hint.Location = [System.Drawing.Point]::new(20, 131)
    $hint.Size = [System.Drawing.Size]::new(480, 40)
    $hint.ForeColor = [System.Drawing.Color]::DimGray
    $hint.Text = "ระบบจะเตือนทุก $($script:ReminderMinutes) นาทีจนกว่าจะยืนยัน`r`nช่องนี้คือการยืนยันด้วยตัวเอง ระบบไม่ได้ตรวจสอบเว็บ"
    [void]$form.Controls.Add($hint)

    $openButton = New-Object System.Windows.Forms.Button
    $openButton.Location = [System.Drawing.Point]::new(20, 199)
    $openButton.Size = [System.Drawing.Size]::new(145, 37)
    $openButton.Text = 'เปิดหน้าควิซ'
    [void]$form.Controls.Add($openButton)

    $snoozeButton = New-Object System.Windows.Forms.Button
    $snoozeButton.Location = [System.Drawing.Point]::new(174, 199)
    $snoozeButton.Size = [System.Drawing.Size]::new(165, 37)
    $snoozeButton.Text = 'เตือนอีก 15 นาที'
    [void]$form.Controls.Add($snoozeButton)

    $confirmButton = New-Object System.Windows.Forms.Button
    $confirmButton.Location = [System.Drawing.Point]::new(349, 199)
    $confirmButton.Size = [System.Drawing.Size]::new(155, 37)
    $confirmButton.Text = 'ยืนยันส่งแล้ว'
    $confirmButton.Enabled = $false
    [void]$form.Controls.Add($confirmButton)

    $check.Add_CheckedChanged({
        $confirmButton.Enabled = $check.Checked
    }.GetNewClosure())

    $openButton.Add_Click({
        try {
            if ($chromeExe -and (Test-Path -LiteralPath $chromeExe)) {
                Start-Process -FilePath $chromeExe -ArgumentList @('--new-tab', $quizUrl) -ErrorAction Stop
            } else {
                Start-Process -FilePath $quizUrl -ErrorAction Stop
            }
        } catch {
            [void][System.Windows.Forms.MessageBox]::Show(
                "เปิดเว็บไซต์ไม่สำเร็จ: $($_.Exception.Message)", 'เกิดข้อผิดพลาด',
                [System.Windows.Forms.MessageBoxButtons]::OK,
                [System.Windows.Forms.MessageBoxIcon]::Error
            )
        }
    }.GetNewClosure())

    $snoozeButton.Add_Click({
        $form.DialogResult = [System.Windows.Forms.DialogResult]::Cancel
        $form.Close()
    }.GetNewClosure())

    $confirmButton.Add_Click({
        if (-not $check.Checked) { return }
        try {
            $stamp = ([System.TimeZoneInfo]::ConvertTimeFromUtc([DateTime]::UtcNow, $bangkokZone)).ToString('yyyy-MM-dd HH:mm:ss')
            [System.IO.File]::WriteAllText(
                $submittedMarker, "User-confirmed submission for $DateKey at $stamp (Asia/Bangkok)."
            )
            $form.DialogResult = [System.Windows.Forms.DialogResult]::OK
            $form.Close()
        } catch {
            [void][System.Windows.Forms.MessageBox]::Show(
                "บันทึกสถานะไม่สำเร็จ: $($_.Exception.Message)", 'เกิดข้อผิดพลาด',
                [System.Windows.Forms.MessageBoxButtons]::OK,
                [System.Windows.Forms.MessageBoxIcon]::Error
            )
        }
    }.GetNewClosure())

    $form.AcceptButton = $confirmButton
    $form.CancelButton = $snoozeButton
    $form.Add_Shown({ $form.Activate() }.GetNewClosure())
    try { [System.Media.SystemSounds]::Exclamation.Play() } catch { }

    try {
        [void]$form.ShowDialog()
    } finally {
        $form.Dispose()
    }
    if (Test-Path -LiteralPath $submittedMarker) {
        Write-QuizLog "User confirmed submission for $DateKey."
    } else {
        Write-QuizLog "Reminder postponed for $DateKey."
    }
}

# Only one monitor in the current Windows user session.
$mutex = [System.Threading.Mutex]::new($false, 'Local\QuizAutoOpenMonitor_2026')
$ownsMutex = $false
try {
    try { $ownsMutex = $mutex.WaitOne(0, $false) } catch [System.Threading.AbandonedMutexException] { $ownsMutex = $true }
    if (-not $ownsMutex) { return }

    Add-Type -AssemblyName System.Windows.Forms
    Add-Type -AssemblyName System.Drawing
    [System.Windows.Forms.Application]::EnableVisualStyles()
    Write-QuizLog 'Monitor started.'

    $previousDay = ''
    $nextReminder = [DateTime]::MinValue

    while ($true) {
        $now = Get-BangkokNow
        if ($now.Date -ge [DateTime]'2026-12-02') {
            Write-QuizLog 'Date window ended. Monitor exiting.'
            break
        }
        $day = $now.ToString('yyyy-MM-dd')
        if ($day -ne $previousDay) {
            $previousDay = $day
            $nextReminder = [DateTime]::MinValue
        }

        if ($script:QuizDays -contains $day) {
            $submittedMarker = Join-Path $script:DataDir ($day + '.submitted')
            $openedMarker = Join-Path $script:DataDir ($day + '.opened')

            if (-not (Test-Path -LiteralPath $submittedMarker)) {
                if (-not (Test-Path -LiteralPath $openedMarker)) {
                    if (Open-QuizPage) {
                        [System.IO.File]::WriteAllText($openedMarker, 'Quiz page launched.')
                    }
                }
                if ($now -ge $nextReminder) {
                    Show-QuizReminder -DateKey $day
                    $nextReminder = (Get-BangkokNow).AddMinutes($script:ReminderMinutes)
                }
            }
        }
        Start-Sleep -Seconds 20
    }
} catch {
    Write-QuizLog "Unexpected error: $($_.Exception.ToString())"
    throw
} finally {
    if ($ownsMutex) { $mutex.ReleaseMutex() }
    $mutex.Dispose()
}
