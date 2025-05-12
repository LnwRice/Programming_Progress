def print_nums(i):
    print(i)
    if i < 900:
        print_nums(i + 1)
    elif i > 900:
        print_nums(i - 1)

def main():
    n = int(input())
    print_nums(n)

main()
