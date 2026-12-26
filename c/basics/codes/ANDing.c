#include <stdio.h>
int main() {
    int a,b,c;
    printf("Enter the required numbers:");
    scanf("%d %d",&a,&b);
    c = a&b;
    printf("The output after ANDing is %d", c);
    return 0;
}
