#include<stdio.h>

int main() {
    char str[12];

    printf("Enter the string : ");
    gets(str);
    
    for(int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            // printf("%c", str[i] + 32);
            str[i] = str[i] + 32;
        } 
        else if (str[i] >= 'a' && str[i] <= 'z') {
            // printf("%c", str[i] - 32);
             str[i] = str[i] - 32;
        }
        
    }

    printf("%s", str);

    return 0;
}