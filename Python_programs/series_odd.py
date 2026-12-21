n=int(input("Enter the number of terms: "))
sum=0
for i in range(1,n+1,2):
    sum+=i
    print(f"{i} ", end="")
    if i<n-1:
        print("+ ", end="")
print(f"= {sum}")