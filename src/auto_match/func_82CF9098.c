typedef struct Node_82CF9098 {
    struct Node_82CF9098 *next;
} Node_82CF9098;

typedef struct Space_82CF9098 {
    char *cursor;
    char *end;
} Space_82CF9098;

typedef struct Bucket_82CF9098 {
    Node_82CF9098 *head;  /* 0x00 */
    int size;             /* 0x04 */
    int pad08[6];         /* 0x08 */
    Space_82CF9098 space; /* 0x20 */
    int count;            /* 0x28 */
} Bucket_82CF9098;

typedef struct IfaceVtbl_82CF9098 {
    void (*slot0)(struct Iface_82CF9098 *);
    void *(*Alloc)(struct Iface_82CF9098 *, int size);
} IfaceVtbl_82CF9098;

typedef struct Iface_82CF9098 {
    IfaceVtbl_82CF9098 *vt;
} Iface_82CF9098;

typedef struct Alloc_82CF9098 {
    int pad00;                    /* 0x00 */
    char cs[0x1c];                /* 0x04 */
    int total;                    /* 0x20 */
    unsigned int peak;            /* 0x24 */
    int pad28;                    /* 0x28 */
    Iface_82CF9098 iface;         /* 0x2c */
    int pad30[47];                /* 0x30 */
    int limit;                    /* 0xec */
    Bucket_82CF9098 *buckets[35]; /* 0xf0 */
    char pad17C[0x780];           /* 0x17c */
    unsigned int softLimit;       /* 0x8fc */
} Alloc_82CF9098;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void *fn_82D01B18(Bucket_82CF9098 *bucket);
extern void fn_82D02610(int reason);

void fn_82CF9098(Alloc_82CF9098 *o, void **out, int count, int size)
{
    void *cs;
    unsigned int used;

    cs = o->cs;
    RtlEnterCriticalSection(cs);
    if (size <= 0x220) {
        void **end = out + count;
        Bucket_82CF9098 *b = o->buckets[(size + 0xf) >> 4];
        int old = b->count;
        void **cur = out;
        void **start;
        Node_82CF9098 *node = b->head;

        while (cur < end && node != 0) {
            *cur++ = node;
            node = node->next;
        }
        b->head = node;
        b->count -= cur - out;
        start = cur;
        while (cur < end) {
            Space_82CF9098 *space = &b->space;
            if (b->space.cursor < b->space.end) {
                do {
                    if (cur >= end) {
                        break;
                    }
                    *cur++ = b->space.cursor;
                    b->space.cursor += b->size;
                } while (space->cursor < space->end);
                b->count -= cur - start;
                start = cur;
            } else {
                *cur++ = fn_82D01B18(b);
                start = cur;
            }
        }
        o->total += (b->count - old) * b->size;
    } else {
        int i;
        for (i = 0; i < count; i++) {
            *out++ = o->iface.vt->Alloc(&o->iface, size);
        }
    }
    used = o->limit - o->total;
    o->peak = used > o->peak ? used : o->peak;
    if (used >= o->softLimit) {
        fn_82D02610(1);
    }
    RtlLeaveCriticalSection(cs);
}
