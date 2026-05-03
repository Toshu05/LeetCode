l1 = input("Enter the numbers separated by space: ").split(',')
l1 = [int(x) for x in l1]
for i in l1:
    flag=0
    if i < 2:
        continue  
    for j in(2, int(i**0.5) + 1):
        if(i%j==0):
            flag=1
            break
    if(flag==0):
        print(i)
    flag=0
