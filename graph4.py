import matplotlib.pyplot as plt
n = [10,50, 100, 500, 1000, 3000, 5000, 7000, 9000, 10000]
time = [0.000007, 0.000007, 0.000010, 0.000063, 0.000137, 0.000488, 0.000824, 0.001180, 0.001557, 0.001567]
plt.plot(n, time, marker='o',color='black')
plt.xlabel('Number of Elements (n)')
plt.ylabel('Time Taken (seconds)')
plt.title('Quick Sort Time vs n')
plt.grid(True)
plt.show()