class Node:
    def __init__(self, value):
        self.value = value
        self.next = None

class ArrayStack:
    def __init__(self, max_size):
        self.top = None
        self.size = 0
        self.max_size = int(max_size)

    def push(self, number):
        if self.size >= self.max_size:
            print("overflow")
            return
        new_node = Node(number)
        new_node.next = self.top
        self.top = new_node
        self.size = self.size + 1

    def pop(self):
        if self.top is None:
            return "underflow"
        value = self.top.value
        self.top = self.top.next
        self.size = self.size - 1
        return value

    def print_stack(self):
        current = self.top
        head = None
        tail = None
        max_len = 0

        while current is not None:
            new_node = Node(current.value)
            if head is None:
                head = new_node
                tail = new_node
            else:
                tail.next = new_node
                tail = tail.next

            val = current.value
            digit = 1 if val == 0 else 0
            if val < 0:
                digit = digit + 1
                val = val * -1
            while val > 0:
                digit = digit + 1
                val = val // 10
            if digit > max_len:
                max_len = digit
            current = current.next

        current = head
        while current is not None:
            val_str = str(current.value)
            pad = ""
            count = 0
            while count < max_len - len(val_str):
                pad = pad + " "
                count = count + 1
            print("| " + val_str + pad + " |")
            current = current.next

    def to_linked_list(self):
        current = self.top
        head = None
        tail = None
        while current is not None:
            new_node = Node(current.value)
            if head is None:
                head = new_node
                tail = new_node
            else:
                tail.next = new_node
                tail = tail.next
            current = current.next
        return head

    def clear(self):
        self.top = None
        self.size = 0

    def push_from_list(self, head):
        count = 0
        current = head
        while current is not None:
            count = count + 1
            current = current.next
        if count > self.max_size:
            return False

        prev = None
        current = head
        while current is not None:
            next_node = current.next
            current.next = prev
            prev = current
            current = next_node

        current = prev
        while current is not None:
            self.push(current.value)
            current = current.next
        return True

def copy_stack(s1, s2):
    head = s1.to_linked_list()
    original = s2.top
    if not s2.push_from_list(head):
        print("Cannot copy from s1 to s2")
        s2.top = original
        return

def exchange(s1, s2):
    h1 = s1.to_linked_list()
    h2 = s2.to_linked_list()

    c1 = 0
    c2 = 0
    temp = h1
    while temp is not None:
        c1 = c1 + 1
        temp = temp.next
    temp = h2
    while temp is not None:
        c2 = c2 + 1
        temp = temp.next

    if c1 > s2.max_size or c2 > s1.max_size:
        print("Cannot exchange data from s1 and s2")
        return

    def sort_desc(head):
        sorted_head = None
        while head is not None:
            max_node = head
            max_prev = None
            prev = head
            current = head.next
            while current is not None:
                if current.value > max_node.value:
                    max_node = current
                    max_prev = prev
                prev = current
                current = current.next
            if max_node == head:
                head = head.next
            else:
                temp = max_node.next
                max_prev.next = temp
            max_node.next = sorted_head
            sorted_head = max_node
        return sorted_head

    h1 = sort_desc(h1)
    h2 = sort_desc(h2)

    s1.clear()
    s2.clear()
    s1.push_from_list(h2)
    s2.push_from_list(h1)

s1_size = input()
s2_size = input()
s1 = ArrayStack(s1_size)
s2 = ArrayStack(s2_size)

while True:
    cmd = input().strip()
    if cmd.lower() == "end":
        break
    if cmd.startswith("s1 push"):
        num = int(cmd[8:])
        s1.push(num)
    elif cmd.startswith("s2 push"):
        num = int(cmd[8:])
        s2.push(num)
    elif cmd == "s1 pop -":
        print(s1.pop())
    elif cmd == "s2 pop -":
        print(s2.pop())
    elif cmd == "s1 print -":
        s1.print_stack()
    elif cmd == "s2 print -":
        s2.print_stack()
    elif cmd == "copy s1 -":
        copy_stack(s1, s2)
    elif cmd == "exchange - -":
        exchange(s1, s2)