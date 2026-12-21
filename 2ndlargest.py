l=[]
n=int(input("Enter the number of elements:"))
for i in range(n):
    e=int(input("Enter the element"))
    l.append(e)
a=l
m=max(a)
a.pop(a.index(m))
print(a)

