import time
from testcases import get_all_test_cases, SIZES

def tim_sort(A):
    A.sort()
    return A

def run_tests():
    all_cases = get_all_test_cases(SIZES)
    for size in SIZES:
        print(f"\n=== Size: {size} ===")
        for case_name, arr in all_cases[size].items():
            data = arr.copy()
            start = time.perf_counter()
            tim_sort(data)
            end = time.perf_counter()
            print(f"{case_name:20s}: {end - start:.6f} seconds")

if __name__ == "__main__":
    run_tests()