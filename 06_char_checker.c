#include <stdio.h>

int main() {
    char ch;
    int isLowerVowel, isUpperVowel;

    printf("Please enter a character: ");
    // Note: The space before %c consumes any leftover newline characters in the buffer
    scanf(" %c", &ch);

    // Check if the character is a lowercase vowel
    // The result will be 1 (true) or 0 (false)
    isLowerVowel = (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');

    // Check if the character is an uppercase vowel
    isUpperVowel = (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U');

    // If either condition is true, it is a vowel
    if (isLowerVowel || isUpperVowel) {
        printf("%c is a vowel.\n", ch);
    } 
    else {
        printf("%c is a consonant (or other symbol).\n", ch);
    }

    return 0;
}