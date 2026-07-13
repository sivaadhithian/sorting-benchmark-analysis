import time
from testcases import get_all_test_cases, SIZES

def bucket_sort(A):
    if len(A) == 0:
        return A

    bucket_count = len(A)
    buckets = [[] for _ in range(bucket_count)]

    max_value = max(A)

    for num in A:
        index = (num * bucket_count) // (max_value + 1)
        buckets[index].append(num)

    for bucket in buckets:
        bucket.sort()

    result = []
    for bucket in buckets:
        result.extend(bucket)

    return result

def run_tests():
    all_cases = get_all_test_cases(SIZES)
    for size in SIZES:
        print(f"\n=== Size: {size} ===")
        for case_name, arr in all_cases[size].items():
            data = arr.copy()
            start = time.perf_counter()
            data = bucket_sort(data)
            end = time.perf_counter()
            print(f"{case_name:20s}: {end - start:.6f} seconds")

if __name__ == "__main__":
    run_tests()