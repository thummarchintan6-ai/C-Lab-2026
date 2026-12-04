#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char filename[100];
    int ch;
    int characters = 0, words = 0, lines = 0;
    int inWord = 0;

    printf("Enter the text file name (e.g., sample.txt): ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open file '%s'.\n", filename);
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        if (ch == '\n') {
            lines++;
        }

        if (isspace(ch)) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }

    // If file is non-empty and doesn't end with a newline, count the last line
    if (characters > 0 && ch != '\n') {
        // Check if last line was already counted
        fseek(fp, -1, SEEK_END);
        if (fgetc(fp) != '\n') {
            lines++;
        }
    }

    fclose(fp);

    printf("\nFile Statistics for '%s':\n", filename);
    printf("Characters : %d\n", characters);
    printf("Words      : %d\n", words);
    printf("Lines      : %d\n", lines);

    return 0;
}