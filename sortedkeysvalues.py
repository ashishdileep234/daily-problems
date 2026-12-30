d={}
n=int(input("Enter the number of terms: "))
for i in range(n):
    k=int(input("Enter the keys: "))
    v=input("Enter the values: ")
    d[k]=v
dkeys=sorted(d.keys())
dvalues=sorted(d.values())
print("The keys of the dictionary are" , dkeys)
print("The values of the dictionary are", dvalues)
