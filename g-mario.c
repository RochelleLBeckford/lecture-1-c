// & This is the standard library for input/output tool
#include <stdio.h>

int main(void) {
    // ~ Building out a simple row of 4 ? blocks like the blocks mario jumps up and hits
    // ~ This hardcodes 4 ?'s in a row

    // printf("???? \n");

    // ~ Use a loop instead of hardcoding a number

    // for (int i = 0; i < 4; i++) {
    //     printf("?\n");
    // }

    // ~ Move the "\n" to outside the for loop so the that the 4?'s will be in a row and new line will appear on its own line

    // for (int i = 0; i < 4; i++) {
    //     printf("?");
    // }
    // printf("\n");

    //~ Building out a stack of 3 block bricks that Mario would jump over -> creating a column

    // for (int i = 0; i < 3; i++) {
    //     printf("#\n");
    // }

    // ~ Build out a 2-dimensional grid block like in Mario underground world -> think in rows and columns
    // ~ Want to print out 3 things in each row of text with 3 columns

    // ~ For each row
    // for (int i = 0; i < 3; i++) {
    //     // ~ For each column
    //     for (int j = 0; j < 3; j++) {
    //         // ~ Print one brick
    //         printf("#");
    //     }

    // ~ Give variables easier names to make sure whoever is reading my code understand what they are meant to be/do

    // ~ For each row
    // for (int row = 0; row < 3; row++) {
    //     // ~ For each column
    //     for (int column = 0; column < 3; column++) {
    //         // ~ Print one brick
    //         printf("#");
    //     }

        // ~ Need the bricks to print columns(vertical) on a new line -> 3 rows and 3 columns
    //     printf("\n");
    // }

    // ~ Version 2
    // ~ Improve the design, instead of hardcoding 3 place it inside a variable

    // ~ Declare variable with value 3
    // int n = 3;

    // ~ For each row
    // for (int row = 0; row < n; row++) {
    //     for (int column = 0; column < n; column++) {
    //         // ~ Print one brick
    //         printf("#");
    //     }

    //     // ~ print each row on a new line
    //     printf("\n");
    // }

    // ~ Version 3 -> Sligthly better design
    // ~ Having a variable stored with something as a constant prevents myself, the compiler, or others from changing it

    // ~ Declare the const variable
    const int n = 3;

    // ~ For each row
    for (int row = 0; row < n; row++) {
        // ~ For each column
        for (int column = 0; column < n; column++) {
            // ~ Print one brick
            printf("#");
        }

        // ~ Print each row on a new line
        printf("\n");
    }

}
