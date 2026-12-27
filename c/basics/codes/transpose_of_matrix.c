#include <stdio.h>
int main() {
    int a[3][2], b[2][3], i, j;
    printf("Enter elements of matrix a:\n:");
    for(i=0;i<3;i++) {
        for(j=0;j<2;j++) {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Matrix a:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<2;j++) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<2;i++) {
        for(j=0;j<3;j++){
            b[i][j] = a[j][i];
        }
    }
    printf("Transpose of matrix a:\n");
    for(i=0;i<2;i++) {
        for(j=0;j<3;j++) {
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }
}