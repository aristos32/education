# M6_ask7.py · Λύση / Solution
# Επιπρόσθετη 4: ⭐⭐⭐ Σε ποιον αιώνα;
# Παράδειγμα / Example: 2026 → 21, 26

etos = int(input('Έτος: '))
aionas = (etos - 1) // 100 + 1
teleftaia = etos % 100
print('Αιώνας:', aionas)
print('Τελευταία δύο ψηφία:', teleftaia)
