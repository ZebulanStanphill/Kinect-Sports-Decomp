/* Compares two parameter descriptors: same name, the same number of names, and equal values.
   A type-9 value is a name reference: equal when both name the entry at the same position in
   their own name lists (the counter starts at 1 and is stepped back once between the lists,
   which the compiler keeps as a separate subtract), otherwise when the strings are equal. */
#include <string.h>

typedef struct Value_828F53E0 {
    char pad0[0xc];
    struct Value_828F53E0 *next; /* 0x0c */
    int type;                    /* 0x10 */
    int pad14;

    union {
        unsigned int u;
        unsigned char bytes[4];
        double d;
        const char *str;
    } v; /* 0x18 */
} Value_828F53E0;

typedef struct Desc_828F53E0 {
    const char *name;
    Value_828F53E0 *names;
    Value_828F53E0 *values;
} Desc_828F53E0;

int fn_828F53E0(void *self, const Desc_828F53E0 *a, const Desc_828F53E0 *b)
{
    Value_828F53E0 *p;
    Value_828F53E0 *q;
    Value_828F53E0 *n;
    int eq;

    if (strcmp(a->name, b->name) == 0) {
        p = a->names;
        q = b->names;
        while (p != 0 && q != 0) {
            p = p->next;
            q = q->next;
        }
        if (p == 0 && q == 0) {
            for (p = a->values, q = b->values; p != 0; p = p->next, q = q->next) {
                if (q == 0)
                    return 0;
                if (p->type != q->type)
                    return 0;
                switch (p->type) {
                case 0:
                case 2:
                case 3:
                case 4:
                    eq = p->v.u == q->v.u;
                    break;
                case 1:
                    if (p->v.bytes[0] != q->v.bytes[0] || p->v.bytes[1] != q->v.bytes[1] ||
                        p->v.bytes[2] != q->v.bytes[2] || p->v.bytes[3] != q->v.bytes[3])
                        return 0;
                    continue;
                case 5:
                case 6:
                case 7:
                case 8:
                    if (p->v.d != q->v.d)
                        return 0;
                    continue;
                case 9: {
                    int found = 0;
                    int idx;
                    n = a->names;
                    idx = 1;
                    for (; n != 0; n = n->next) {
                        if (strcmp(p->v.str, n->v.str) == 0) {
                            found = 1;
                            break;
                        }
                        idx++;
                    }
                    n = b->names;
                    idx--;
                    for (; n != 0; n = n->next) {
                        if (strcmp(q->v.str, n->v.str) == 0) {
                            found = 1;
                            break;
                        }
                        idx--;
                    }
                    if (found)
                        eq = 0 == idx;
                    else
                        eq = strcmp(p->v.str, q->v.str) == 0;
                    break;
                }
                case 10:
                case 11:
                    eq = strcmp(p->v.str, q->v.str) == 0;
                    break;
                default:
                    eq = 1;
                    break;
                }
                if (!eq)
                    return 0;
            }
            if (q == 0)
                return 1;
        }
    }
    return 0;
}
