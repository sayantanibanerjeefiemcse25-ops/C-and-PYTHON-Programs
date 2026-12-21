s=input("Enter a String: ")
upper=0
lower=0
digit=0
space=0
for i in s:
        if i.isupper():
                upper+=1
        elif i.islower():
                lower+=1
        elif i.isdigit():
                digit+=1
        elif i==" ":
                space+=1
print(f"upper case letters: {upper}")
print(f"lower case letters: {lower}")
print(f"digits: {digit}")
print(f"spaces: {space}")