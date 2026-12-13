typedef struct Node_825B4B38 {
    struct Node_825B4B38 *prev;
    struct Node_825B4B38 *next;
} Node_825B4B38;

typedef struct {
    int count;
    Node_825B4B38 *head;
    unsigned char *bitmap;
} Level_825B4B38;

typedef struct {
    unsigned levels;
    int f4, f8;
    unsigned base;
    unsigned freebytes;
    int f14, f18;
    Level_825B4B38 *tab;
} Alloc_825B4B38;

extern void fn_825B47E8(Level_825B4B38 *l, Node_825B4B38 *node);
extern void fn_82811500(unsigned char *bitmap, unsigned idx);
extern int fn_828116B8(const unsigned char *bitmap, unsigned idx);

void fn_825B4B38(Alloc_825B4B38 *a, unsigned p)
{
    /* Coalesce a free buddy at each level until the block must be linked. */
    for (;;) {
        unsigned size = 0x1000;
        unsigned lvl = 0;
        unsigned idx = (p - a->base) >> 12;
        unsigned buddy;
        unsigned next_p;
        Node_825B4B38 *node;
        Node_825B4B38 *previous;
        Node_825B4B38 *following;
        Level_825B4B38 *l;

        if (a->levels > 0) {
            do {
                if (fn_828116B8(a->tab[lvl].bitmap, idx) != 0)
                    break;
                size <<= 1;
                idx >>= 1;
                lvl++;
            } while (lvl < a->levels);
        }
        fn_82811500(a->tab[lvl].bitmap, idx);
        if ((idx & 1) == 0) {
            buddy = idx + 1;
            node = (Node_825B4B38 *)(size + p);
            next_p = p;
        } else {
            node = (Node_825B4B38 *)(p - size);
            buddy = idx - 1;
            next_p = (unsigned)node;
        }
        if (lvl == a->levels - 1 || fn_828116B8(a->tab[lvl].bitmap, buddy) != 0) {
            fn_825B47E8(&a->tab[lvl], (Node_825B4B38 *)p);
            a->freebytes = a->freebytes - size;
            return;
        }

        l = &a->tab[lvl];
        previous = node->prev;
        following = node->next;
        if (previous == 0)
            l->head = following;
        else
            previous->next = following;
        if (following != 0)
            following->prev = previous;
        l->count = l->count - 1;
        a->freebytes = a->freebytes + size;
        p = next_p;
    }
}
