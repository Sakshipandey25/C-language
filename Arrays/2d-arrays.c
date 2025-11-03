#include<stdio.h>

int main() {
    int rows, cols;
    printf("Enter the rows and cols you want: ");
    scanf("%d %d", &rows, &cols);

    int arr[rows][cols];

    for(int i = 0; i< rows; i++){
        for (int j = 0; j< cols; j++){
             printf("Enter the element: ");
        scanf("%d", &arr[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i< rows; i++){
        for (int j = 0; j< cols; j++){
        printf("%d ", arr[i][j] );
        }
        printf("\n");
    }


    return 0;
}