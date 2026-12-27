#include <stdio.h>
int main() {
    int a[3][2], b[3][2],i,j;
    printf("Enter elements of the matrix a:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<2;j++) {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter elements of the matrix b:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<2;j++) {
            scanf("%d",&b[i][j]);
        }
    }
    printf("\nMatrix a:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<2;j++) {
            printf("%d\t",a[i][j]);
    }
        printf("\n");
    }
    printf("\nMatrix b:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<2;j++) {
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }
}