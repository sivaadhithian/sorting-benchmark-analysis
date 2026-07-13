#include <cstdio>
#include <cstdlib>
#include <ctime>


void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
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

    bubble_sort(arr, n);

    return 0;
}
