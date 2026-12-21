static char* s_sensitivity_list[] = {
    "feed", "f",
    "play", "p",
    "quit", "q"
};

/**
 * user input = get_raw_input()
 * sanitized user input = sanitize(user input)
 * if sanitized user input in sensitivity list do
 *      determine action
 *      return action
 */