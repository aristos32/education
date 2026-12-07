# M15_ask5.py · Λύση / Solution
# Επιπρόσθετη 3: ⭐⭐ Πολλαπλάσια του 4
# Παράδειγμα / Example: 1, 20 → 4, 8, 12, 16, 20

X1 = int(input('X1: '))
X2 = int(input('X2: '))
i = X1
while i <= X2:
    if i % 4 == 0:
        print(i)
    i = i + 1
