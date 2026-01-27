import random

numbers = list(range(1, 501))
random.shuffle(numbers)

print(" ".join(map(str, numbers)))
