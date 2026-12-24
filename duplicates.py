l=[]
n=int(input("Enter the number of elements:"))
for i in range(n):
    e=int(input("Enter the element"))
    l.append(e)
a=[]
print(l)
for i in range(n-1,-1,-1):
    a.append(l[i])
print(a)
