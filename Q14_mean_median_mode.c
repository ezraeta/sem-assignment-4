#include <stdio.h>
int main() {
    int n, i, j, temp;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    float arr[n];
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%f", &arr[i]);
    }
    float sum = 0;
    for (i = 0; i < n; i++) sum += arr[i];
    printf("Mean = %.2f\n", sum / n);
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1]) {
                temp = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = temp;
            }
    if (n % 2 == 0)
        printf("Median = %.2f\n", (arr[n / 2 - 1] + arr[n / 2]) / 2.0);
    else
        printf("Median = %.2f\n", arr[n / 2]);
    int maxCount = 0, count;
    float mode = arr[0];
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) count++;
        }
        if (count > maxCount) {
            maxCount = count;
            mode = arr[i];
        }
    }
    printf("Mode = %.2f\n", mode);
    return 0;
}
