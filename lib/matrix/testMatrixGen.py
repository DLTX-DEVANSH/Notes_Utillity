import random

print("{" ,end="")
for j in range(16):
    print("{",end = "")
    for i in range(16):
        temp = random.randint(1,30)
        print(f"{temp}",end="")
        if(i==15):
            print("},")
        else:
            print(",",end="")
print("}")
