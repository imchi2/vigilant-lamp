/**
 * Define the public interface for libckio
 */

typedef enum {
    /* Basic interactions */
    CKIO_FEED       = 0x01,
    CKIO_PLAY       = 0x02,
    CKIO_SLEEP      = 0x03,
    CKIO_PET        = 0x04,
    CKIO_WAIT       = 0x05,

    /* Informarion and display */
    CKIO_STATUS     = 0x10,
    CKIO_HELP       = 0x11,

    /* File operations */
    CKIO_SAVE       = 0x20,
    CKIO_LOAD       = 0x21,

    /* Game control */
    CKIO_RESET      = 0x30,
    CKIO_QUIT       = 0x31,

    /* Input-handling states */
    CKIO_INVALID    = 0xFD,
    CKIO_EOF        = 0xFE,
    CKIO_ERROR      = 0xFF,

} ckio_user_action;


ckio_user_action action = ckio_get_user_input();

switch (action) {
    case CKIO_FEED:
        printf("the user fed the cat\n");
            cat.hunger = MIN(100, cat.hunger + 10); 
            // Feed the cat
        break;

    case CKIO_PLAY:
        printf("the user played with the cat\n");
            cat.happiness = MIN(100, cat.happiness + 10);
            cat.energy = MAX(0, cat.energy - 10);
            cat.hunger = MAX(0, cat.hunger - 10);
            // Play with the cat
        break;

    case CKIO_QUIT:
        printf("Goodbye!\n");
        return 0;

    default:
        printf("Invalid input\n");
        break;

}

ckio_write_file() ...

ckio_