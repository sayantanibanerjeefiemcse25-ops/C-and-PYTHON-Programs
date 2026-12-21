s=input("Enter a string: ")
if len(s)>1 :
        rev=s[::-1]
else:
        new=s
print("Reversed String:",rev)
if rev==s:
            print("String is palindrome")
else:
            print("String is not palindrome")