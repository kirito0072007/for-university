a = 50
print("Amount Due: ", a)
while a > 0:
    try:
        b = int(input("Insert Coin "))
    except:
        continue
    if b == 25 or b == 10 or b == 5:
        a = a - b
    if a > 0:
        print("Amount Due:", a)
print("Change Owed:", -a)
