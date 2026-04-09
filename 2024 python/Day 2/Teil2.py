

def checkIsIncreasing(parts):
    isIncreasing = True
    for x in range(len(parts)-1):
        if (int(parts[x]) - int(parts[x+1])) > 0:
            isIncreasing = False
    return isIncreasing


def checkIsDecreasing(parts):
    isDecreasing = True
    for x in range(len(parts)-1):
        if (int(parts[x]) - int(parts[x+1])) < 0:
            isDecreasing = False
    return isDecreasing

def checkIsGradual(parts):
    isGradual = True
    for x in range(len(parts)-1):
        dis = abs((int(parts[x]) - int(parts[x+1])))
        if dis < 1 or dis > 3:
            isGradual = False
    return isGradual


safeReports = 0
with open("input1.txt") as file:
    for line in file:
        parts = line.split()
        isSafe = (checkIsIncreasing(parts) or checkIsDecreasing(parts)) and checkIsGradual(parts)

        if isSafe:
            safeReports += 1
        else:
            for x in range(len(parts)):
                dampend = parts.copy()
                dampend.pop(x)
                if (checkIsIncreasing(dampend) or checkIsDecreasing(dampend)) and checkIsGradual(dampend):
                    isSafe = True
            if isSafe:
                safeReports += 1

print(safeReports)


