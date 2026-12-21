s=input("Enter your full name: ")
initial=s[0].upper()+"."
for i in range(1,len(s)):
        if s[i]==" " and i+1<len(s):
            initial+= s[i+1].upper() + "."
print("The Initials:",initial)