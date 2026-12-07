# M9_ask2.py · Λύση / Solution
# Αξιολόγηση 1: 🎾 Πόσα πληρώνει στον όμιλο τένις; (M9_ask2.py)
# Παράδειγμα / Example: 3, M → 30

ores = int(input('Ώρες: '))
melos = input('Μέλος (M); ')
if melos == 'M':
    poso = ores * 10
else:
    poso = ores * 20
print('Ποσό:', poso)
