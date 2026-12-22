#include "ckio.h"

typedef struct
{
    char *pattern;
    CKIO_user_action action;
} action_map;

static action_map s_sensibity_list[] = {
    {"feed", CKIO_FEED},
    {"f", CKIO_FEED},
    {"play", CKIO_PLAY},
    {"p", CKIO_PLAY},
    {"quit", CKIO_QUIT},
    {"q", CKIO_QUIT}
};

// map raw user input to a ckio_user_action type
static CKIO_user_action from_input(char *input) {
    // look in sensitivity list
    // if input string is in the list, return the action

    // loop through the list
    // if string found -> return action at index i
}


CKIO_user_action CKIO_get_user_input(void) {
    /*
    take in a string from stdin or a file

    return from_input(input);
    */
}
