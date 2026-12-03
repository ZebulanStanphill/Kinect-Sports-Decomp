#include <string.h>

struct Node_82694C88 {
    const char *str;     /* 0x0 */
    void *owner;         /* 0x4 */
    unsigned int refs;   /* 0x8 */
    unsigned int hash;   /* 0xc */
    unsigned int length; /* 0x10 */
};

struct Manager_82694C88;

struct Page_82694C88 {
    Manager_82694C88 *manager;
};

extern "C" Node_82694C88 *fn_826947E8(Manager_82694C88 *m, const char *a, unsigned int alen, const char *b,
                                      unsigned int blen);

#define PAGE_OF_82694C88(p) ((Page_82694C88 *)((unsigned int)(p) & ~0x3ffu))

struct String_82694C88 {
    Node_82694C88 *node;

    String_82694C88(Node_82694C88 *n) : node(n)
    {
        n->refs++;
    }
};

extern "C" String_82694C88 fn_82694C88(const String_82694C88 *self, const char *s)
{
    unsigned int len = strlen(s);
    Node_82694C88 *n = self->node;
    return String_82694C88(fn_826947E8(PAGE_OF_82694C88(n)->manager, n->str, n->length, s, len));
}
