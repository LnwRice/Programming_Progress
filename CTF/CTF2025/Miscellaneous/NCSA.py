import hashlib

text = "สํานักงานคณะกรรมการการรักษาความมั่นคงปลอดภัยไซเบอร์แห่งชาติ"
hash_result = hashlib.md5(text.encode('utf-8')).hexdigest()

print(hash_result)

#สํานักงานคณะกรรมการการรักษาความมั่นคงปลอดภัยไซเบอร์แห่งชาติ
#flag{94685970b03f9dc48a814c4cb2e87396}
