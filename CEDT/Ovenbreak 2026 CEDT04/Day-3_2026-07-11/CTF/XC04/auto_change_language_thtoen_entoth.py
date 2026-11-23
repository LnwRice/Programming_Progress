th = (
    "_ๅ/-ภถุึคตจขช"
    "ๆไำพะัีรนยบลฃ"
    "ฟหกดเ้่าสวง"
    "ผปแอิืทมใฝ"
    "%+๑๒๓๔ู฿๕๖๗๘๙๐"
    '"ฎฑธํ๊ณฯญฐ,'
    "ฅฤฆฏโฌ็๋ษศซ."
    "()ฉฮฺ์?ฒฬฦ"
)

en = (
    "`1234567890-="
    "qwertyuiop[]\\"
    "asdfghjkl;'"
    "zxcvbnm,./"
    "~!@#$%^&*()_+"
    "QWERTYUIOP{}|"
    'ASDFGHJKL:"'
    "ZXCVBNM<>?"
)

x = input()

for c in x:
    if c in th and '\u0e00' <= c <= '\u0e7f':
        print(en[th.index(c)], end="")
    elif c in en:
        print(th[en.index(c)], end="")
    else:
        print(c, end="")