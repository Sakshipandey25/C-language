#include<stdio.h>

int main() {
    int rows, cols, sum = 0;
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
            if((j == 0 || j == cols-1) || (i == 0 || i == rows-1)) {
                printf("%d ", arr[i][j] );
            } else {
                printf("  ");
            }
        
        }
        printf("\n");
    }
    

    return 0;
}
    
    