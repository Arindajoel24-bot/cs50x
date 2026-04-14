#include <cs50.h>
#include <stdio.h>

int valid_triangle(int a, int b, int c);

int main(void)
{
    int a = get_int("Side A: ");
    int b = get_int("Side B: ");
    int c = get_int("Side C: ");

    if (valid_triangle(a, b, c))
    {

        printf("True.\n");
    }
    else
    {

        printf("Falsee.\n");
    }
}

int valid_triangle(int a, int b, int c)
{
    if (a < b + c && b < a + c && c < a + b)
    {
        return true;
    }
    else
    {
        return false;
    }
}
