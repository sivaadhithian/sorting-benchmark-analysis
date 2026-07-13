import time
from testcases import get_all_test_cases, SIZES

def counting_sort(A, exp):
    n = len(A)
    output = [0] * n
    count = [0] * 10

    for i in range(n):
        index = (A[i] // exp) % 10
        count[index] += 1

    for i in range(1, 10):
        count[i] += count[i - 1]

    i = n - 1
    while i >= 0:
        index = (A[i] // exp) % 10
        output[count[index] - 1] = A[i]
        count[index] -= 1
        i -= 1

    for i in range(n):
        A[i] = output[i]

def radix_sort(A):
    max_num = max(A)
    exp = 1

    while max_num // exp > 0:
        counting_sort(A, exp)
        exp *= 10

    return A

def run_tests():
    all_cases = get_all_test_cases(SIZES)
    for size in SIZES:
        print(f"\n=== Size: {size} ===")
        for case_name, arr in all_cases[size].items():
            data = arr.copy()
            start = time.perf_counter()
            radix_sort(data)
            end = time.perf_counter()
            print(f"{case_name:20s}: {end - start:.6f} seconds")

if __name__ == "__main__":
    run_tests()