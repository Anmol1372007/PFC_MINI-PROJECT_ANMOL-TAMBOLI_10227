 #include <stdio.h>

void checkPalindrome(char str[]) {

    //Name - Anmol Tamboli 

    //ERP - 10227
    
    int i, len = 0;

    while (str[len] != '\0') {
        len++;
    }

    
    for (i = 0; i < len / 2; i++) {

        if (str[i] != str[len - i - 1]) {

            printf("Not Palindrome");

            return;
        }
    }

    printf("Palindrome");
}

int main() {

    char str[20];

    printf("Enter string: ");

    scanf("%s", str);

    checkPalindrome(str);

    return 0;
}


/*
Input: madam
Output: Palindrome
*/
