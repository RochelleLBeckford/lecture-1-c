<!-- & This creates a banner for the ReadMe -->
<div align="center">
    <img src="img/maiden-of-the-cherry-blossom-valley-at-sunset.png" alt="Maiden of the Cherry Blossom valley at sunset" width="90%" height="425">
</div>

# <p align="center">🌸 Building Blocks: C's Foundation of Logic and Loops 🌸</p>

## Practice: Teaching programs to think, repeat, and organize

### Understanding C -> Learning how to give instructions that computers can execute precisely, building from simple output to complex decision-making

<hr>

## <p align="center">💫 Overview</p>

- [ ] <b>Printf</b> gave my programs a voice, letting them speak to the world. <b>Get functions</b> gave them the ability to listen and remember. <b>Conditionals</b> taught them to make decisions. <b>Loops</b> gave them the power to repeat tasks tirelessly. Now, as I string these together, I am building the fundamental skills that power everything from tiny embedded systems to massive operating systems. Each line of C I write is a brick in the foundation of my programming journey.

<hr>

## <p align="center">🎨 Key Design Features</p>

- [ ] <b>Printf (Formatted Output)</b>
    - [ ] The workhorse for displaying information. Uses format specifiers like `%s` for strings, `%i` for integers, `%f` for floats, and `%li` for long integers.
    - [ ] The `\n` character creates new lines, keeping output tidy and readable.
- [ ] <b>CS50 Library</b>
    - [ ] A helpful toolkit with functions like `get_string()`, `get_int()`, `get_char()`, and `get_float()` that make user input simple and safe.
- [ ] <b>Conditionals (if/else if/else)</b>
    - [ ] The decision-makers. `if`, `else if`, `else` let programs choose different paths based on conditions.
- [ ] <b>While Loops</b>
    - [ ] It's core is that while a condition is true, keep doing it.
        - [ ] It is perfect for repeating until something changes.
- [ ] <b>For Loops</b>
    - The elegant counter. It combines initialization, condition, and increment in one clean line: `for(int i = 0; i < n; i++).
- [ ] <b>Do-While Loops</b>
    - [ ] This will do something first, then check the condition after.
    - [ ] It gurantees it will run at least once, and is perfect for input validation.
- [ ] <b>Functions</b>
    - [ ] Reusable blocks of code. It takes in an input (parameters aka param) and can then return outputs.
    - [ ] It is the secret sauce to avoiding repitition.
    - [ ] <b>Constants</b>
        - [ ] Values that never change. Using `const` prvents accidental modifications and makes code intentions clear.
    - [ ] <b>Data Types</b>
        - [ ] Different kinds of values: `int` for whole numbers, `long` for bigger whole numbers, `float` for decimals, `char` for single characters, `string` for text.

<hr>

## <p align="center">🔍 Simple Practice: Real-World Thinking in C</p>

- [ ] Hardcoding `"hello world"` is like a one-trick pony. Using `get_string` makes the program actually <i>listen</i> and reply back with your name and it turns into a real conversation.
- [ ] `if` and `else` let our code make decisions. We can compare two numbers, or check if someone typed `'y'` ot `'n'`, just like making a choice in everyday life.
- [ ] Loops save us from boring, repetitive work. Instead of copy-pasting `printf("meow")` ten times, we just say "do this 3 times" (or however many the user wants). Less typing, more thinking.
- [ ] Functions wrap up a job into a reusable little box. Once we write meow(), we can call it with meow(5) or meow(100) without rewriting the whole thing. It's like having a handy tool on your belt.
- [ ] Data types matter. If we divide numbers and use `int`, we lose the decimal point. Switching to `float` keeps the full answer. It's about knowing what kind of number we're dealing with.

<hr>

## <p align="center">👩🏾‍💻 C Code Outline</p>

- [ ] <b>Hello, World!</b>:
    - [ ] The classic first program. `printf` sends text to the terminal, `\n` moves to a new line

        ```c
        #incldue <stdio.h>

        int main(void) {
            printf("hello, world\n");
        }

        /*
            ~ The output:
                hello, world
        */
        ```

- [ ] <b>Getting User Input</b>:
    - [ ] Using CS50's `get_string()` to capture usser input and personalize output.

        ```c
        #include <cs50.h>
        #include <stdio.h>

        int main(void) {
            string answer = get_string("What's your name? ");
            printf("hello, %s\n, answer");
        }

        /*
            ~ The output:
                hello, RoRo (what the user input)
        */
        ```

- [ ] <b>Making Decisions with Conditionals</b>:
    - [ ] `if`, `else if`, `else` create branching

        ```c
        #include <cs50.h>
        #include <stdio.h>

        int main(void) {
            int x = get_int("What's x? ");
            int y = get_int("What's y? ");

            if (x < y)
            {
                printf("x is less than y\n");
            }
            else if (x > y) {
                printf("y is less than x\n");
            } else {
                printf("x is equal to y\n");
            }
        }
        /*
            ~ The output:
                ~ If user input a value for x < value for y:
                    ~ x is less than y
                ~ If user input a value for x > value for y:
                    ~ y is less than x
                ~ If user input a value for x == value for y:
                    ~ x is equal to y
        */
        ```

- [ ] <b>Handling Characters with OR Logic</b>:
    - [ ] Using || (OR) to accept multiple valid inputs and improve user experience

        ```c
        #include <cs50.h>
        #include <stdio.h>

        int main(void) {
            char c = get_char("Do you agree? ");

            if (c == 'y' || c == 'Y') {
                printf("Agreed.\n");
            } else if (c == 'n' || c == 'N') {
                printf("Not agreed.\n");
            }
        }
        /*
            ~ The output:
                ~ If user input y or Y after question "Do you agree?":
                    ~ Agreed.
                ~ If user input n or N after question "Do you agree?":
                    ~ Not agreed.
        */
        ```

- [ ] <b>Loops -> From While to For</b>:
    - [ ] Starting with `while` loops, then evolving to cleaner `for` loops

        ```c
        #include <cs50.h>
        #include <stdio.h>

        int main(void) {
            // ~ While Loop
            int i = 0;
            while (i < 3) {
                printf("meow\n");
                i++;
            }

            // ~ For Loop (much cleaner)
            for (int j = 0; j < 3; j++) {
                printf("meow\n");
            }
        }

        /*
            ~ The output:
                ~ meow will print 3 times each on a new line:
                    ~ meow
                    ~ meow
                    ~ meow
        */
        ```

- [ ] <b>Input Validation with Do-While</b>:
    - [ ] Ensuring we get valid input before proceeding. The `do-while` loop runs at least once

        ```c
        #include <cs50.h>
        #include <stdio.h>

        int main(void) {
            int n;
            do {
                n = get_int("What's n? ");
            }
            while (n < 0);

            for (int i = 0; i < n; i++) {
                printf("meow\n");
            }
        }

        /*
            ~ The output:
                ~ This will print "meow" the number of times the user inputs : 4
                    ~ meow
                    ~ meow
                    ~ meow
                    ~ meow
        */
        ```

- [ ] <b>Creating Functions</b>:
    - [ ] Organizing code into reusable blocks. Functions can take parameters and return values

        ```c
        #include <cs50.h>
        #include <stdio.h>

        // ~ Prototype
        int get_n(void);
        void meow(int times);

        int main(void) {
            int n = get_n();
            meow(n);
        }

        // ~ Get non-negative number from user
        int get_n(void) {
            int n;
            do {
                n = get_int("What's n? ");
            }
            while (n < 0);
            return n;
        }

        // ~ Print "meow" a specified number of times
        void meow(int times) {
            for (int i = 0; i < times; i++) {
                printf("meow\n");
            }
        }

        /*
            ~ The output:
                ~ After checking and making sure n is not a negative numer "meow" will print the number of times the positive number the user inputs
        */
        ```

- [ ] <b>Nesting Loops -> Building Grids</b>:
    - [ ] Using loops inside loops to create 2D structures like Mario's blocks

        ```c
        #include <stdio.h>

        int main(void) {
            // ~ Variable that will not change
            const int n = 3;

            for (int row = 0; row < n; row++) {
                for (int column = 0; column < n; column++) {
                    printf("#");
                }
                printf("\n");
            }
        }

        /*
            ~ The output:
                ~ ###
                ~ ###
                ~ ###
        */
        ```

- [ ] <b>Calculations and Data Types</b>:
    - [ ] Performing arithmetic and understanding what happens with different data types.

        ```c
        #include <cs50.h>
        #include <stdio.h>

        int main(void) {
            // ~ Integer division (truncates decimals)
            int x = get_int("What's x? ");
            int y = get_int("What's y? ");
            printf("%i / %i = %i\n", x, y, x / y);

            // ~ Float division (**preserves** d∫ecimals)
            float a = **get_float**("What's a? ");
            float b = **get_float**("What's b? ");
            printf("%0.2f / %0.2f = %0.5f\n", a, b, a / b);

            // ~ Multiplication with a constant
            printf("%i * 2 = %i\n", x, x * 2);
        }

        /*
            ~ The output:
                ~ Integer division -> value of x / y
                    ~ 4 / 2 = 2
                ~ Float division
                    ~ 4.0 / 2.0 = 2.0
                Multiplication with a constant
                    ~ 2 * 2 = 4
        */
        ```

<hr>

## <p align="center">✨ Encompassed Technologies</p>

- [ ] <b>C Programming Language:</b>
    - [ ] A powerful, low-level language that gives you direct control over memory and hardware. The foundation upon which many modern languages are built
- [ ] <b>CS50 Library:</b>
    - [ ] A beginner-friendly set of tools that simplify input handling and make learning C more accessible
- [ ] <b>GCC Compiler:</b>
    - [ ] Translate human-readable C code into machine code that computers can execute
- [ ] <b>VS Code:</b>
    - [ ] A lightweight but powerful source code editor that provides an integrated terminal, syntax highlighting, extensions for writing and testing code efficiently
- [ ] <b>Terminal/Command Line:</b>
    - [ ] Where programs are compiled (`make program`) and executed (`./program`), turning code into action
