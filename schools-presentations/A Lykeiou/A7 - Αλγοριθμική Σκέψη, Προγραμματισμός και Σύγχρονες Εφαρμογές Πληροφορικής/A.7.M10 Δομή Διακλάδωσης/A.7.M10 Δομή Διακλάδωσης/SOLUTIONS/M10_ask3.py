# M10_ask3.py · Λύση / Solution
# Επιπρόσθετη 1: ⭐ Χώρος στάθμευσης
# Παράδειγμα / Example: 1 → 2.0

ores = float(input('Ώρες στάθμευσης: '))
if ores <= 1:
    poso = 2
else:
    poso = 2 + (ores - 1) * 1.5
print('Ποσό:', poso)
