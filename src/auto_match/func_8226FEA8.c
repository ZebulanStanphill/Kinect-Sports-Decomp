typedef struct Node_8226FEA8 {
    struct Node_8226FEA8 *first;   /* 0x00 */
    struct Node_8226FEA8 *prev;    /* 0x04 */
    unsigned int id;               /* 0x08 */
} Node_8226FEA8;

typedef struct Owner_8226FEA8 {
    char pad0[0x94];
    int dirty;                     /* 0x94 */
    char pad98[0xa8 - 0x98];
    Node_8226FEA8 *list;           /* 0xa8 */
} Owner_8226FEA8;

extern Owner_8226FEA8 *fn_82270B70(void);
extern int fn_82F64988(void *dst, int size, const void *src);

static int Matches_8226FEA8(Node_8226FEA8 *n, unsigned int id)
{
    return (id == 0 ? *(unsigned int *)((char *)n + 0x10b4) : id - n->id) == 0;
}

void fn_8226FEA8(unsigned int id, const void *src, int which)
{
    Owner_8226FEA8 *o;
    Node_8226FEA8 *n;

    o = fn_82270B70();
    n = o->list;
    while (n != o->list->first) {
        n = n->prev;
        if (Matches_8226FEA8(n, id)) {
            fn_82F64988(which != 0 ? (char *)n + 0x34 : (char *)n + 0x834,
                        0x400, src);
            o->dirty = 1;
            return;
        }
    }
}
