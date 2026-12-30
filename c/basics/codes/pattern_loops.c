#include <stdio.h>
int min2(int a , int b) {
    return(a<b) ? a : b;
}
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int size = 2*n-1;
    for(int i = 0; i < size; i++) {
        for (int j = 0; j< size; j++) {
            int top = i;
            int bottom = size - 1 - i;
            int left = j;
            int right = size - 1 - j;
            int layer = min2(min2(top, bottom), min2(left,right));
            printf("%d", n - layer);
            if ( j < size -1){
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}