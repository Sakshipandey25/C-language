#include<stdio.h>

int main() {
    // int i =10;

    // while (i >= 1)
    // {
    //     printf("%d ", i);
    //     i--;
    // }

    int n;

    printf("enter any number = ");
    scanf("%d ", &n);

    int i = 1;

    while (i<=n)
    {
        printf("%d ", i);
        i++;
    }
    
    
    return 0;
}