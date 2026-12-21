password=input("Enter Password: ")
upper=False
lower=False
digit=False
if len(password)>8:
        for i in range(len(password)):
                    if i.isupper():
                            upper=True
                    elif i.islower():
                            lower=True
                    elif i.isdigit():
                            digit=True
        if upper and lower and digit:
                    print("password successfully setup")
        else:
                    print("Password must contain at least one uppercase letter, one lowercase letter, and one digit")
else:
        print("Password must be at least 8 characters long")