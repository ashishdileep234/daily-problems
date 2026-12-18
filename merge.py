l=[]
n=int(input("Enter the number of elements:"))
for i in range(n):
    e=int(input("Enter the element"))
    l.append(e)
l2=[]
n2=int(input("Enter the number of terms:"))
for i in range(n2):
    e2=int(input("Enter the element:"))
    l2.append(e2)
l3=l+l2
print(l3)
