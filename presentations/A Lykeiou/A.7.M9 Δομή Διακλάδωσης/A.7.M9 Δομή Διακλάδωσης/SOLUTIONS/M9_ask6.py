# M9_ask6.py · Λύση / Solution
# Επιπρόσθετη 4: ⭐⭐⭐ Βάλ' τους σε σειρά!
# Παράδειγμα / Example: 7, 3 → 3, 7

A = int(input('A: '))
B = int(input('B: '))
if A > B:
    temp = A
    A = B
    B = temp
print(A, B)
