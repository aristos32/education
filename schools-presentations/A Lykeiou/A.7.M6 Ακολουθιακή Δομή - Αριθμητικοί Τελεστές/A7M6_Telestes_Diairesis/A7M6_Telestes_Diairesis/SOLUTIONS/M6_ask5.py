# M6_ask5.py · Λύση / Solution
# Επιπρόσθετη 2: ⭐⭐ Το αγρόκτημα με τα αυγά
# Παράδειγμα / Example: 30 → 2, 6, 7.0

avga = int(input('Αυγά: '))
koutia = avga // 12
perisseuoun = avga % 12
esoda = koutia * 3.5
print('Γεμάτα κουτιά:', koutia)
print('Περισσεύουν:', perisseuoun)
print('Έσοδα:', '%.2f' % esoda)
