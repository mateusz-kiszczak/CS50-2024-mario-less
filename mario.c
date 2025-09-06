#include <cs50.h>
#include <stdio.h>

// Declare "print_row" function
void print_row(int bricks, int spaces);

// Main function
int main(void)
{
    // Declare "height" to store number of rows
    int height;
    // Start do-while loop
    do
    {
        // Get number of rows from user
        height = get_int("Height: ");
    }
    // Accept numbers between 1 and 8 only
    while (height < 1 || height > 8);

    // Rows counter
    int current_row = 0;

    for (int i = 0; i < height; i++)
    {
        print_row(i + 1, height - (current_row + 1));
        current_row++;
    }
}

// Print a single row
void print_row(int bricks, int spaces)
{
    // Print a number of spaces
    for (int i = 0; i < spaces; i++)
    {
        printf(" ");
    }
    // Print a number of bricks
    for (int i = 0; i < bricks; i++)
    {
        printf("#");
    }
    printf("\n");
}
