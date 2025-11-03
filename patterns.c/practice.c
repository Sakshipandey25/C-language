#include<stdio.h>

int main() {
    int k=1, n, i, j, s;

    printf("enter the line number you want=");
    scanf("%d", &n);
     for ( int i = 1; i <= n; i++) {
        for(int j = 1; j<= i; j++) {
            printf("* ", k);
            k++;
        }
        printf("\n");
     }

    for (int i= 7; i >= 1; i--) {
        for( int j = 2; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }
    // .............

    
}

   