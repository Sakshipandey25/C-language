#include <stdio.h>

int main () {
    int size;

    printf("Enter the size of array : ");
    scanf("%d", &size);

    int arr[size], arr1[size], arr2[size]; 

    for (int i = 0; i < size; i++) {
        printf("Enter 1st array num : ");
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < size; i++) {
        printf("Enter 2nd array num : ");
        scanf("%d", &arr1[i]);
    }

    for (int i = 0; i < size; i++) {
        arr2[i] = arr[i] +arr1[i];
        printf("%d ", arr2[i]);
    }

    
    return 0;
}