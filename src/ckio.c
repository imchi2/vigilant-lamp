#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "ckio.h"

// utils.h
// Array<T> -> if T is int [1,2,3,4] == Array<int>
#define len_of_array(A) \
    (sizeof(A) / sizeof(*(A)))

// char fname[] = "cullen";
// int nums[] = {1,2,3,4,5};
// len_of_array(nums) -> 5
// len_of_array(fname) -> 7
// for (elem = 0; elem < len_of_array(Arr); elem++)

typedef struct
{
    const char *pattern;
    CKIO_user_action action;
} action_record;

static const action_record s_sensitivity_list[] = {
    {"feed", CKIO_FEED},
    {"f", CKIO_FEED},
    {"play", CKIO_PLAY},
    {"p", CKIO_PLAY},
    {"sleep", CKIO_SLEEP},
    {"s", CKIO_SLEEP},
    {"touch", CKIO_TOUCH},
    {"t", CKIO_TOUCH},
    {"wait", CKIO_WAIT},
    {"w", CKIO_WAIT},
    {"quit", CKIO_QUIT},
    {"q", CKIO_QUIT}
};

// length of list is sizeof list (# of bytes) / sizeof action record (# of bytes for struct)
// get input (scanf) -> santize (convert to lower)
// -> loop thru list -> cmp list[i] w/ sanitize input
// -> return action if found else invalid action

// FeED -> feed
// FEED -> feed
// char lowercase_lut[] = {
//    ['A'] = 'a',
// }
// lowercase_lut['A'] -> 'a'
static void to_lowercase(char *input)
{
    for (size_t i = 0; input[i] != '\0'; i++)
    {
        input[i] = (char)tolower((unsigned char)input[i]);
    }
}

/*
for (int idx = 0; idx < len_of_array(s_sensitivity_list); idx++) {
    if strcmp(s_sensitivity_list[idx].pattern, input) == 0) {
            return s_sensitivity_list[idx].action;
        }
    }
return CKIO_INVALID;
*/

// ref(T) -> ref<T>
// deref(ref<T>) -> T
// ref(T) == &T
// deref(ref<T>) == *ref(T) or *&T

/* Map raw user input to a CKIO_user_action type */
static CKIO_user_action from_input(const char *input)
{
    size_t count = len_of_array(s_sensitivity_list);

    for (size_t i = 0; i < count; i++)
    {
        if (strcmp(input, s_sensitivity_list[i].pattern) == 0)
        {
            return s_sensitivity_list[i].action;
        }
    }

    return CKIO_INVALID;

}


// map raw user input to a ckio_user_action type

    // look in sensitivity list
    // if input string is in the list, return the action

    // loop through the list
    // if string found -> return action at index i


/* Obtain and ecode user input */
CKIO_user_action CKIO_get_user_action(void) {
    /*
    take in a string from stdin or a file
    fgets

    return from_input(input);
    */
   char input[64];

   printf("Enter a command: ");
   fflush(stdout);

   if (fgets(input, sizeof(input), stdin) == NULL)
   {
        if (ferror(stdin))
            fprintf(stderr, "Input error\n");
        
        return CKIO_QUIT;
   }

   /* Remove the trailing newline */
   input[strcspn(input, "\n")] = '\0';

   return from_input(input);

}
