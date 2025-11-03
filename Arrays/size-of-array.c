#include<stdio.h>

int main() {

    // int marks[4] = {};
    // printf("enter the value = ");
    // scanf("%d", &marks[2]);

    // printf("%d", marks[2]);

    // float prices[3];

    // printf(" Enter 3 prices = ");
    // scanf("%f", &prices[0]);
    // scanf("%f", &prices[1]);
    // scanf("%f", &prices[2]);

    // printf("Total price 1 : %f\n", prices[0] + (0.18*prices[0]));
    // printf("Total price 1 : %f\n", prices[1] + (0.18*prices[1]));
    // printf("Total price 1 : %f\n", prices[2] + (0.18*prices[2]));
    

    int size, i;

    printf("Enter the size= ");
    scanf("%d", &size);

    int array[size];

    for (i = 0 ; i < size; i++) {
        printf("Enter the array num :");
        scanf("%d", &array[i]);
    }

    printf("The size of array is : %d", size);

    return 0;
    

    

    
}