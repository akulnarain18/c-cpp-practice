#include <stdio.h>
void fact(int n) {
    int i, fact = 1;
    for(i=1;i<=n;i++) {
        fact *= i;
    }
    printf("Factorial of %d is: %d", n, fact);
}
int main() {
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    fact(n);
    return 0;
}
