#include <stdbool.h>
#include <string.h>
#include <ctype.h>

bool isPalindrome(char* s) {
    int i, j;
    char str[200001];
    int k = 0;

    // Remove special characters and convert to lowercase
    for (i = 0; s[i] != '\0'; i++) {
        if (isalnum(s[i])) {
            str[k] = tolower(s[i]);
            k++;
        }
    }

    str[k] = '\0';

    // Check palindrome
    i = 0;
    j = k - 1;

    while (i < j) {
        if (str[i] != str[j]) {
            return false;
        }
        i++;
        j--;
    }

    return true;
}
