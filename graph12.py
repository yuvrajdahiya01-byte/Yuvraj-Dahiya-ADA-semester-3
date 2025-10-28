import time
import matplotlib.pyplot as plt
import statistics

# 4a. Recursive version
def fib_recursive(n):
    if n <= 1:
        return n
    return fib_recursive(n - 1) + fib_recursive(n - 2)

# 4b. Iterative version
def fib_iterative(n):
    if n <= 1:
        return n
    a, b = 0, 1
    for _ in range(2, n + 1):
        a, b = b, a + b
    return b

# 4c. Dynamic Programming - Top-Down (Memoization)
memo = {}
def fib_memoization(n):
    if n in memo:
        return memo[n]
    if n <= 1:
        return n
    result = fib_memoization(n - 1) + fib_memoization(n - 2)
    memo[n] = result
    return result

# 4d. Dynamic Programming - Bottom-Up (Tabulation)
def fib_tabulation(n):
    if n <= 1:
        return n
    table = [0] * (n + 1)
    table[1] = 1
    for i in range(2, n + 1):
        table[i] = table[i - 1] + table[i - 2]
    return table[n]

# Timer
def time_function(func, n, runs=5):
    """Measures execution time of a function (averaged over runs)."""
    times = []
    for _ in range(runs):
        if func.__name__ == 'fib_memoization':
            global memo
            memo = {}
        start_time = time.perf_counter()
        func(n)
        end_time = time.perf_counter()
        times.append((end_time - start_time) * 1000) # ms
    return statistics.mean(times)

def main():
    # Define the range of n values
    n_recursive = list(range(1, 36))   # smaller range for recursive
    n_others = list(range(1, 501))     # up to 500 for others (good balance)

    # Time the functions
    print("Timing recursive function...")
    times_rec = [time_function(fib_recursive, n) for n in n_recursive]

    print("Timing iterative function...")
    times_it = [time_function(fib_iterative, n) for n in n_others]

    print("Timing memoization function...")
    times_memo = [time_function(fib_memoization, n) for n in n_others]

    print("Timing tabulation function...")
    times_tab = [time_function(fib_tabulation, n) for n in n_others]

    print("Plotting results...")

    # Plot style
    plt.style.use('seaborn-v0_8-whitegrid')
    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(16, 6))

    # Left: Recursive only
    ax1.plot(n_recursive, times_rec, label='Recursive - O(2^n)', color='red')
    ax1.set_title("Recursive Fibonacci (n ≤ 35)", fontsize=14)
    ax1.set_xlabel("Fibonacci Number (n)", fontsize=12)
    ax1.set_ylabel("Execution Time (ms)", fontsize=12)
    ax1.grid(True, which="both", ls="--")
    ax1.legend(fontsize=10)

    # Right: Other methods
    ax2.plot(n_others, times_it, label='Iterative - O(n)', color='blue', linestyle='--', linewidth=2)
    ax2.plot(n_others, times_memo, label='Memoization - O(n)', color='green', linestyle='-.', linewidth=2)
    ax2.plot(n_others, times_tab, label='Tabulation - O(n)', color='purple', linestyle=':', linewidth=2)

    ax2.set_title("Iterative, Memoization, Tabulation (n ≤ 500)", fontsize=14)
    ax2.set_xlabel("Fibonacci Number (n)", fontsize=12)
    ax2.set_ylabel("Execution Time (ms, log scale)", fontsize=12)
    ax2.set_yscale('log')
    ax2.grid(True, which="both", ls="--")
    ax2.legend(fontsize=10)

    plt.tight_layout()
    plt.savefig("fibonacci_performance_comparison.png")
    print("\nGraph saved as 'fibonacci_performance_comparison.png'")
    plt.show()

if __name__ == '__main__':
    main()
