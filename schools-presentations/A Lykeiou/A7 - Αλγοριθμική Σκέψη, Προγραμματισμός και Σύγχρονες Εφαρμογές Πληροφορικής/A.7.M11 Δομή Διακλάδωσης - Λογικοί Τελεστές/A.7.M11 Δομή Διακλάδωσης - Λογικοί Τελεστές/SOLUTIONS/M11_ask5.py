# M11_ask5.py · Λύση / Solution
# Επιπρόσθετη 1: ⭐ Εισιτήρια μουσείου
# Παράδειγμα / Example: 3, 6 → 24

atoma = int(input('Άτομα: '))
mera = int(input('Μέρα (1-7): '))
if mera == 6 or mera == 7:
    timi = 8
else:
    timi = 10
print('Ποσό:', atoma * timi)
