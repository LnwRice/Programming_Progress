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

x = input("Text: ")
mode = input("Mode (th-en / en-th): ")

if mode == "th-en":
    table = str.maketrans(th, en)
elif mode == "en-th":
    table = str.maketrans(en, th)
else:
    print("Invalid mode")
    exit()

print(x.translate(table))