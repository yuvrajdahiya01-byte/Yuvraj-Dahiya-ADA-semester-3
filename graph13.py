import random
import time
import matplotlib.pyplot as plt

# ---------- Fractional Knapsack ----------
def fractional_knapsack(values, weights, capacity):
    items = sorted(zip(values, weights), key=lambda x: x[0]/x[1], reverse=True)
    total_value = 0
    for v, w in items:
        if w <= capacity:
            total_value += v
            capacity -= w
        else:
            total_value += v * (capacity / w)
            break
    return total_value

# ---------- 0/1 Knapsack (DP) ----------
def knapSack(capacity, weights, values, n):
    K = [[0] * (capacity + 1) for _ in range(n + 1)]
    for i in range(1, n + 1):
        for w in range(1, capacity + 1):
            if weights[i - 1] <= w:
                K[i][w] = max(values[i - 1] + K[i - 1][w - weights[i - 1]], K[i - 1][w])
            else:
                K[i][w] = K[i - 1][w]
    return K[n][capacity]

# ---------- Experiment ----------
fra_times = []
dp_times = []
elements = [50, 100, 200, 300, 400, 500]  # different input sizes

for n in elements:
    values = [random.randint(1, 100) for _ in range(n)]
    weights = [random.randint(1, 50) for _ in range(n)]
    capacity = n * 10  # capacity grows with n

    # Fractional Knapsack timing
    start = time.time()
    fractional_knapsack(values, weights, capacity)
    fra_times.append(time.time() - start)

    # 0/1 Knapsack timing
    start = time.time()
    knapSack(capacity, weights, values, n)
    dp_times.append(time.time() - start)

# ---------- Plot ----------
plt.plot(elements, fra_times, marker='o', label="Fractional Knapsack")
plt.plot(elements, dp_times, marker='s', label="0/1 Knapsack (DP)")
plt.xlabel("Number of Items (n)")
plt.ylabel("Time (seconds)")
plt.title("Knapsack Algorithms: Elements vs Time")
plt.legend()
plt.grid(True)
plt.show()
