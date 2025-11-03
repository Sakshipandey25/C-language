#include <stdio.h>

int main () {
    int rows, cols;
    printf("Enter the rows and cols you want: ");
    scanf("%d %d", &rows, &cols);

    int arr1[rows][cols], arr2[rows][cols], arr3[rows][cols];

    for(int i = 0; i< rows; i++){
        for (int j = 0; j< cols; j++){
             printf("Enter the element: ");
        scanf("%d", &arr1[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i< rows; i++){
        for (int j = 0; j< cols; j++){
        printf("%d ", arr1[i][j] );
        }
        printf("\n");
    }
    for(int i = 0; i< rows; i++){
        for (int j = 0; j< cols; j++){
             printf("Enter the element: ");
        scanf("%d", &arr2[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i< rows; i++){
        for (int j = 0; j< cols; j++){
        printf("%d ", arr2[i][j] );
        }
        printf("\n");
    }
    for(int i = 0; i< rows; i++){
        for (int j = 0; j< cols; j++){
        arr3[i][j] = arr1[i][j] +arr2[i][j];
        printf("%d ", arr3[i][j]);
        }
        printf("\n");
    }

    
    return 0;
}