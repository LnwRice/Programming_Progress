def is_leap_year(year):
    return year % 400 == 0 or (year % 100 != 0 and year % 4 == 0)

def is_valid_date(day, month, year):
    if year <= 0 or month <= 0 or day <= 0 or month > 12:
        return False
    month_days = [31, 29 if is_leap_year(year) else 28, 31, 30, 31, 30,
                  31, 31, 30, 31, 30, 31]
    return day <= month_days[month - 1]

def parse_time(s):
    if not (s.startswith('[') and ']' in s):
        return None, None
    time_part = s[1:s.index(']')]
    parts = time_part.split(' ')
    if len(parts) != 2:
        return None, None
    date_str, time_str = parts
    if date_str.count('/') != 2 or time_str.count(':') != 2:
        return None, None
    d, m, y = date_str.split('/')
    h, mi, se = time_str.split(':')
    try:
        d = int(d)
        m = int(m)
        y = int(y)
        h = int(h)
        mi = int(mi)
        se = int(se)
    except:
        return None, None
    if not (0 <= h < 24 and 0 <= mi < 60 and 0 <= se < 60):
        return None, None
    if not is_valid_date(d, m, y):
        return None, None
    time_value = y * 10000000000 + m * 100000000 + d * 1000000 + h * 10000 + mi * 100 + se
    return time_value, s[s.index(']') + 2:]

def main():
    try:
        logs = []
        while True:
            logs.append(input())
    except:
        pass

    started = False
    last_time = -1
    registered = {}
    checked_in = {}
    checked_out = {}
    current = {}

    for line in logs:
        t, action = parse_time(line)
        if t is None:
            print("Error")
            continue
        if action == "Reception Opened.":
            if started:
                print("Error")
                continue
            started = True
            last_time = t
            continue
        elif action == "Reception Closed.":
            break

        if not started or t <= last_time:
            print("Error")
            continue
        last_time = t

        if action.count(' ') < 1:
            print("Error")
            continue

        name = action[:action.rindex(' ')]
        status = action[action.rindex(' ') + 1:]
        if status not in ["Registered.", "Checked", "in.", "out."]:
            print("Error")
            continue

        if status == "Registered.":
            if name in registered:
                print("Error")
                continue
            registered[name] = True
            current[name] = False
        elif status == "Checked in.":
            if name not in registered:
                print("Error")
                continue
            if current.get(name, False):
                print("Error")
                continue
            checked_in[name] = True
            current[name] = True
        elif status == "Checked out.":
            if name not in registered or not current.get(name, False):
                print("Error")
                continue
            checked_out[name] = True
            current[name] = False
        else:
            print("Error")
            continue

    staying = 0
    for name in current:
        if current[name]:
            staying += 1

    print("User Registered:", len(registered))
    print("User Checked in:", len(checked_in))
    print("User Checked out:", len(checked_out))
    print("User Currently Staying:", staying)

main()
