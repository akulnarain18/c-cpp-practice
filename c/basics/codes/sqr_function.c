#include <stdio.h>
int sqr(int x);
int main() {
    int a, b;
    printf("Enter the number:");
    scanf("%d", &a);
    b = sqr(a);
    printf("Square of %d is: %d", a, b);
    return 0;
}
int sqr(int x) {
    return x * x;
}
