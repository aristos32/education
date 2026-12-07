# M17_ask3.py · Λύση / Solution
# Αξιολόγηση 1: 🛑 Μέσος όρος και μέγιστος (M17_ask3.py)
# Παράδειγμα / Example: 10, 20, 30, 999 → 20.0, 30

athroisma = 0
plithos = 0
x = int(input('Αριθμός (999 για τέλος): '))
megistos = x
while x != 999:
    athroisma = athroisma + x
    plithos = plithos + 1
    if x > megistos:
        megistos = x
    x = int(input('Αριθμός (999 για τέλος): '))
print('Μέσος όρος:', athroisma / plithos)
print('Μέγιστος:', megistos)
