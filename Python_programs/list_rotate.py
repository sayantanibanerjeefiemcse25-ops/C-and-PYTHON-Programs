"""rotates the elements"""
lst=eval(input("Enter the elements: "))
last=lst.pop()
lst.insert(0,last)
print("The Rotated list : ",lst)