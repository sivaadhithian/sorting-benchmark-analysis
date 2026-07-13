#include <cstdio>
#include <cstdlib>
#include <ctime>


void heapify(int arr[], int n, int i) {
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;

    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;

    if (largest != i) {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        heapify(arr, n, largest);
    }
}

void heap_sort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapify(arr, i, 0);
    }

    std::printf("\nSorted array is:\n");
    for (int i = 0; i < n; i++) {
        std::printf("%d ", arr[i]);
    }
    std::printf("\n");

}

int main() {
    int n;
    std::printf("\nEnter the number of elements you need in the array: ");
    std::scanf("%d", &n);

    int arr[n];
    std::srand((unsigned)std::time(0));
    for (int i = 0; i < n; i++) {
        arr[i] = std::rand() % 100;
    }

    std::printf("Generated unsorted array : ");
    for (int i = 0; i < n; i++) {
        std::printf("%d ", arr[i]);
    }

    heap_sort(arr, n);

    return 0;
}
