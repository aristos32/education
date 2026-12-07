# M9_ask4.py · Λύση / Solution
# Επιπρόσθετη 2: ⭐⭐ Ταχυδρομικά τέλη
# Παράδειγμα / Example: 1.5 → 4.0

varos = float(input('Βάρος (kg): '))
if varos <= 2:
    teli = 4
else:
    teli = 4 + (varos - 2) * 1.5
print('Ταχυδρομικά τέλη:', teli)
