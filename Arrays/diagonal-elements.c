#include<stdio.h>

int main() {
    int rows, cols, sum = 0,i;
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

    printf("****************\n");
    for(int k = 0; k< rows; k++){
         printf("%d \n", arr[k][k] );
         sum = sum + arr[k][k]; // 15
    }

    printf("Sum %d", sum);
    // sum = 15;

    int sum1 = 0, sum2 = 0;
    printf("\n");
    printf("****************\n");

    int k = cols - 1; // 2

    for(int i = 0; i < rows; i++){
        printf("%d \n", arr[i][k] );
        sum1 = sum1 + arr[i][k];
        k--;
    }
    printf("Sum %d", sum1);

    sum2 = sum + sum1;
    printf("\nSum of diagonal: %d", sum2);
    return 0;
}
    
    