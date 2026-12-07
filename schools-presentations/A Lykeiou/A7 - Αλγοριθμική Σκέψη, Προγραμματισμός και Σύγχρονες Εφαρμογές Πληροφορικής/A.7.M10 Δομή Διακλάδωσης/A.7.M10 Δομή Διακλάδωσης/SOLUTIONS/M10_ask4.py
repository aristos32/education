# M10_ask4.py · Λύση / Solution
# Επιπρόσθετη 2: ⭐⭐ Έγκυρος κωδικός;
# Παράδειγμα / Example: 123 → Έγκυρος

N = int(input('Κωδικός (3 ψηφία): '))
athroisma = N // 100 + N // 10 % 10 + N % 10
if athroisma % 2 == 0:
    print('Έγκυρος')
else:
    print('Άκυρος')
