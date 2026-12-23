#include <stdio.h>

int main() {
    int n, i;
    int count = 0;
    long long sum = 0;

    printf("Enter a natural number: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Factors of %d: ", n);
    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            printf("%d ", i);
            count++;
            sum += i;
        }
    }
    printf("\n");

    printf("Total factors: %d\n", count);
    printf("Sum of factors: %lld\n", sum);

    if (count == 2) {
        printf("%d is a prime number.\n", n);
    } else if (n == 1) {
        printf("1 is neither prime nor composite.\n");
    } else {
        printf("%d is a composite number.\n", n);
    }

    return 0;
}
