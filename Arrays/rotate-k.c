#include<stdio.h>

int main(){
    int size;

    printf("Enter the size: ");
    scanf("%d", &size);

    int arr[size];

    for(int i =0; i < size; i++){
        printf("Enter the element: ");
        scanf("%d", &arr[i]);
    }
    for(int i =0; i < size; i++){
       printf(" Element you have entered is: %d ", arr[i]);
    }

    int n,store;

    printf("\nEnter the number from where you want to rotate: ");
    scanf("%d", &n);

    // for(int i = 0; i < size; i++){
    //     if (arr[i] == n) {
    //         store = 1;

    //     }
    // }
    // printf("%d", store);

    for(int i = n; i < size; i++){
        printf("%d", arr[i]);
    }
    for(int i = 0; i < n; i++){
        printf("%d", arr[i]);
    }



    
    return 0;
}