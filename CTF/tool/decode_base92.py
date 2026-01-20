def decode_base92_correct(encoded_str):
    # Alphabet ลำดับที่ถูกต้องสำหรับ dCode (ข้าม " และ `)
    # ลำดับนี้จะทำให้ '9' = index 23 และ 'A' = index 31
    alphabet = "!#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_abcdefghijklmnopqrstuvwxyz{|}"
    
    bit_accumulator = 0
    bit_count = 0
    res = bytearray()
    
    i = 0
    while i < len(encoded_str):
        if i + 1 < len(encoded_str):
            # ดึงค่าคู่ 13 บิต
            v1 = alphabet.find(encoded_str[i])
            v2 = alphabet.find(encoded_str[i+1])
            val = v1 * 91 + v2
            
            # นำบิตมาต่อท้าย (Shift Left)
            bit_accumulator = (bit_accumulator << 13) | val
            bit_count += 13
            i += 2
        else:
            # กรณีตัวเศษตัวสุดท้าย (6 บิต)
            v = alphabet.find(encoded_str[i])
            bit_accumulator = (bit_accumulator << 6) | v
            bit_count += 6
            i += 1
            
        # ดึงออกทีละ 8 บิต (1 Byte) จากด้านหน้า
        while bit_count >= 8:
            bit_count -= 8
            byte_val = (bit_accumulator >> bit_count) & 0xFF
            res.append(byte_val)
            
    return res.decode('ascii', errors='ignore')

# --- ทดสอบรันจริง ---
test1 = "9=&?sT+#3xiY2"
test2 = "9A2?VBWl"

print(f"Result 1: {decode_base92_correct(test1)}")
print(f"Result 2: {decode_base92_correct(test2)}")

"""
Bit Accumulator: การใช้ bit_accumulator ช่วยให้บิตจากคู่แรก (เช่น 9A ที่ได้ 13 บิต) สามารถถูก "ดึง" ออกมาเป็น Byte (8 บิต) ได้ทันที และส่วนที่เหลือจะถูกเก็บไว้รวมกับบิตของคู่ถัดไป

The Missing 'D': ในตัวอย่างแรก บิตของตัว D มันถูกคาบเกี่ยวกันระหว่างคู่ที่ 2 และ 3 ของรหัสต้นฉบับ การใช้การตัดบิตแบบเดิม (format) ทำให้รอยต่อตรงนี้เพี้ยนจนตัวอักษรหายไป

Alphabet: ใช้ลำดับที่ข้ามทั้ง " และ ` เพื่อให้ตำแหน่ง Index แม่นยำที่สุดตามมาตรฐาน dCode
"""