import math
with open("0099_base_exp.txt","r") as f:
    data = f.read()
data = data.splitlines()
best_num = 0.0
best_line = 0
for i in range(len(data)):
    ret = data[i].split(",")
    num = float(ret[1])*math.log(float(ret[0]))
    if (best_num<num):
        best_num = num
        best_line = i
print(best_line+1)    
