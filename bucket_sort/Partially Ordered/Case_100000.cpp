#include <cstdio>


void insertion_sort_bucket(int bucket[], int count) {
    for (int i = 1; i < count; i++) {
        int key = bucket[i];
        int j = i - 1;
        while (j >= 0 && bucket[j] > key) {
            bucket[j + 1] = bucket[j];
            j--;
        }
        bucket[j + 1] = key;
    }
}

void bucket_sort(int arr[], int n) {
    if (n <= 1) {

    std::printf("\nSorted array is:\n");
    for (int i = 0; i < n; i++) {
        std::printf("%d ", arr[i]);
    }
    std::printf("\n");

        return;
    }

    int max_val = arr[0], min_val = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max_val) max_val = arr[i];
        if (arr[i] < min_val) min_val = arr[i];
    }

    const int bucket_count = 10;
    int buckets[bucket_count][100000];
    int bucket_size[bucket_count];
    for (int i = 0; i < bucket_count; i++) {
        bucket_size[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        int idx = (arr[i] - min_val) * bucket_count / (max_val - min_val + 1);
        buckets[idx][bucket_size[idx]] = arr[i];
        bucket_size[idx]++;
    }

    int pos = 0;
    for (int i = 0; i < bucket_count; i++) {
        insertion_sort_bucket(buckets[i], bucket_size[i]);
        for (int j = 0; j < bucket_size[i]; j++) {
            arr[pos] = buckets[i][j];
            pos++;
        }
    }

    std::printf("\nSorted array is:\n");
    for (int i = 0; i < n; i++) {
        std::printf("%d ", arr[i]);
    }
    std::printf("\n");

}

int main() {
    const int n = 100000;
    int arr[n];

    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
    }

    for (int i = 5; i < n; i += 10) {
        if (i + 4 < n) {
            int temp = arr[i];
            arr[i] = arr[i + 4];
            arr[i + 4] = temp;
        }
    }

    std::printf("Input array:\n");
    for (int i = 0; i < n; i++) {
        std::printf("%d ", arr[i]);
    }
    std::printf("\n");

    bucket_sort(arr, n);

    return 0;
}
