#include <stdio.h>

int main(void) {
    int n, i, sum = 0;

    printf("Enter the required number:");
    scanf("%d", &n);

    for (i = 1; i <= n + 2; i = i + 2) {
        sum = sum + i;
    }

    printf("Sum is %d", sum);
    return 0;
}
