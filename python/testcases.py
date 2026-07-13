import random

# Sizes required by the assignment
SIZES = [100, 1000, 10000, 100000]


def generate_random(n):
    """Purely random numbers"""
    return [random.randint(1, 1000000) for _ in range(n)]


def generate_ascending(n):
    """Already sorted ascending"""
    return list(range(1, n + 1))


def generate_descending(n):
    """Already sorted descending (worst case for many algorithms)"""
    return list(range(n, 0, -1))


def generate_partially_sorted(n):
    """Mostly sorted ascending, with ~10% random swaps"""
    arr = list(range(1, n + 1))
    swaps = max(1, n // 10)
    for _ in range(swaps):
        i = random.randint(0, n - 1)
        j = random.randint(0, n - 1)
        arr[i], arr[j] = arr[j], arr[i]
    return arr


def generate_duplicates_missing(n):
    """Small value range -> forces duplicates AND missing numbers in the range"""
    max_val = max(10, n // 10)
    return [random.randint(1, max_val) for _ in range(n)]


def generate_missing_numbers(n):
    """
    No duplicates, but numbers are skipped from the sequence.
    Picks a random subset (no repeats) out of a slightly larger range,
    so several values in that range never appear -> genuine 'missing numbers'.
    """
    upper_bound = int(n * 1.2) + 1          # range bigger than n, so gaps exist
    full_range = list(range(1, upper_bound))
    random.shuffle(full_range)
    arr = full_range[:n]                    # random subset -> creates missing numbers
    random.shuffle(arr)
    return arr


def get_test_cases(n):
    """Returns a dict of {case_name: array} for a given size n"""
    return {
        "random": generate_random(n),
        "ascending": generate_ascending(n),
        "descending": generate_descending(n),
        "partially_sorted": generate_partially_sorted(n),
        "duplicates_missing": generate_duplicates_missing(n),
        "missing_numbers": generate_missing_numbers(n),
    }


def get_all_test_cases(sizes=SIZES):
    """Returns a dict of {size: {case_name: array}} for all given sizes"""
    return {n: get_test_cases(n) for n in sizes}