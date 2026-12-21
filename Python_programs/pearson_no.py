num=int(input("Enter a number: "))
sum=0
digit=0
temp=num
if num<0:
    print("Enter positive number")
while(num!=0):
    digit=num%10
    fact=1
    for i in range(1, digit + 1):
        fact *= i
    sum +=fact
    num=num//10
if sum==temp:
    print(f"\n\t{temp} is a pearson number")
else:
    print(f"\n\t{temp} is not a pearson number")    
    