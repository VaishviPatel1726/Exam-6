// 1. Count the Number of Words in a String. (without inbuilt function)
// 2. Count the Number of Vowels and Consonants in a String. (without inbuilt function)
// 3. Count the Number of Uppercase and Lowercase characters in String. (without inbuilt function)
// 4. Reverse the string using in built function.


#include <stdio.h> 
 int main () {

    char str[100];
    char word;
    int i;

    printf ("Enter The Any String:");
    gets(str);

    for (i = 0;str[i] != '\0';i++) {
        if (str[i] == ' ' && str[i]+1 != ' ' && str[i]-1 !='\0') {
            word++;
        }
    }
    if (str[i]) {
        
    }

    return 0;
 }