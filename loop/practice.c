#include <stdio.h>

int main() {
    int num, first, last, sum;

    printf("enter the number : ");
    scanf("%d", &num); // 123

    last = num % 10;

    while (num != 0)
    {
        first = first % 10;
        num = num / 10;
        // num /= 10;
    }
    
    printf("Sum of first and last digit = %d\n", first + last);
    return 0;
}