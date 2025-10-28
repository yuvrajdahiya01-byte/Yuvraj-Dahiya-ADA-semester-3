import matplotlib.pyplot as plt
n = [ 100, 200,500, 1000, 5000, 7500, 10000, 20000, 50000,100000]
time = [ 0.000025,0.000043,0.000122,0.000188,0.001116,0.001740,0.002410,0.004411,0.013394,0.019317]
plt.plot(n, time, marker='o',color='black')
plt.xlabel('Number of Elements (n)')
plt.ylabel('Time Taken (seconds)')
plt.title('Merge Sort Time vs n')
plt.grid(True)
plt.show()