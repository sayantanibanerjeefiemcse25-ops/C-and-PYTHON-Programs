lst=eval(input("Enter elements: "))
max=lst[0]
for i in range(len(lst)):
        if max<lst[i]:
                    max=lst[i]
print("The MAXIMUM NUMBER : ",max)