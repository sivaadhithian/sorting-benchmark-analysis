#include <cstdio>


void insertion_sort(int arr[], int n) {
    for (int i = 1; i < n; ++i) {
        int k = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > k) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = k;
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

    std::printf("Input array:\n");
    for (int i = 0; i < n; i++) {
        std::printf("%d ", arr[i]);
    }
    std::printf("\n");

    insertion_sort(arr, n);

    return 0;
}
