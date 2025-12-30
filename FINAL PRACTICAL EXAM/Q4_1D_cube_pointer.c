#include <stdio.h>

int main() {
    int n, arr[100];
    int *ptr;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    ptr = arr;

    printf("Cube of elements:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", (*ptr) * (*ptr) * (*ptr));
        ptr++;
    }

    return 0;
}
