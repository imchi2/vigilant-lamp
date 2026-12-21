#ifndef CKIO_H
#define CKIO_H


#include "gamesio.h"


typedef enum{
    /* Kitty interactions */
    CKIO_FEED       = 0x01,
    CKIO_PLAY       = 0x02,
    CKIO_SLEEP      = 0x03,
    CKIO_PET        = 0x04,
    CKIO_WAIT       = 0x05,


    /* Information */
    CKIO_STATUS     = 0x10,
    CKIO_HELP       = 0x11,


    /* Persistence */
    CKIO_SAVE       = 0x20,
    CKIO_LOAD       = 0x21,


    /* Game control */
    CKIO_RESET      = 0x30,
    CKIO_QUIT       = 0x31,


    /* Invalid command */
    CKIO_INVALID    = 0xFD,


} ckio_user_action;


/* Command decoding */
ckio_user_action ckio_decode_action(char input);


/* Input interface */
gamesio_status ckio_get_user_input(
    ckio_user_action *action
);


#endif