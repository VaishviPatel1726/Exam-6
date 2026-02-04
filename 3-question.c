#include <stdio.h> 

int main () {

    char str[100];
    char str2[100];

    printf ("Enter The Any String:");
    gets(str);

    for (int i=0; str[i]!='\0';i++) {
        printf("%s ",str[i]+32);
    }


    for (int i=0; str[i]!='\0';i++) {
        printf("%s ",str[i]-32);
    } 

    puts(str);

    
    return 0;
}