# M17_ask6.py · Λύση / Solution
# Επιπρόσθετη 2: ⭐⭐ Το ντεπόζιτο
# Παράδειγμα / Example: 300, 100, 300, 100, 300, 100, 300, 100, 300, 100 → 5

nero = 1000
meres = 0
while nero < 2000:
    x = int(input('Λίτρα που προστίθενται: '))
    y = int(input('Λίτρα που καταναλώνονται: '))
    nero = nero + x - y
    meres = meres + 1
print('Ημέρες:', meres)
