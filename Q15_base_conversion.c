#include <stdio.h>
int main() {
    int n, i;
    printf("Enter a decimal number: ");
    scanf("%d", &n);
    int num = n;
    int bin[32], binLen = 0;
    while (num > 0) {
        bin[binLen++] = num % 2;
        num /= 2;
    }
    printf("Binary: ");
    for (i = binLen - 1; i >= 0; i--) printf("%d", bin[i]);
    printf("\n");
    num = n;
    int oct[32], octLen = 0;
    while (num > 0) {
        oct[octLen++] = num % 8;
        num /= 8;
    }
    printf("Octal: ");
    for (i = octLen - 1; i >= 0; i--) printf("%d", oct[i]);
    printf("\n");
    num = n;
    char hex[32];
    int hexLen = 0;
    while (num > 0) {
        int rem = num % 16;
        if (rem < 10) hex[hexLen++] = '0' + rem;
        else hex[hexLen++] = 'A' + rem - 10;
        num /= 16;
    }
    printf("Hexadecimal: ");
    for (i = hexLen - 1; i >= 0; i--) printf("%c", hex[i]);
    printf("\n");
    return 0;
}
