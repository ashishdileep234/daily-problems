l=[]
n=int(input("Enter the number of elements:"))
for i in range(n):
    e=int(input("Enter the element"))
    l.append(e)
odd=0
even=0
for i in l:
    if (i%2)==0:
        even+=1
    else:
        odd+=1
print("The number of even terms are", even, "and the number of odd terms are", odd)
