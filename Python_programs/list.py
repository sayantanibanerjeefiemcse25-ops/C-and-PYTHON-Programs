n=int(input("Enter the no of elements to be inserted in the list: "))
lst=[]
lst1=[]
for i in range(n):
        element=input(f"Enter the {i+1} element: ")
        lst.append(element)
print(lst)
for i in range(n):
        ele=input(f"Enter {i+1} element for list 2: ")
        lst1+=[ele]
print(lst1)
rev=list(reversed(lst))
sort=sorted(lst1)
print(rev)
print(sort)