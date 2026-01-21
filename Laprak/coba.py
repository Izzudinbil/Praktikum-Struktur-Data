import random
import time

# Sequential Search (gaya klasik)
def seq_search(arr, x):
    for i in range(len(arr)):
        if arr[i] == x:
            return i
    return -1

# Binary Search
def bin_search(arr, x):
    l, r = 0, len(arr)-1
    while l <= r:
        m = (l+r)//2
        if arr[m] == x:
            return m
        if arr[m] < x:
            l = m+1
        else:
            r = m-1
    return -1

# Eksperimen
print("| n      | Sequential (s) | Binary (s) |")
print("|--------|----------------|------------|")
for n in [32, 1024, 32768]:
    data = [random.randint(1, 1_000_000) for _ in range(n)]
    target = data[0]   # pilih elemen pertama agar pasti ada

    t1 = time.perf_counter(); seq_search(data, target); t2 = time.perf_counter()
    seq_time = t2 - t1

    data.sort()
    t1 = time.perf_counter(); bin_search(data, target); t2 = time.perf_counter()
    bin_time = t2 - t1

    print(f"| {n:<6} | {seq_time:<14.6f} | {bin_time:<10.6f} |")
