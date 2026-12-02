#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Returns 1 if the player wins, 2 for a tie, and 0 if the computer wins. */
static int judge(char player, char computer)
{
    if (player == computer) {
        return 2;
    }

    if ((player == 's' && computer == 'p') ||
        (player == 'p' && computer == 'r') ||
        (player == 'r' && computer == 's')) {
        return 1;
    }

    return 0;
}

int main(void)
{
    const char choices[] = {'s', 'r', 'p'};
    char player;
    char computer;

    srand((unsigned int)time(NULL));

    printf("Choose:\n  s = scissors\n  r = rock\n  p = paper\n> ");

    if (scanf(" %c", &player) != 1) {
        fprintf(stderr, "Could not read a choice.\n");
        return 1;
    }

    player = (char)tolower((unsigned char)player);
    if (player != 's' && player != 'r' && player != 'p') {
        fprintf(stderr, "Invalid choice '%c'. Use s, r, or p.\n", player);
        return 1;
    }

    computer = choices[rand() % 3];
    printf("You chose %c, the computer chose %c.\n", player, computer);

    switch (judge(player, computer)) {
    case 1:
        printf("You win!\n");
        break;
    case 2:
        printf("It's a tie.\n");
        break;
    default:
        printf("You lose.\n");
        break;
    }

    return 0;
}
