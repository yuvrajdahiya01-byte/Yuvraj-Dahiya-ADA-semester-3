import matplotlib.pyplot as plt
sizes = [2, 4, 8, 16, 32, 64, 128, 256]
times = [0.000005, 0.000003, 0.000005, 0.000028, 0.000197, 0.001723, 0.012687,
0.046683]
plt.figure(figsize=(10, 6))
plt.plot(sizes, times, marker='o', linestyle='-', color='k')
plt.title('Iterative Matrix Multiplication Performance')
plt.xlabel('Matrix Size (n)')
plt.ylabel('Time (sec)')
plt.yscale('log')
plt.xscale('log', base=2)
plt.xticks(sizes, labels=[str(s) for s in sizes])
plt.grid(True, which="both", ls="--")
plt.show()