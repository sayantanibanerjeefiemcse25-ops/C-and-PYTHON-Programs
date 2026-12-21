s=input("Enter a string: ")
vowels="aeiouAEIOU"
count=0
for i in s:
        if i in vowels:
                    count+=1
print("Number of vowels in the string is ",count)