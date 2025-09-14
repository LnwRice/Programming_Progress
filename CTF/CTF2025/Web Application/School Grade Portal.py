import hashlib

text = "@somying.english_th"
hash_result = hashlib.md5(text.encode('utf-8')).hexdigest()

print(hash_result)


#เว็บไซต์ของ Hacker School เป็นเว็บสาธารณะที่นักเรียนและผู้เยี่ยมชมสามารถค้นหาข้อมูลเกี่ยวกับครูผู้สอนได้... แต่ซ่อนอยู่ภายในเว็บไซต์นี้คือหน้าผู้ดูแลระบบที่ควบคุมการเข้าถึงข้อมูลสำคัญของโรงเรียน ภารกิจของคุณคือค้นหาหน้านี้ให้เจอและหาวิธีเข้าสู่ระบบในฐานะผู้ดูแลระบบ คุณพร้อมที่จะท้าทายหรือยัง?
#URL: https://thctt25.junior.web1.p7z.pw
#Flag format :  flag{MD5}
