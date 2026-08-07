//& This is the library for Harvard CS50 course -> downloaded CS50Lab extension and it seems to work -> The extension is depreciated so not sure how long it will work
    // ~ cs50.h -> Get work done quickly standing on CS50 Library using code they wrote
    //~ get_char, get_double, get_float, get_int, get_long, get_string
#include <cs50.h>
//& This is the library that includes the printf function
#include <stdio.h>

int main(void) {
    //~ In cs50 library 'get_string' does printf itself so i do not need to add it
    string answer = get_string("What's your name? ");
    //~ This just prints hello, answer, not what the value the variable answer holds
    // printf("hello, answer\n");
    // ~ This will print hello and the value of the answer variable
    printf("hello, %s\n", answer);
}
