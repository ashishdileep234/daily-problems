s=()
l=int(input("Enter the number of elements:"))
for i in range(l):
    e=int(input("Enter the element: "))
    s=s+(e,)
f=int(input("Enter the element to be searched:"))
for i in s:
    if i==f:
        k=s.index(i)
        print("The element is at location", k)
