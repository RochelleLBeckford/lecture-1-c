// & This is the library for the Harvard CS50 course: use get functions
#include <cs50.h>

// & This is the standard library for the input/output tools: can use printf function
#include <stdio.h>


// & This program creates a calculator using operators
int main(void) {
    // & A simple calculator that adds to numbers together
    // int x = get_int("What's x? ");
    // int y = get_int("What's y? ");

    // ~ This will store the sum of x + y
    // ~ Version 2 -> get rid of this
    // int z = x + y;

    // ~ Print the sum
    // printf(z);
    // ~ Need to add format code for an integer
    // printf("The sum of %i + %i = %i\n", x, y, z);

    // ~ Make code more readable -> could just get rid of variable z and add x + y in the printf()
    // printf("The sum of %i + %i = %i\n", x, y, x + y);

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

    // ~ Version 2
    // & Multiplication
    // int x = get_int("What's x? ");

    // // ~ Multiply x by 2
    // printf("Multiplication: %i * 2 = %i\n", x, x*2);

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

    // ~ Version 3 -> a meme
    // int dollars = 1;
    // while (true) {
    //     // ~ Included a placeholder to plug in a value. Tell the user how much money I am going to hand them when i ask them if they want to double it and give it to the next person
    //     char c = get_char("Here's $%i. Double it and give it to next person? ", dollars);

    //     if (c == 'y') {
    //         // dollars = dollars * 2;
    //         // ~ Simplier version:
    //         dollars *= 2;
    //     }
    //     else {
    //         break;
    //     }
    // }

    // ~ Using long datatype will chip away at the large number that was overflowing the interger in memory
    // long dollars = 1;
    // while (true) {
    //     // ~ Included a placeholder to plug in a value. Tell the user how much money I am going to hand them when I ask them if they want to double it and give it to the next person
    //     char c = get_char("Here's $%li. Double it and give it to next person? ", dollars);

    //     if (c == 'y') {
    //         dollars *= 2;
    //     }
    //     else {
    //         break;
    //     }
    // }

    // ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

    // ~ Version 3
    // & Division
    // int x = get_int("What's x? ");
    // int y = get_int("what's y? ");

    // printf("Division: %x / %i = %i\n", x, y, x / y);

    //  ~ To avoid truncation make sure to use the correct datatype so after dividing numbers and if they have a remainder instead of just taking the first number and dropping everying after the decimal point, the numbers after the decimal point will be included
    float x = get_float("What's x? ");
    float y = get_int("what's y? ");

    // printf("Division: %f / %f = %f\n", x, y, x / y);

    // ~ Can tell how many decimal points to show by just putting a number with decimal points in front of the placeholder as an example
    printf("Division: %0.5f / %0.5f = %0.5f\n", x, y, x / y);

}
