#include <stdio.h>

long long factorial(int d) {
    long long fact = 1;
    int i;
    for (i = 2; i <= d; i++) {
        fact *= i;
    }
    return fact;
}

int isStrong(int n) {
    int temp = n;
    long long sum = 0;

    if (n <= 0) {
        return 0;
    }

    while (temp > 0) {
        sum += factorial(temp % 10);
        temp /= 10;
    }

    return sum == n;
}

void printStrongInRange(int start, int end) {
    int i;
    int found = 0;

    printf("Strong numbers between %d and %d: ", start, end);
    for (i = start; i <= end; i++) {
        if (isStrong(i)) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("none");
    }
    printf("\n");
}

int main() {
    int num, low, high;

    printf("Enter a number to check: ");
    scanf("%d", &num);

    if (isStrong(num)) {
        printf("%d is a strong number.\n", num);
    } else {
        printf("%d is not a strong number.\n", num);
    }

    printf("Enter range (start end): ");
    scanf("%d %d", &low, &high);

    if (low > high) {
        printf("Invalid range.\n");
        return 1;
    }

    printStrongInRange(low, high);

    return 0;
}
