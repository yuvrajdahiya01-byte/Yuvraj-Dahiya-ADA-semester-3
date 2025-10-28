import matplotlib.pyplot as plt
n = [00,250,500,1000,5000,10000,25000,50000,100000]
time = [0.000012,0.000047,0.000165,0.000614,0.014851,0.056613,0.372329,1.498512,4.123567]
plt.plot(n, time, marker='o',color='black')
plt.xlabel('Number of Elements (n)')
plt.ylabel('Time Taken (seconds)')
plt.title('Selection Sort Time vs n')
plt.grid(True)
plt.show()