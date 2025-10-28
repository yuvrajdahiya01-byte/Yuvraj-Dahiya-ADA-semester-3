import matplotlib.pyplot as plt
n = [100,250,500,1000,5000,10000,25000,50000,100000]
time = [0.000006,0.000022,0.000077,0.000313,0.007936,0.030047,0.198114,0.802115,3.287343]
plt.plot(n, time, marker='o',color='black')
plt.xlabel('Number of Elements (n)')
plt.ylabel('Time Taken (seconds)')
plt.title('Insertion Sort Time vs n')
plt.grid(True)
plt.show()