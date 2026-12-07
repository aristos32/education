# M11_ask8.py · Λύση / Solution
# Επιπρόσθετη 4: ⭐⭐⭐ Ορθογώνιο… και πραγματικό!
# Παράδειγμα / Example: 90, 45, 45 → Right Triangle

A = int(input('A: '))
B = int(input('B: '))
C = int(input('C: '))
if (A == 90 or B == 90 or C == 90) and A + B + C == 180 and A > 0 and B > 0 and C > 0:
    print('Right Triangle')
else:
    print('Not a Right Triangle')
