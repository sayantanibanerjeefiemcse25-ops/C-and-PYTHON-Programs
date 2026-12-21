basic_sal=int(input("Enter the basic salary: "))
if basic_sal <= 10000 and basic_sal > 0:
    gross_sal=basic_sal+(basic_sal*0.2)+(basic_sal*0.8)
    print("The gross salary is:", gross_sal)
elif basic_sal <= 20000 and basic_sal > 10000:
    gross_sal=basic_sal+(basic_sal*0.25)+(basic_sal*0.9)
    print("The gross salary is:", gross_sal)
elif basic_sal > 20000:
    gross_sal=basic_sal+(basic_sal*0.3)+(basic_sal*0.95)
    print("The gross salary is:", gross_sal)
else:
    print("Invalid input. Please enter a valid basic salary.")