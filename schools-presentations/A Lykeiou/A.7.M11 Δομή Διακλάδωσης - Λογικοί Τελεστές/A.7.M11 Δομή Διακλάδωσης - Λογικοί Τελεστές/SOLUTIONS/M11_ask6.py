# M11_ask6.py · Λύση / Solution
# Επιπρόσθετη 2: ⭐⭐ Έγκυρη ώρα;
# Παράδειγμα / Example: 14, 30 → Έγκυρη

h = int(input('Ώρα: '))
m = int(input('Λεπτά: '))
if h >= 0 and h <= 23 and m >= 0 and m <= 59:
    print('Έγκυρη')
else:
    print('Άκυρη')
