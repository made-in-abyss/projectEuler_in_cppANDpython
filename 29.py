list = []

for a in range(2,101):
    for b in range(2,101):
        c = a**b
        if c in list: continue
        list.append(c)

print(len(list))