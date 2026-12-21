d={}
n=int(input("Enter the number of entities: "))
for i in range(n) :
        name=input("Give name: ")
        key=int(input("Enter key: "))
        d[key]=name
print(d)
d[120]='cutieee'
print(d)
d1=d.pop(120)
print(d)
for k in d.keys():
            print(k)
for j in d.values():
            print(j)
dct={}
for x in range(6):
            dct[x]=x*x
print(dct)
