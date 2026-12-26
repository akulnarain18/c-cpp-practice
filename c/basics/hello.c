#include <stdio.h>

int main(void) {
    int n, i;
    int sum = 0;

    printf("Enter the required number: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Please enter a number greater than zero.\n");
        return 1;
    }

    printf("Series: 1");
    for (i = 2; i <= n; i++) {
        printf(" + 1/%d", i);
    }

    for (i = 1; i <= n; i++) {
        sum += i;
    }

    printf("\nSum is 1/%d\n", sum);
    return 0;
}