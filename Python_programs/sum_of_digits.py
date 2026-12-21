num=int(input("Enter a number: "))
temp=num
sum=0
digit=0
while(num>0):
    digit=num%10
    sum=sum+digit
    num=num//10
print(f"Sum of digits of {temp} is {sum}")