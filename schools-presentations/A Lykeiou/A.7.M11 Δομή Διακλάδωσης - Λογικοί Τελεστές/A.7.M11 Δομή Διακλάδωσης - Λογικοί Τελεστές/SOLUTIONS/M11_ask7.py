# M11_ask7.py · Λύση / Solution
# Επιπρόσθετη 3: ⭐⭐⭐ Υπάρχει τέτοιο τρίγωνο;
# Παράδειγμα / Example: 3, 4, 5 → Τρίγωνο

a = float(input('a: '))
b = float(input('b: '))
c = float(input('c: '))
if a + b > c and a + c > b and b + c > a:
    print('Τρίγωνο')
else:
    print('Όχι τρίγωνο')
