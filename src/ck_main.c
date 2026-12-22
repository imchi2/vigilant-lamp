#include <stdio.h>

#include "ckio.h";
#include "ckkitty.h"

#define MIN(X, Y) (((X) < (Y)) ? (X) : (Y))
#define MAX(X, Y) (((X) >= (Y)) ? (X) : (Y))

/********************* */
/*PROCEDURES*/
void draw_cat(void);

typedef struct
{
    int energy;    // [0-100] 100 means charged
    int happiness; // [0-100] 100 happy
    int hunger;    // [0-100] 100 means full
} Cat;

Cat cat = {
    .energy = 100,
    .happiness = 100,
    .hunger = 100};

/**
 * set of user inputs:
 *      f -> feed the cat
 *          - decrease hunger
 *      p -> play with the cat
 *          - increase happiness
 *      q -> quit
 *          - close the loop and the program
 */
int main()
{
    // do application set up here if you need it
    // eg restore game state from a file
    char user_input = '\0';

    while (user_input != 'q')
    {
        input = get_user_input()
        if input = CKIO_QUIT then quit
        ckk_update_kitty(input)
//         draw_cat();
//         printf("enter a character: ");

//         /**
//          * " f" ->"f"
//          * "\n f" -> "f"
//          * "\t\r f" -> "f"
//          * 1. "fp" -> "f"
//          * 2. "p" -> "p"
//          */
//         // TODO: replace with get_user_input()
//         if (scanf(" %c", &user_input) != 1) {
//             break;
//         }


//         if (user_input == 'p')
//         {
//             printf("the user played with the cat\n");
//             cat.happiness = MIN(100, cat.happiness + 10);
//             cat.energy = MAX(0, cat.energy - 10);
//             cat.hunger = MAX(0, cat.hunger - 10);
//         }

//         if (user_input == 'f')
//         {
           
//             printf("the user fed the cat\n");
//             cat.hunger = MIN(100, cat.hunger + 10);
//         }

//         printf("cat :: hunger: %d happiness: %d energy: %d\n",
//                cat.hunger,
//                cat.happiness,
//                cat.energy);

//         if (cat.energy == 0)
//         {
//             printf("the cat went to sleep\n");
//             cat.energy = 100;
//         }
//         //---------------------------------
//     }
// }

// void draw_cat(void)
// {

//     printf("\n");
//     printf(" /\\_/\\\n");

//     if (cat.energy <= 20) {
//         printf("( -.- ) Zzz...\n");
//     }

//     else if (cat.hunger <= 20) {
//         printf("( T.T ) Hungry...\n");
//     }

//     else if (cat.happiness >= 80) {
//         printf("( ^.^ ) Happy!\n");
//     }

//     else {
//         printf("( o.o )\n");
//     }

//     printf(" > ^ <\n");
}