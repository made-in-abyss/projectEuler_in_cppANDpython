import numpy as np
import math
sum = 0
for i in range(10,math.factorial(9)*8):
    s = str(i)
    tsum = 0
    for j in s:
        tsum += math.factorial(int(j))
    if tsum==i:sum+=i

print(sum)
