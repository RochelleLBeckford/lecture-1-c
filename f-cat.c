// & This the library for the Harvard CS50 course
#include <cs50.h>
// & This is the standard library for input/output tools
#include <stdio.h>

// ~ C takes everything seriously so if function meow is not before main function it is called in an error will occur
// ~ Don't want to see before main function so use prototype to alleviate this and move whole function to after main function to avoid errors
//~ Telling the compiler this function will exist later on in the file ( a promise that it will be defined)
//& Prototype
// void meow(void);

// ~ Version 2
// ~ Now need to change the input of the function to have the type and value of the input
// void meow(int n);

// ~ Version 3
// ~ void since meow is not taking in any input
// void meow(void);

// ~ Fix error -> pass it into meow as input and change variable name so not confusing
// void meow(int times);

// ~ Version 4
// ~ Add the protype for the function to get n from the user
int get_n(void);
void meow(int times);

    int main(void) {
    //& Do While Loop
    // ~ Declare the variable
    // int n;

    // ~ Do exactly what is in the following
    // do {
    //     n = get_int("What's n? ");
    // }
    // ~ inverts the logic -> do the thing first then see if the codition is true
    // while (n < 0);

    //~ Use 'n' as placeholder in the loop to indicate i want to do this n times instead of hardcoding the number
    // for (int i = 0; i < n; i++) {
    //     printf("meow\n");
    // }

    //~~~~~~~~~~~~~~~~~~~~~~~~~

    // ~ Can create a function in C
    // ~ It can help to reuse a block of code instead of hardcoding it again and again
    //~ Have to define the function outside of the int main(void) function
    // for (int i = 0; i < 3; i++) {
    //     meow();
    // }

    //~ Version 2
    // ~ With adding the for loop to the meow() will no longer need it here and can just call the function and add an input value
    // meow(3);

    //~ Version 3
    //~ Instead of hardcoding value can get input from the user
    // ~ Will cause an error since the rest of the program does not know what n is, it is out of scope
    // int n = get_int("What's n? ");
    // meow(n);

    // ~ Fix error -> pass it into meow as input and change variable name so not confusing
    // ~ Get a number from user
    // int n = get_int("What's n? ");
    // ~ Passing in what the user inputs into the meow()
    // meow(n);

    // ~ Version 4
    // ~ Get n from the user and call meow() with that value
    int n = get_n();
    meow(n);
}

// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

// ~ Can create a function that will get only "+" or non-negative numbers from the user
int get_n(void)
{
    int n;
    do {
        n = get_int("What's n? \n");
    }
    while (n < 0);
    return n;

}

// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

// ~ Define the meow function
// ~ No input or output just print meow
// void meow(void) {
//     printf("meow\n");
// }

//~ Version 2
// ~ Can make the design even better by adding the for loop defining the type & value for the input in the function
// void meow(int n) {
//     for (int i = 0; i < n; i++) {
//         printf("meow\n");
//     }

// }

// ~ Version 3
// ~ Can produce output and make code more dynamic
// ~ User will input code instead of hardcoding it
//~ meow does not need to take in any input since meow is already defined in the main function
// void meow(void) {
//     for (int i = 0; i < n; i++) {
//         printf("meow\n");
//     }

// }

// ~ Fix error -> pass it into meow as input and change variable name so not confusing
void meow(int times) {
    // ~ Meow some number of times
    for (int i = 0; i < times; i++) {
        printf("meow\n");
    }

}
