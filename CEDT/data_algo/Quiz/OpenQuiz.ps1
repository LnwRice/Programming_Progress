
param([switch]$Test)

$url = "https://quiz.cloud.cp.eng.chula.ac.th/quizzes"

$allowedDates = @(
    "2026-11-23",
    "2026-11-24",
    "2026-11-25",
    "2026-11-26",
    "2026-11-30",
    "2026-12-01"
)

# Get current date in GMT+7
$today = [DateTimeOffset]::UtcNow.ToOffset(
    [TimeSpan]::FromHours(7)
).ToString("yyyy-MM-dd")

if (-not $Test -and $today -notin $allowedDates) {
    exit 0
}

# Prevent opening more than once per day
$folder = Join-Path $env:LOCALAPPDATA "QuizAutoOpen"
New-Item -ItemType Directory -Path $folder -Force | Out-Null

$marker = Join-Path $folder "$today.opened"

if (-not $Test -and (Test-Path $marker)) {
    exit 0
}

# Find Google Chrome
$paths = @(
    "$env:ProgramFiles\Google\Chrome\Application\chrome.exe",
    "${env:ProgramFiles(x86)}\Google\Chrome\Application\chrome.exe",
    "$env:LOCALAPPDATA\Google\Chrome\Application\chrome.exe"
)

$chrome = $paths | Where-Object {
    Test-Path $_
} | Select-Object -First 1

if (-not $chrome) {
    exit 1
}

# Open a new Chrome window
Start-Process -FilePath $chrome -ArgumentList @(
    "--new-window",
    $url
)

if (-not $Test) {
    Set-Content -Path $marker -Value $today
}
