typedef struct Entry_82A43D78 {
    unsigned int value;
    struct Entry_82A43D78 *next;
} Entry_82A43D78;

typedef struct Chunk_82A43D78 {
    struct Chunk_82A43D78 *chunk;
    Entry_82A43D78 entry;
    unsigned int pad;
} Chunk_82A43D78;

typedef struct List_82A43D78 {
    Entry_82A43D78 *free;
    Chunk_82A43D78 *chunks;
    char pad[0x18];
    unsigned int lim;
    unsigned int cur;
} List_82A43D78;

extern int KeGetCurrentProcessType(void);
extern void *fn_82A3FF60(void *, int, int, int);
extern int fn_82A1F2B8(const char *);
extern void __debugbreak(void);
extern char lbl_83219D50[];

Entry_82A43D78 *fn_82A43D78(List_82A43D78 *l)
{
    int low;
    Chunk_82A43D78 *c;
    Entry_82A43D78 *e;
    Entry_82A43D78 *r;

    low = 0;
    if (l->cur < l->lim && KeGetCurrentProcessType() != 2) {
        low = 1;
    }
    if (l->free == 0 || low != 0) {
        if (l->cur + 1 <= 0x40) {
            c = (Chunk_82A43D78 *)fn_82A3FF60(lbl_83219D50, 0x10, 0x20970000, 0);
            if (c != 0) {
                e = &c->entry;
                e->next = l->free;
                l->free = e;
                c->chunk = l->chunks;
                l->chunks = c;
                l->cur = l->cur + 1;
            }
        } else {
            fn_82A1F2B8("SimpList: non-growable list ran out of room for new elements");
            __debugbreak();
        }
    }
    r = l->free;
    if (r != 0) {
        l->free = r->next;
    } else {
        r = 0;
    }
    return r;
}
