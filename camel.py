a = input("camelCase ")
b = ""
for i in a:
    if i.lower() == i:
        b = b + i
    else:
        b = b + "_" + i.lower()
print(b)
