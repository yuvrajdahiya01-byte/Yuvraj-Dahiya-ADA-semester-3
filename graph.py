import matplotlib.pyplot as plt

n_values = [1000, 2500,5000, 10000, 20000, 40000, ]
time_values = [0.000010,0.000014,0.000040, 0.000070, 0.000073, 0.000155, ]  # in seconds

plt.plot(n_values, time_values, marker='o')
plt.title("Linear Search: Time vs Number of Elements")
plt.xlabel("Number of Elements (n)")
plt.ylabel("Time Taken (seconds)")
plt.grid(True)
plt.show()
