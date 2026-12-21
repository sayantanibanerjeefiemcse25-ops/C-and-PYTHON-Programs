lst=[]
n=int(input("Enter the number of element: "))
for i in range(n):
        ele=input("Enter the element: ")
        lst.append(ele)
print("LIST: ",lst)
al_lst=lst[::2]
print("Alternating Lis t:",al_lst)