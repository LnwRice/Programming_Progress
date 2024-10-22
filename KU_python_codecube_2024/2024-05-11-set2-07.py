nums = [5, 25, 15, 35, 45, 55]

def run() :
    for i in range(1, len(nums)) :
        if nums[i] < nums[i-1] :
            print("no")
            return
    print("yes")

run()