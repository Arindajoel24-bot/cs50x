#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("What's your guess? ");

    if (n == 42)
    {
        printf("You win!\n");
    }
    else
    {
        printf("Try again.\n");
    }
}
