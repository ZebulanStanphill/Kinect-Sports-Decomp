#include <string.h>

struct Node_82710118 {
    const char *str;   /* 0x0 */
    void *owner;       /* 0x4 */
    unsigned int refs; /* 0x8 */
};

extern "C" Node_82710118 *fn_82694610(void *table, const char *s, int len);

struct Strings_82710118 {
    Node_82710118 *empty; /* 0x000 */
    char pad4[0x248];
    char table[4]; /* 0x24c */

    __forceinline Node_82710118 *Find(const char *s, int len)
    {
        return fn_82694610(table, s, len);
    }
};

struct Owner_82710118 {
    int unk0;
    int unk4;
    Strings_82710118 strings; /* 0x8 */
};

struct Holder_82710118 {
    Owner_82710118 *owner;
};

struct String_82710118 {
    Node_82710118 *node;

    String_82710118(Node_82710118 *n) : node(n)
    {
        n->refs++;
    }
};

extern "C" String_82710118 fn_82710118(const Holder_82710118 *holder, const char *s, const char *end)
{
    int len = end == 0 ? strlen(s) : end - s;

    if (len < 0) {
        len = 0;
    }
    if (len > 0) {
        return String_82710118(holder->owner->strings.Find(s, len));
    }
    return String_82710118(holder->owner->strings.empty);
}
