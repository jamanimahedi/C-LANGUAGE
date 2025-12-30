#include <stdio.h>

void reverseAndSum(int arr[], int n) {
    int sum = 0;

    printf("Reverse Array:\n");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
        sum += arr[i];
    }

    printf("\nSum of elements = %d", sum);
}

int main() {
    int n, arr[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    reverseAndSum(arr, n);

    return 0;
}
