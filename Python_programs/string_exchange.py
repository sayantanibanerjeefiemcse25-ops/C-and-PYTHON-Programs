s=input("Enter a string: ")
if len(s)>1 :
        new=s[-1]+s[1:-1]+s[0]
else:
        new=s
print("New String:",new)