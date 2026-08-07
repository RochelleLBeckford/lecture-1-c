// & This is the library for Harvard CS50 course
#include <cs50.h>
// & This is the library to use input/output tools
#include <stdio.h>

int main(void) {
    int x = get_int("What's x? ");
    int y = get_int("What's y? ");

    if (x < y) {
        printf("x is less than y\n");
    } else if (x > y) {
        printf("x is not less that y\n");
    }
    // ~ This is an unnecessary question -> redundant design
    // else if (x == y)
    // {
    //     printf("x is equal to y\n");`
    // }
    //~ Better design
    else {
        printf("x is equal to y\n");
    }

}
