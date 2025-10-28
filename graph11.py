import matplotlib.pyplot as plt

# Example data from your C program output (replace with your actual timings)
sizes = [2, 4, 8, 16, 32, 64, 128, 256]

iterative = [0.000005, 0.000003, 0.000005, 0.000028, 0.000197, 0.000800, 0.003374, 0.030067]
recursive = [0.000007, 0.000034, 0.000274, 0.002172, 0.014454, 0.057032, 0.357104, 2.984759]
strassen  = [0.000007, 0.000047, 0.000329, 0.002193, 0.010210, 0.036932, 0.261421, 1.832944]

# Plot all three on the same graph
plt.plot(sizes, iterative, marker='o', label='Iterative')
plt.plot(sizes, recursive, marker='s', label='Recursive')
plt.plot(sizes, strassen, marker='^', label='Strassen')

# Labels and title
plt.xlabel("Matrix Size (n)")
plt.ylabel("Time (seconds)")
plt.title("Matrix Multiplication Performance")
plt.legend()

# Optional: logarithmic y-scale if numbers vary a lot
plt.yscale("log")

# Show graph
plt.show()
