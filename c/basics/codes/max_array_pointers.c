#include <stdio.h>
int main() {
    int a[5], max, i;
    int *p = a;
    printf("Enter 5 numbers: ");
    for(i=0; i<5; i++) {
        scanf("%d", p+i);
    }
    max = *p;
    for(i=1; i<5; i++) {
        if(*(p+i) > max) {
            max = *(p+i);
        }
    }
    printf("Maximum number is: %d", max);
}
