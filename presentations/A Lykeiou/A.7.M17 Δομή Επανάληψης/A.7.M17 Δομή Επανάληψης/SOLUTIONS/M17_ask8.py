# M17_ask8.py · Λύση / Solution
# Επιπρόσθετη 4: ⭐⭐⭐ Μάντεψε σε 5 προσπάθειες
# Παράδειγμα / Example: 10, 15, 13 → Μεγαλύτερος, Μικρότερος, Κέρδισες σε 3 προσπάθειες

from random import randint
secret = randint(1, 20)
tries = 0
num = 0
while num != secret and tries < 5:
    num = int(input('Μάντεψε (1-20): '))
    tries = tries + 1
    if num < secret:
        print('Μεγαλύτερος')
    elif num > secret:
        print('Μικρότερος')
if num == secret:
    print('Κέρδισες σε', tries, 'προσπάθειες')
else:
    print('Έχασες! Ο αριθμός ήταν', secret)
