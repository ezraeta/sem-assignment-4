#include <stdio.h>
int main() {
    int n, val, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Enter value to search: ");
    scanf("%d", &val);
    for (i = 0; i < n; i++) {
        if (arr[i] == val) {
            printf("Element found at position %d\n", i + 1);
            return 0;
        }
    }
    printf("Element not found.\n");
    return 0;
}
