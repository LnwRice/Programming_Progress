from Crypto.Util.number import *
from pwn import xor

flag = b'WTCTT2025{REDACTED}'
key1 = b'REDACTED'
enc = b''

for i in range(len(flag)):
    enc += xor(key1[i % len(key1)], flag[i])

print(enc)

#enc = b'4<"88W^UP\x18\x10Q\x1e3\x08^\x15V<\x04P\x07_\x18'