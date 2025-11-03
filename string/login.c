#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main () {
    char username[] = "sakshee", password[] = "Admin@123";

    char user[30];
    char pass[20];

    printf("Enter your username: ");
    gets(user);

    printf("Enter your password: ");
    gets(pass);



    if (strcmp(username, user) == 0 && strcmp(password, pass) == 0) {
        printf("Login sucessful....\n");
    }
    else {
        printf("Invalid password and username...");
    }


    return 0;
}