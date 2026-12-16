a=[]
n=int(input("Enter the number of elements in the list:"))
for i in range(n):
	e=int(input("Enter the input:"))
	a.append(e)
p=int(input("The number of positions to be rotated:"))
if p>n:
    print("not possible")
else:
    for i in range(p):
        a.append(a[0])
        a.pop(0)
print("The rotated list is:", a)
