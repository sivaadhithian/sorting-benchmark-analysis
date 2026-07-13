import time
from testcases import get_all_test_cases, SIZES

def quick_sort(A):
    if len(A) <= 1:
        return A

    pivot = A[len(A) // 2]

    left = [x for x in A if x < pivot]
    middle = [x for x in A if x == pivot]
    right = [x for x in A if x > pivot]

    return quick_sort(left) + middle + quick_sort(right)

def run_tests():
    all_cases = get_all_test_cases(SIZES)
    for size in SIZES:
        print(f"\n=== Size: {size} ===")
        for case_name, arr in all_cases[size].items():
            data = arr.copy()
            start = time.perf_counter()
            data = quick_sort(data)
            end = time.perf_counter()
            print(f"{case_name:20s}: {end - start:.6f} seconds")

if __name__ == "__main__":
    run_tests()