#include <stdio.h>
int main() {
    int *p1, *p2, sum;
    int a , b;
    printf("Enter the two numbers:");
    scanf("%d %d", &a, &b);
    p1 = &a;
    p2 = &b;
    sum = *p1 + *p2;
    printf("Sum of %d and %d is: %d", *p1, *p2, sum);
    return 0;
}