import matplotlib.pyplot as plt

# Number of elements
x_values = [100, 500, 1000, 2500, 5000, 10000]

# Time taken in milliseconds
time_values = [0.000079, 0.000098, 0.000112, 0.000121, 0.000145, 0.000147]

plt.plot(x_values, time_values, marker='o', linestyle='-', color='b')
plt.title("Binary Search: Time vs Number of Elements")
plt.xlabel("Number of Elements (n)")
plt.ylabel("Time Taken (ms)")
plt.grid(True)
plt.show()
