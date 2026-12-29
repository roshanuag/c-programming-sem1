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

int binaryToDecimal(long long bin) {
    int dec = 0;
    int base = 1;

    while (bin > 0) {
        int digit = bin % 10;
        if (digit != 0 && digit != 1) {
            return -1;
        }
        dec += digit * base;
        base *= 2;
        bin /= 10;
    }

    return dec;
}

int main() {
    int num;
    long long bin;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Enter a non-negative integer.\n");
        return 1;
    }

    printf("Binary: ");
    decimalToBinary(num);

    printf("Enter a binary number: ");
    scanf("%lld", &bin);

    int result = binaryToDecimal(bin);
    if (result == -1) {
        printf("Invalid binary number.\n");
        return 1;
    }

    printf("Decimal: %d\n", result);

    return 0;
}
