#include<stdio.h>

int main() {
    int start, end, size, idx;

    printf("Enter the starting year= ");
    scanf("%d", &start);

    printf("Enter the ending year= ");
    scanf("%d", &end);

    size = (end-start)/4;
    printf("%d", size);
    int arr[size + 1];
     idx=0;

    for (int i = start; i < end; i++){
         if ((i % 400 == 0) || ((i % 4 == 0) && (i % 100 != 0))) {
            arr[idx] = i;   
            idx++;             
        }
    }

     printf("\nLeap years between %d and %d are:\n", start, end);
    for (int i = 0; i < idx; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n\nTotal leap years: %d\n", idx);
    return 0;
}