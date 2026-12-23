#ifndef CKIO_H
#define CKIO_H

typedef enum
{
    CKIO_FEED = 0x01, /* Kitty interactions */
    CKIO_PLAY = 0x02,
    CKIO_SLEEP = 0x03,
    CKIO_TOUCH = 0x04,
    CKIO_WAIT = 0x05,
    CKIO_STATUS = 0x10, /* Information */
    CKIO_HELP = 0x11,
    CKIO_SAVE = 0x20, /* Persistence */
    CKIO_LOAD = 0x21,
    CKIO_RESET = 0x30, /* Game control */
    CKIO_QUIT = 0x31,
    CKIO_INVALID = 0xFD, /* Invalid command */
} CKIO_user_action;

/**
 * @brief Get input from stdin and parse it to an action type
 *
 * @return CKIO_user_action
 */
CKIO_user_action CKIO_get_user_action(void);

// TODO: write a function to wrap fwrite
// ? use the same shape as the function you're going to wrap
// ? that is to use the same return type and parameters
// ? for example the function fwrite has this shape
// ?
// ? size_t fwrite( const void* buffer, size_t size, size_t count, FILE* stream );
// ?
// ? So yours will have this shape
// ?
// ? size_t ckio_fwrite( const void* buffer, size_t size, size_t count, FILE* stream);
// ?
// ? essentially, you want a function that has the same semantics as the function you're wrapping
// ? the resulting implementation should look something like this
// ? 
// ? size_t CKIO_fwrite( const void* buffer, size_t size, size_t count, FILE* stream) {
// ?    return fwrite(buffer, size, count, stream);
// ? }
// TODO: write a function to wrap fclose

// TODO: write a function to wrap fopen

#endif