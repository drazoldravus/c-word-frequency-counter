#include <stdio.h>
#include <string.h>

#define MAX_LEN 500
#define WORD_LEN 50

int countWordFrequency(const char *sentence, const char *targetWord);

int main(void) {
    char sentence[MAX_LEN];
    char targetWord[WORD_LEN];

    printf("Enter a sentence: ");
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
        return 1;
    }
    sentence[strcspn(sentence, "\n")] = '\0';

    printf("Enter the word to count: ");
    if (scanf("%49s", targetWord) != 1) {
        return 1;
    }

    int frequency = countWordFrequency(sentence, targetWord);
    printf("The word \"%s\" appears %d time(s) in the sentence.\n", targetWord, frequency);

    return 0;
}

int countWordFrequency(const char *sentence, const char *targetWord) {
    char buffer[MAX_LEN];
    const char *delimiters = " \t\n.,!?;:\"()[]{}";
    int count = 0;

    strncpy(buffer, sentence, MAX_LEN - 1);
    buffer[MAX_LEN - 1] = '\0';

    char *token = strtok(buffer, delimiters);
    while (token != NULL) {
        if (strcmp(token, targetWord) == 0) {
            count++;
        }
        token = strtok(NULL, delimiters);
    }

    return count;
}
