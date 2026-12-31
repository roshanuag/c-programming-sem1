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

void decimalToOctal(int n) {
    int oct[32];
    int i = 0;

    if (n == 0) {
        printf("0\n");
        return;
    }

    while (n > 0) {
        oct[i] = n % 8;
        n /= 8;
        i++;
    }

    for (i = i - 1; i >= 0; i--) {
        printf("%d", oct[i]);
    }
    printf("\n");
}

void decimalToHex(int n) {
    char hex[32];
    char digits[] = "0123456789ABCDEF";
    int i = 0;

    if (n == 0) {
        printf("0\n");
        return;
    }

    while (n > 0) {
        hex[i] = digits[n % 16];
        n /= 16;
        i++;
    }

    for (i = i - 1; i >= 0; i--) {
        printf("%c", hex[i]);
    }
    printf("\n");
}

int main() {
    int choice, num;
    long long bin;

    while (1) {
        printf("\n1. Decimal to Binary\n");
        printf("2. Binary to Decimal\n");
        printf("3. Decimal to Octal\n");
        printf("4. Decimal to Hexadecimal\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 5) {
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter a decimal number: ");
                scanf("%d", &num);
                if (num < 0) {
                    printf("Enter a non-negative integer.\n");
                } else {
                    printf("Binary: ");
                    decimalToBinary(num);
                }
                break;
            case 2:
                printf("Enter a binary number: ");
                scanf("%lld", &bin);
                if (bin < 0) {
                    printf("Enter a non-negative binary number.\n");
                } else {
                    int result = binaryToDecimal(bin);
                    if (result == -1) {
                        printf("Invalid binary number.\n");
                    } else {
                        printf("Decimal: %d\n", result);
                    }
                }
                break;
            case 3:
                printf("Enter a decimal number: ");
                scanf("%d", &num);
                if (num < 0) {
                    printf("Enter a non-negative integer.\n");
                } else {
                    printf("Octal: ");
                    decimalToOctal(num);
                }
                break;
            case 4:
                printf("Enter a decimal number: ");
                scanf("%d", &num);
                if (num < 0) {
                    printf("Enter a non-negative integer.\n");
                } else {
                    printf("Hexadecimal: ");
                    decimalToHex(num);
                }
                break;
            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}
