import matplotlib.pyplot as plt
size_n = [2, 4, 8, 16, 32, 64, 128, 256]
time_sec = [0.000011, 0.000031, 0.000237, 0.001868, 0.013624, 0.060629, 0.360243,
3.009115]
plt.figure(figsize=(10, 6))
plt.plot(size_n, time_sec, marker='o', linestyle='-', color='b')
plt.title('Recursive Matrix Multiplication Performance')
plt.xlabel('Size (n)')
plt.ylabel('Time (sec)')
plt.xscale('log', base=2)
plt.yscale('log')
plt.grid(True, which="both", ls="--")
plt.show()