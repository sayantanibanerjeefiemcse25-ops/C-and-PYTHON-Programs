#1 + 1/2 + 1/4 + 1/8 + 1/16 + 1/32 + ......#
n=int(input("Enter the number of terms: "))
sum=0
for i in range(n):
    sum+=1/(2**i)
    print(f"1/{2**i} ", end="")
    if i<n-1:
        print("+ ", end="")
print(f"= {sum}")