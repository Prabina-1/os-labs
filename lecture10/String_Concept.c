#include <stdio.h>

int main() {
    // Method 1: Manual List (each row is a char array)
    char name[2][5] = {
        {'M', 'a', 'n'},
        {'D', 'o', 'g'}
    };

    // Method 2: String Literal Shortcut
    char name1[][5] = {"Man", "Dog"};

    printf("%c%c%c \n", name[0][0], name[0][1], name[0][2]);
    printf("%s\n", name1[0]);
    printf("%s\n", name1[1]);

    return 0;
}
