#include <stdio.h>
int main() {
    int n, val, low, high, mid;
    printf("Enter number of elements (sorted array): ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Enter value to search: ");
    scanf("%d", &val);
    low = 0;
    high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == val) {
            printf("Element found at position %d\n", mid + 1);
            return 0;
        } else if (arr[mid] < val) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    printf("Element not found.\n");
    return 0;
}
