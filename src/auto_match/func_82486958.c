#include <string.h>

char fn_82486958(char *self)
{
    char *haystack = self + 0x234;
    int isBowling;

    if (strstr(haystack, "boxing") != 0) {
        return 5;
    }
    if (strstr(haystack, "football") != 0) {
        return 4;
    }
    if (strstr(haystack, "volleyball") != 0) {
        return 0;
    }
    if (strstr(haystack, "tabletennis") != 0) {
        return 3;
    }
    isBowling = 0 != strstr(haystack, "bowling");
    return isBowling ? 1 : 2;
}
