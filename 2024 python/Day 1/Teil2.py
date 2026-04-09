

left_numbers = []
right_numbers = []


# Daten extrahieren
with open("input2.txt", "r") as file:
    for line in file:
        # an Leerzeichen splitten und Leerzeichen entfernen
        parts = line.strip().split()
        left_numbers.append(int(parts[0]))
        right_numbers.append(int(parts[1]))

# Abgleichen
similarity_score = 0
for x in range(len(left_numbers)):
    num = left_numbers[x]
    ocurrence = 0
    for y in range(len(right_numbers)):
        if num == right_numbers[y]:
            ocurrence += 1
    similarity_score += num*ocurrence

print(similarity_score)
