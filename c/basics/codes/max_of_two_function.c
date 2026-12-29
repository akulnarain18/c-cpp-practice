#include <stdio.h>
void max(int a, int b) {
    if(a > b){
        printf("%d is maximum", a);
    } else {
        printf("%d is maximum", b);
    }
}
int main() {
    int a, b;
    printf("Enter two numbers:");
    scanf("%d %d", &a, &b);
    max(a, b);
    return 0;
}
