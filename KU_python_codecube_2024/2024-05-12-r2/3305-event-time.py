start_time = "10:15"
end_time = "11:45"

start_time = start_time.split(":")
end_time = end_time.split(":")

h1 = int(start_time[0])
h2 = int(end_time[0])

m1 = int(start_time[1])
m2 = int(end_time[1])

if h2 - h1 < 0 :
    h2 += 24

m1 += h1 * 60
m2 += h2 * 60

print(m2-m1)