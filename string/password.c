#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main () {
    char pass[30];

    printf("Enter your paasword: ");
    gets(pass);

    int len = strlen(pass);

    if (len < 6){
        printf("password must be 6 Alphanumeric");
        return 0;
    }

    int letterFlag = 0, digitFlag = 0, specialFlag = 0;

    for (int i = 0; pass[i] != '\0'; i++) {
        if ((pass[i] >= 'a' && pass[i] <= 'z') || (pass[i] >= 'A' && pass[i] <= 'Z')) {
            letterFlag = 1;
        }
        else if ((pass[i] >= '0' && pass[i] <= '9')) {
            digitFlag = 1;
        }
        else {
            specialFlag = 1;
        }
    }

    if(letterFlag && digitFlag && specialFlag) {
        printf("Your paasword is strong....");
    } else {
        printf("Your paasword is weak....");
    }


    return 0;
}