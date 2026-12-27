#include <stdio.h>
int main() {
    int num, rev=0;
    printf("Enter the number:");
    scanf("%d", &num);
    while(num>=1){
        rev = rev*10 + num%10;
        num = num/10;
    }
    printf("Reverse of a number is %d", rev);
}
