#include "common_local_source_1073741824531.h"

/* Returns a pointer to the last occurrence of c in the string s, or NULL if it does not occur. */
char *stringFindLastChar(char *str, int ch) {
    char *start = str;
    while (*str++) {
    }
    str--;
    while (str != start && *str != (char) ch) {
        str--;
    }
    if (*str == (char) ch) {
        return str;
    }
    return 0;
}
