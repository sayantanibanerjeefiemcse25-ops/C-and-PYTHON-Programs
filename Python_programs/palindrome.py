num=int(input("Enter a number: "))
temp=num
rev=0
digit=0
while(num>0):
    digit=num%10
    rev=rev*10+digit
    num=num//10
print(f"Reverse of {temp} is {rev}")
if temp == rev:
    print(f"{temp} is a palindrome")
else:
    print(f"{temp} is not a palindrome")