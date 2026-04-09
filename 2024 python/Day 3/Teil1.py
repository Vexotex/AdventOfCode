

# with open("input1.txt") as file:
#     text = file.read()  # String extrahieren

text = ")mul(241,173)where()how()mul(97!8,8!69);mul(768,14)/how() '?select()]"

def checkIsOpeningParenthesis(c):
    return (c == "(")

def checkIsClosingParenthesis(c):
    return (c == ")")

result = 0

start = 0

while True:
    pos = text.find("mul", start)
    if pos == -1:
        break
    
    # erste nach mul muss "("
    erste = text[pos+3 : pos+4]
    print(checkIsOpeningParenthesis(erste))

    posKomma = text.find(",", pos)

    Zahl1 = text[pos+4 : posKomma]
    print(Zahl1)

    start = pos + 1


print(result)