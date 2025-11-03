#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main() {

    char str[50];
    int vowel = 0, cons = 0;

    printf("Enter a word: ");
    gets(str);

    for (int i = 0; str[i] != '\0'; i++){
        char ch = str[i];
        if (str[i] >= 'A' && str[i] <= 'Z' ) {
            ch = ch + 32;

        }
        if (str[i] >= 'a' && str[i] <= 'z'){
            if (ch == 'a'||ch == 'e' || ch == 'i'||ch == 'o'||ch == 'u' ) {
                    vowel++;
            } else {
                    cons++;
            }
        }
    }

    printf("Vowels: %d\n", vowel);
    
    printf("Consonants: %d", cons);
    return 0;
}