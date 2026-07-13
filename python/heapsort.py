import time
from testcases import get_all_test_cases, SIZES

def heapify(A, n, i):
    largest = i
    left = 2 * i + 1
    right = 2 * i + 2

    if left < n and A[left] > A[largest]:
        largest = left

    if right < n and A[right] > A[largest]:
        largest = right

    if largest != i:
        A[i], A[largest] = A[largest], A[i]
        heapify(A, n, largest)

def heap_sort(A):
    n = len(A)

    for i in range(n // 2 - 1, -1, -1):
        heapify(A, n, i)

    for i in range(n - 1, 0, -1):
        A[0], A[i] = A[i], A[0]
        heapify(A, i, 0)

    return A

def run_tests():
    all_cases = get_all_test_cases(SIZES)
    for size in SIZES:
        print(f"\n=== Size: {size} ===")
        for case_name, arr in all_cases[size].items():
            data = arr.copy()
            start = time.perf_counter()
            heap_sort(data)
            end = time.perf_counter()
            print(f"{case_name:20s}: {end - start:.6f} seconds")

if __name__ == "__main__":
    run_tests()