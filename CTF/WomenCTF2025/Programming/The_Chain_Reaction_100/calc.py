result = 0

with open(r"C:\Users\iamto\Desktop\Programming Proguess\CTF\WomenCTF2025\Programming\The_Chain_Reaction_100\chain_operations.txt", "r", encoding="utf-8") as f:

    for line in f:
        line = line.strip()
        if not line:
            continue

        cmd, value = line.split()
        value = int(value)

        if cmd == "ADD":
            result += value
        elif cmd == "SUB":
            result -= value
        elif cmd == "MUL":
            result *= value
        elif cmd == "XOR":
            result ^= value
        elif cmd == "MOD":
            result %= value
        else:
            raise ValueError(f"Unknown command: {cmd}")

print(result)

# 1983665