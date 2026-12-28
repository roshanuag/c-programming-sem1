#include <stdio.h>

void decimalToBinary(int n) {
    int bin[32];
    int i = 0;

    if (n == 0) {
        printf("0\n");
        return;
    }

    while (n > 0) {
        bin[i] = n % 2;
        n /= 2;
        i++;
    }

    for (i = i - 1; i >= 0; i--) {
        printf("%d", bin[i]);
    }
    printf("\n");
}

int main() {
    int num;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Enter a non-negative integer.\n");
        return 1;
    }

    printf("Binary: ");
    decimalToBinary(num);

    return 0;
}
