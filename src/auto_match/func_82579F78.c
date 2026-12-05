#include <string.h>

extern const char *fn_82579DB0(void *self, const char *key);
extern int stricmp(const char *, const char *);
extern const char lbl_82196F18[];
extern const char lbl_821C5500[];

/* Reads a flag value; a missing or empty value counts as set. */
unsigned char fn_82579F78(void *self, const char *key)
{
    const char *text = fn_82579DB0(self, key);

    if (text == 0) {
        return 1;
    }
    if (strlen(text) == 0) {
        return 1;
    }
    if (stricmp(lbl_82196F18, text) == 0) {
        return 1;
    }
    return 0 == strcmp(lbl_821C5500, text);
}
