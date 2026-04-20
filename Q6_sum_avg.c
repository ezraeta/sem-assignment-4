#include <stdio.h>
int main() {
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    float arr[n], sum = 0;
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%f", &arr[i]);
        sum += arr[i];
    }
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", sum / n);
    return 0;
}
