// 125 :- Valid Palindrome
// Check weather a string is palindrome , ignoring spaces and puntuation 
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[1000];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int i = 0;
    int j = strlen(str) - 1;
    int flag = 1;

    while(i < j) {

        if(!isalnum((unsigned char)str[i])) {
            i++;
        }

        else if(!isalnum((unsigned char)str[j])) {
            j--;
        }

        else {
            if(tolower((unsigned char)str[i]) !=
               tolower((unsigned char)str[j])) {

                flag = 0;
                break;
            }

            i++;
            j--;
        }
    }

    if(flag == 1) {
        printf("Valid Palindrome");
    }

    else {
        printf("Not a Palindrome");
    }

    return 0;
}