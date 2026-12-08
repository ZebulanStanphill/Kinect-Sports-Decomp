#include <string.h>

typedef struct Value_82936530 {
    unsigned int type;
    int pad;
    const char *str;   /* 0x08 */
} Value_82936530;

extern char lbl_82196F18[];   /* "true" */
extern char lbl_82196F10[];   /* "false" */

extern int fn_82936448(Value_82936530 *value, int *out, int lo, int hi);

int fn_82936530(Value_82936530 *value, int *out)
{
    int b;

    if (value == 0)
        return 0x80004005;
    if (fn_82936448(value, out, 0, 1) >= 0)
        return 0;
    if (value->type != 9)
        return 0x80004005;
    if (strcmp(value->str, lbl_82196F18) == 0) {
        b = 1;
    } else if (strcmp(value->str, lbl_82196F10) == 0) {
        b = 0;
    } else {
        return 0x80004005;
    }
    *out = b;
    return 0;
}
