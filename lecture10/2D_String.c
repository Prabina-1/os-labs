#include <stdio.h>

int main() {
    // A list of 3 words, each up to 9 characters + 1 null terminator
    char list[3][10] = {
        "Cat",
        "Computer",
        "Dog"
    };

    // To print a whole word, give only the row index
    printf("Word at row index 0: %s\n", list[0]);
    printf("Word at row index 1: %s\n", list[1]);

    // To get a single letter, give both indices
    printf("Letter at row 1, col 3: %c\n", list[1][3]);

    return 0;
}
