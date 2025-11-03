#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main () {
    char str[50];
    int vowels = 0, cons = 0;

    printf("Enter a word: ");
    gets(str);

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];

        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32;
        }
        if (( ch >= 'a' && ch <= 'z')) {
            if (ch == 'a' || ch =='e' || ch =='i' || ch =='o' || ch =='u') {
                vowels++;
            }
            else {
                cons++;
            }
        }
    }

    printf("Vowels: %d\n", vowels);
    
    printf("Consonants: %d", cons);

    return 0;
}