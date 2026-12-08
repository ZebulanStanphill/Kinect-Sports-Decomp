typedef struct Entry_827EFC90 {
    int a;
    int b;
} Entry_827EFC90;

typedef struct Obj_827EFC90 {
    char pad000[0x114];
    void (**handlers)(void);  /* 0x114 */
    int pad118;
    unsigned short *ids;      /* 0x11c */
    Entry_827EFC90 *entries;  /* 0x120 */
    unsigned short count;     /* 0x124 */
} Obj_827EFC90;

extern char lbl_8320A3E0[];
extern void fn_827EF888(void);
extern void *fn_82811438(void *buf, int *code, int n);
extern void *fn_82811080(void *heap, unsigned int size, void *params);
extern void fn_82811238(void *heap, void *block, void *params);

void fn_827EFC90(Obj_827EFC90 *self, unsigned short id, int a, int b)
{
    void (**old)(void) = self->handlers;
    void (**handlers)(void);
    unsigned short *ids;
    Entry_827EFC90 *entries;
    unsigned short *oldIds;
    Entry_827EFC90 *oldEntries;
    char buf[32];

    self->count++;
    {
        int code = 0;
        handlers = (void (**)(void))fn_82811080(lbl_8320A3E0, self->count * 0xe + 2, fn_82811438(buf, &code, 0x10));
    }
    oldIds = self->ids;
    oldEntries = self->entries;
    self->handlers = handlers;
    ids = (unsigned short *)(handlers + self->count);
    self->ids = ids;
    entries = (Entry_827EFC90 *)(ids + self->count + 1);
    self->entries = entries;
    if (oldIds != 0) {
        while (*oldIds < id) {
            *handlers++ = fn_827EF888;
            *ids++ = *oldIds;
            entries->a = oldEntries->a;
            entries->b = oldEntries->b;
            oldEntries++;
            entries++;
            oldIds++;
        }
    }
    {
        Entry_827EFC90 entry;
        entry.a = a;
        entry.b = b;
        *handlers++ = fn_827EF888;
        *ids++ = id;
        *entries++ = entry;
    }
    if (oldIds != 0 && *oldIds < 0xffff) {
        do {
            *handlers++ = fn_827EF888;
            *ids++ = *oldIds;
            *entries++ = *oldEntries++;
        } while (*++oldIds < 0xffff);
    }
    *ids = 0xffff;
    if (old != 0) {
        int code = 3;
        fn_82811238(lbl_8320A3E0, old, fn_82811438(buf, &code, 0x10));
    }
}
