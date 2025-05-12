class Node:
    def __init__(self, name, date, amount):
        self.name = name
        self.date = date  # "DD/MM/YYYY"
        self.amount = float(amount)
        self.category = name.split(':')[0]
        self.next = None

class LinkedList:
    def __init__(self):
        self.head = None

    def insert(self, name, date, amount):
        node = Node(name, date, amount)
        if self.head is None:
            self.head = node
        else:
            cur = self.head
            while cur.next:
                cur = cur.next
            cur.next = node

    def compare(self, a, b):
        # เรียงตาม category
        if a.category != b.category:
            return -1 if a.category < b.category else 1

        # เรียงตามวันที่ (แปลงเป็น yyyymmdd)
        da = a.date.split('/')
        db = b.date.split('/')
        da_num = int(da[2] + da[1] + da[0])
        db_num = int(db[2] + db[1] + db[0])
        if da_num != db_num:
            return -1 if da_num < db_num else 1

        # เรียงตามจำนวนเงิน (มาก → น้อย)
        if a.amount != b.amount:
            return -1 if a.amount > b.amount else 1

        # เรียงตามชื่อ
        if a.name != b.name:
            return -1 if a.name < b.name else 1

        return 0

    def sort(self):
        if self.head is None or self.head.next is None:
            return

        changed = True
        while changed:
            changed = False
            prev = None
            cur = self.head

            while cur and cur.next:
                nxt = cur.next
                if self.compare(cur, nxt) > 0:
                    changed = True
                    # Swap nodes
                    if prev:
                        prev.next = nxt
                    else:
                        self.head = nxt
                    cur.next = nxt.next
                    nxt.next = cur
                    prev = nxt
                else:
                    prev = cur
                    cur = cur.next

    def print_summary(self):
        print("Los Pollos Hermione -- List\n")
        cur = self.head
        current_category = ""
        count = 0
        total = 0.0
        sub_count = 0
        sub_total = 0.0

        while cur:
            if cur.category != current_category:
                if current_category != "":
                    # ปิดหมวดหมู่ก่อนหน้า
                    print("Result:")
                    print("Items Amount: " + str(sub_count) + " bills")
                    print("Total Amount: %.2f bath\n" % sub_total)
                    sub_count = 0
                    sub_total = 0.0

                current_category = cur.category
                print("<< " + current_category + " >>")

            sub_count += 1
            sub_total += cur.amount
            count += 1
            total += cur.amount

            print("Item " + str(sub_count) + ": " + cur.name + " " + cur.date + " %.2f" % cur.amount)
            cur = cur.next

        # ปิดหมวดหมู่สุดท้าย
        if sub_count > 0:
            print("Result:")
            print("Items Amount: " + str(sub_count) + " bills")
            print("Total Amount: %.2f bath\n" % sub_total)

        # สรุปท้าย
        print("=== LPH Result: Los Pollos Hermione ===")
        print("LPH Items Amount: " + str(count) + " bills")
        print("LPH Total Amount: %.2f bath" % total)
        if total < 0:
            print("Mr.G is not happy.")
        elif total == 0:
            print("Mr.G wanna go to bed rn.")
        else:
            print("Mr.G is happy.")

# === MAIN ===
n = int(input())
ll = LinkedList()
for _ in range(n):
    line = input()
    parts = line.rsplit(' ', 2)
    name = parts[0]
    date = parts[1]
    amt = parts[2].replace('+', '')
    ll.insert(name, date, amt)

ll.sort()
ll.print_summary()
