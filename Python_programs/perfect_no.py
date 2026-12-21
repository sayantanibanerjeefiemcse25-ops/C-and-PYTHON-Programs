num=int(input("Enter a number: "))
if num<0:
    print("Perfect number does not exist for negative numbers")
else:
    sum=0
    for i in range(1, num):
        if num%i==0:
                print(f"{i} is a factor of {num}")
                sum+=i
    print(f"\nSum of factors of {num} is {sum}")
    if sum==num:
        print(f"\n{num} is a perfect number")
    else:
        print(f"\n{num} is not a perfect number")