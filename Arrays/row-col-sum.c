#include<stdio.h>

int main() {
    int rows, cols, sum=0;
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

    int row_num, col_num;
    
    printf("Enter the row number you want to sum of: ");
    scanf("%d", &row_num);

    for(int i = 0; i < cols; i++ ) {
        sum = sum +arr[row_num][i];
    }
    printf("Sum of row is: %d\n", sum);

    sum =0;

    printf("Enter the col number you want to sum of: ");
    scanf("%d", &col_num);

    for(int j = 0; j < rows; j++ ) {
        sum = sum +arr[j][col_num];
    }
    printf("Sum of col is: %d\n", sum);


    return 0;
}
    
    