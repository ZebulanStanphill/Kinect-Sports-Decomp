typedef struct Node_82AD8EB8 {
    char pad0[0x8];
    unsigned int flags; /* 0x08 */
    char padc[0x1c];
    unsigned int next; /* 0x28, bit 0 tags the list end */
} Node_82AD8EB8;

typedef struct List_82AD8EB8 {
    unsigned int f0;
    unsigned int first; /* bit 0 tags an empty list */
} List_82AD8EB8;

typedef struct Owner_82AD8EB8 {
    unsigned int f0;
    unsigned int next;      /* 0x04, bit 0 tags the list end */
    char pad8[0x8];
    List_82AD8EB8 lists[3]; /* 0x10 */
} Owner_82AD8EB8;

typedef struct Self_82AD8EB8 {
    unsigned int f0;
    unsigned int owners; /* 0x04, bit 0 tags an empty list */
    char pad8[0x20];
    unsigned int flags; /* 0x28 */
} Self_82AD8EB8;

extern void fn_82AD84B0(Self_82AD8EB8 *self);

static __forceinline unsigned int Untag(unsigned int link)
{
    if ((link & 1) == 0) {
        return link;
    } else {
        return 0;
    }
}

void fn_82AD8EB8(Self_82AD8EB8 *self)
{
    unsigned int link;

    if ((self->flags & 0x800100) == 0)
        return;
    link = self->owners;
    if ((link & 1) != 0 || link == 0) {
        fn_82AD84B0(self);
        return;
    }
    do {
        Owner_82AD8EB8 *owner = (Owner_82AD8EB8 *)link;
        List_82AD8EB8 *list;
        unsigned int node;

        if ((owner->lists[0].first & 1) != 0) {
            if ((owner->lists[1].first & 1) != 0) {
                list = &owner->lists[2];
                node = list->first;
            } else {
                list = &owner->lists[1];
                node = list->first;
            }
        } else {
            list = &owner->lists[0];
            node = list->first;
        }
        node = Untag(node);
        while (node != 0) {
            Node_82AD8EB8 *n = (Node_82AD8EB8 *)node;

            n->flags &= ~0x18000000;
            node = ((Node_82AD8EB8 *)(node & ~1))->next;
            if ((node & 1) != 0 || node == 0) {
                if (list == &owner->lists[2]) {
                    break;
                }
                if (list != &owner->lists[1] && (owner->lists[1].first & 1) == 0) {
                    list = &owner->lists[1];
                    node = list->first;
                } else {
                    list = &owner->lists[2];
                    node = list->first;
                }
                if ((node & 1) != 0) {
                    break;
                }
            }
        }
        link = ((Owner_82AD8EB8 *)(link & ~1))->next;
    } while ((link & 1) == 0 && link != 0);
    fn_82AD84B0(self);
}
