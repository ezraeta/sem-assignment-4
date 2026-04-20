#include <stdio.h>
int main() {
    int n, val, i, found = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Enter value to delete: ");
    scanf("%d", &val);
    for (i = 0; i < n; i++) {
        if (arr[i] == val) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("Element not found.\n");
    } else {
        for (i = found; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;
        printf("Array after deletion: ");
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
    return 0;
}
