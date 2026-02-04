#include <stdio.h> 

int main () {

    char str[100];
    char reversed;

    printf ("Enter The Any String:");
    gets(str);

    strrev(str);

    printf ("Reversed String: %s",str);

    return 0;
}