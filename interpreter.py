
a=input("Expression: ").strip()
x, y, z = a.split()
x=float(x)
z=float(z)
if y=="+":
    print(float(x+z))
elif y=="-":
    print(float(x-z))
elif y=="*":
    print(float(x*z))
elif y=="/":
    print(float(x/z))
