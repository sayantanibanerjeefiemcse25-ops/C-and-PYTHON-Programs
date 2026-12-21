num=int(input("Enter a number: "))
digit=0
count=0
temp=num
while(num>0):
    digit=num%10
    count+=1
    num=num//10
print(f"Number of digits in {temp} is {count}")
sum=0
num=temp
while(num>0):
    digit=num%10
    sum+=digit**count
    num=num//10
print(f"Sum of digits raised to the power of {count} is {sum}")
if sum==temp:
    print(f"{temp} is an Armstrong number")
else:
    print(f"{temp} is not an Armstrong number")