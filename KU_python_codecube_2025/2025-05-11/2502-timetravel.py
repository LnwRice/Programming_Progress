import time

def travel(t):
  if type(t) is not int:
    raise RuntimeError("เวลาที่จะเดินทางไปต้องเป็นจำนวนเต็ม")
  time.sleep(0.02)
  answer = 2000
  if t < answer:
    return "too_low"
  elif t > answer:
    return "too_high"
  else:
    return "yes"
  
r = int(100000)
s = 0
e = r
while 1 :
  m = int((s + e) / 2)
  if travel(m) == "yes" :
    print(m)
    break
  elif travel(m) == "too_low" :
    s = m
  elif travel(m) == "too_high" :
    e = m