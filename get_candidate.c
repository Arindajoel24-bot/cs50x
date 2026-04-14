#include <cs50.h>
#include <stdio.h>
#include <string.h>

typedef struct
{
    string name;
    int votes;
} candidate;

int main(void)
{
    candidate minister;
    minister.name = get_string("Enter the candidate's name: ");
    minister.votes = get_int("Enter the number of votes: ");
    printf("%s has %i votes.\n", minister.name, minister.votes);
}
 // 0r you can create a function to get the candidate's information
#include <cs50.h>
#include <stdio.h>

candidate get_candidate(void)
{
    candidate minister;
    minister.name = get_string("Enter the candidate's name: ");
    minister.votes = get_int("Enter the number of votes: ");
    return minister;
}
