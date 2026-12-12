a=input().rstrip()
b=a.split()
c=''
for i in range(len(b)):
    if i!=len(b)-1:
        c=c+b[i]+'...'
    else:
        c=c+b[i]

print(c)
