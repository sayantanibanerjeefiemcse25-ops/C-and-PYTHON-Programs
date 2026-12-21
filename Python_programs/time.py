time=int(input("Enter the time in seconds: "))
hours=time//3600
minutes=(time%3600)//60
seconds=time%60
print(f"The time is: {hours} hours, {minutes} minutes, and {seconds} seconds")