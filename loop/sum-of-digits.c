#include<stdio.h>

int main() {
    int n,i;
    int sum = 0;

    printf("Enter the value of N :  ");
    scanf("%d", &n);

    while (n !=0) {
        int ld = n % 10;
        sum = sum + ld;
        n = n / 10;
    }

    printf("Sum of digits : %d", sum);
    return 0;
}