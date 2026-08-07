// & This the library for the Harvard CS50 course
#include <cs50.h>
// & This is the standard library for input/output tools
#include <stdio.h>

int main(void) {
    //~ This is a bad design
    // printf("meow\n");
    // printf("meow\n");
    // printf("meow\n");

    // ~~~~~~~~~~~~~~~~~~~~~~~~~

    // & This is a while loop to repeat meow 3 times
    // int i = 3;
    // while (i > 0) {
    //     printf("meow\n");
    //     i--;
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~

    // ~ Best to start at 0 & count to the value desired instead of through the value so that you can see the start and ending point
    // int i = 0;
    // while (i < 3) {
    //     printf("meow\n");
    //     i++;
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~

    // ~ Want to go through 3
    // int i = 1;
    // while (i <= 3) {
    //     printf("meow\n");
    //     i++;
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~

    // & This as a for loop
    // int i = 0;
    // for (int i = 0; i < 3; i++) {
    //     printf("meow\n");
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~

    /*
    ~ For a while loop to run for ever it must be true
    ~ Will lose control of terminal with this as it will meow forever unless escape the loop / curly braces
    ~ control + c kills the terminal
    */
    // while (true) {
    //     printf("meow\n");
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~

    // ~ Want to combat the while loop from running forever would be to prompt the user to tell how many times they want the loop to run
    // ~ Use 'n' as placeholder for number of times want the loop to run
    // int n = get_int("What's n? ");

    // ~ After getting 'n' chech if n is less than 0, and if so prompt the user again
    // if (n < 0) {
    //     n = get_int("What's n? ");
    // }

    //~ Use 'n' as placeholder in the loop to indicate i want to do this n times instead of hardcoding it and saying a number
    // for (int i = 0; i < n; i++) {
    //     printf("meow\n");
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~

    /*
    ~ Instead of asking the question more than once to make sure the code is not redundant, better to use a loop to ask the question once and repeat the same question again and again
    ~ Best to declare the variable outside of the loop then assign it a value later on in the code to avoid the error of not declaring a value for n in the for loop as it was only declared in the scope of the while loop
        ~ n is now in scope for the entire code
    */

    // ~ Declare the variable
    // ~ n is now in scope of the whole program
    // int n;

    // while (true) {
            // int n = get_int("What's n? ");
            //~ Assign it a value
    //     n = get_int("What's n? ");
    //     if (n < 0) {
            // ~ Continue on with the same loop
    //         continue;
    //     } else {
            // ~ If n is not less than 0, want to break out of the loop
    //         break;
    //     }
    // }

    // for (int i = 0; i < n; i++) {
    //     printf("meow\n");
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~~

    // ~ Don't need continue and break in code, to make it cleaner can use one or the other.
    // ~ Declare the variable
    // int n;

    // while (true) {
    //     // int n = get_int("What's n? ");
    //     //~ assign it a value
    //     n = get_int("What's n? ");
    // ~ This if statement will make the code more consise
    //     if (n >= 0) {
    // ~ if n is not less than 0, want to break out of the loop
    //         break;
    //     }
    // }

    // for (int i = 0; i < n; i++) {
    //     printf("meow\n");
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
}
