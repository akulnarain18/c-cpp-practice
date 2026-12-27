#include <stdio.h>
int main(void) {
    int a[10], i, sum = 0;
    float avg;
    printf("Enter the elements of the array:\n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }
    for(i = 0; i < 10; i++) {
        sum += a[i];
    }
    avg = sum / 10.0;
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n",avg);
    
}