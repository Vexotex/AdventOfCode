

left_numbers = []
right_numbers = []


# Daten extrahieren
with open("input.txt", "r") as file:
    for line in file:
        # an Leerzeichen splitten und Leerzeichen entfernen
        parts = line.strip().split()
        left_numbers.append(int(parts[0]))
        right_numbers.append(int(parts[1]))

# Daten sortieren
left_sorted = sorted(left_numbers)
right_sorted = sorted(right_numbers)

# Distanz berechnen
distanz = 0
for x in range(len(left_numbers)):
    differenz = left_sorted[x] - right_sorted[x]
    distanz += abs(differenz)

print(distanz)

