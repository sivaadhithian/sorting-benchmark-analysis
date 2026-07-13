#include <cstdio>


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
    int k = 0;
    int arr[100000];
    for(int i =0; i <= 100000; i++){
        if(i % 10 != 0){
            arr[k++] = i; 
        }
    }
    const int n = k;

    std::printf("Input array:\n");
    for (int i = 0; i < n; i++) {
        std::printf("%d ", arr[i]);
    }
    std::printf("\n");

    heap_sort(arr, n);

    return 0;
}
