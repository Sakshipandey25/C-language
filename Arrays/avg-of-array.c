#include <stdio.h>

int main () {
    // int size, sum = 0;

    // printf("Enter The Size Of Array : ");
    // scanf("%d", &size);

    // int array[size];

    // for (int i = 0; i < size; i++) {
    //     printf("Enter array num : ");
    //     scanf("%d", &array[i]);
    //     sum = sum + array[i];
    // }

    // printf("The Size Of Array Is : %d \n", size);

    // printf("The Average Of Array Is : %.2f ", (float)sum / size);

    int size, sum=0;

    printf("Enter the size : ");
    scanf("%d", &size);

    int array[size];

    for (int i=0; i<size; i++) {
        printf("Enter arrays element : ");
        scanf("%d", &array[i]);
        sum = sum + array[i];
    }

    printf("The size of array is : %d \n", size);

    printf("The average of arrays is ; %.2f", (float)sum/ size);

    return 0;
}