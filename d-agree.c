// & This is the library for Harvard CS50 course
#include <cs50.h>
// & This is the standard library for input/output tools
#include <stdio.h>


int main(void) {
    // ~ Simple yes or no answer is idea
    char c = get_char("Do you agree? ");

    // ~ Used single quotes in C when want to compare a single character
    // if (c == 'y')
    // ~ Better design to incorporate 'Y' or 'N' to avoid redunant if/else statements using '||' meaning or
    if (c == 'y' || c == 'Y') {
        printf("Agreed.\n");
    } else if (c == 'n' || c == 'N') {
        printf("Not agreed.\n");
    }
}
