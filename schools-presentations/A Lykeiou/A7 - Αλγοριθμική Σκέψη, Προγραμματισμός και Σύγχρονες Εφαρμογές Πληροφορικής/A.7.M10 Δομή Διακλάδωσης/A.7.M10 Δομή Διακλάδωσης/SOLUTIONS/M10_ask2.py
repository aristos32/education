# M10_ask2.py · Λύση / Solution
# Αξιολόγηση 1: 🏷️ Έκπτωση 10% ή 5% (M10_ask2.py)
# Παράδειγμα / Example: 200 → 20.0, 180.0

timi = float(input('Τιμή: '))
if timi > 100:
    ekptosi = timi * 10 / 100
else:
    ekptosi = timi * 5 / 100
teliki = timi - ekptosi
print('Έκπτωση:', ekptosi)
print('Τελική τιμή:', teliki)
