# M11_ask4.py · Λύση / Solution
# Αξιολόγηση 1: 📐 Ορθογώνιο τρίγωνο; (M11_ask4.py)
# Παράδειγμα / Example: 90, 45, 45 → Right Triangle

A = int(input('Γωνία A: '))
B = int(input('Γωνία B: '))
C = int(input('Γωνία C: '))
if A == 90 or B == 90 or C == 90:
    print('Right Triangle')
else:
    print('Not a Right Triangle')
