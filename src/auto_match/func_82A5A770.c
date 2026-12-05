typedef struct Entry_82A5A770 {
    unsigned int id;
    struct Entry_82A5A770 *next;
} Entry_82A5A770;

typedef struct Owner_82A5A770 {
    char pad0[0x84];
    char listA[0xcc];         /* 0x84 */
    Entry_82A5A770 *entriesA; /* 0x150 */
    char pad154[0xc];
    char listB[0xcc];         /* 0x160 */
    Entry_82A5A770 *entriesB; /* 0x22c */
} Owner_82A5A770;

extern void fn_82A40B38(void *list, Entry_82A5A770 *entry);

static __forceinline Entry_82A5A770 *Find(Entry_82A5A770 *e, unsigned int id)
{
    while (e != 0) {
        if (e->id == id)
            return e;
        e = e->next;
    }
    return 0;
}

void fn_82A5A770(Owner_82A5A770 *self, unsigned int id)
{
    Entry_82A5A770 *e;

    e = Find(self->entriesB, id);
    if (e != 0)
        fn_82A40B38(self->listB, e);
    e = Find(self->entriesA, id);
    if (e != 0)
        fn_82A40B38(self->listA, e);
}
