#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char text[1000];
    int letters = 0, vowels = 0, digits = 0, words = 0, inWord = 0;

    printf("Enter a line of text: ");
    if (!fgets(text, sizeof text, stdin)) return 1;
    text[strcspn(text, "\n")] = '\0';

    for (int i = 0; text[i]; i++) {
        unsigned char c = text[i];
        if (isalpha(c)) {
            letters++;
            if (strchr("aeiou", tolower(c))) vowels++;
        }
        if (isdigit(c)) digits++;
        if (isspace(c)) inWord = 0;
        else if (!inWord) { inWord = 1; words++; }
    }

    printf("Characters: %zu\nWords: %d\nLetters: %d\n", strlen(text), words, letters);
    printf("Vowels: %d\nConsonants: %d\nDigits: %d\n", vowels, letters - vowels, digits);
    return 0;
}
