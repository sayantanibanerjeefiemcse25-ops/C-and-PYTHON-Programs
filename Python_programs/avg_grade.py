a=int(input("enter the 1st sub marks: "))
b=int(input("enter the 2nd sub marks: "))
c=int(input("enter the 3rd sub marks: "))
d=int(input("enter the 4th sub marks: "))
e=int(input("enter the 5th sub marks: "))
avg_marks=(a+b+c+d+e)//5
print(f"The avg marks is {avg_marks}")
if avg_marks >= 90 and avg_marks <= 100:
    print("Grade: O")
elif avg_marks >= 80 and avg_marks <= 89:
    print("Grade: E")
elif avg_marks>= 70 and avg_marks <= 79:
    print("Grade: A")
elif avg_marks >= 60 and avg_marks <= 69:
    print("Grade: B")
elif avg_marks >= 50 and avg_marks <= 59:
    print("Grade: C")
elif avg_marks >= 40 and avg_marks<= 49:
    print("Grade: D")
else:
    print("Grade: F")