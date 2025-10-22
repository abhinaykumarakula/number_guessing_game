// AUTHOR = ABHINAY
// OBJECTIVE = number guessing game

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));

    int guess, no_of_guesses, random_number;

    random_number = rand() % 101;

    printf("==== WELCOME TO NUMBER GUESSING GAME ==== \n");
    printf("loading...\n");

    do
    {
        printf("i choosed a number between 0 to 100!\n");
        printf("enter your guess : \n");
        scanf("%d", &guess);

        if (guess > random_number)
        {
            printf("higher value! enter a lower number please\n");
        }

        else if (guess < random_number)
        {
            printf("lower value! enter a higher number please\n");
        }

        else if (guess == random_number)
        {
            printf("you're correct i selected %d\n", random_number);
            printf("you guessed it correct in %d guesses", no_of_guesses);
            break;
        }
        no_of_guesses += 1;

    } while (guess != random_number);
    return 0;
}
