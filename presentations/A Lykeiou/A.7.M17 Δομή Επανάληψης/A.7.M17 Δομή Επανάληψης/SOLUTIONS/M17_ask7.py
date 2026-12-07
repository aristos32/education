# M17_ask7.py · Λύση / Solution
# Επιπρόσθετη 3: ⭐⭐ Η αποικία των μυρμηγκιών
# Παράδειγμα / Example: — → 38

plithysmos = 85000
mines = 0
while plithysmos <= 200000:
    plithysmos = plithysmos * 1.12 - 10000
    mines = mines + 1
print('Μήνες:', mines)
