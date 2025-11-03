#include<stdio.h>

int main() {
    char str[12];

    printf("Enter the string : ");
    gets(str);
    
    for(int i = 0; str[i] != '\0'; i++) {
        printf("%c", str[i] - 32);
    }

    return 0;
}