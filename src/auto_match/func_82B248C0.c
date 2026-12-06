typedef struct Chunk_82B248C0 {
    int pad0;
    int pad4;
    int count;
    int cap;
    int data[1];
} Chunk_82B248C0;

typedef struct Rec_82B248C0 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Rec_82B248C0;

typedef struct RecChunk_82B248C0 {
    int pad0;
    int pad4;
    int count;
    int cap;
    Rec_82B248C0 data[1];
} RecChunk_82B248C0;

extern void fn_82B82D28(unsigned int, void *, unsigned int *, unsigned int *, unsigned int *, int, void *,
                        int);
extern unsigned int *fn_82ABE250(void *ctx, int size, int tag);
extern Chunk_82B248C0 *fn_82AD6090(void *list, int n);
extern RecChunk_82B248C0 *fn_82B4B410(void *list, int n);
extern void fn_82B24828(void *, void *, unsigned int, unsigned int, void *, void *);

void fn_82B248C0(void *ctx, unsigned int *tbl, int idx, void *key, unsigned int *ptrs, unsigned int *recs,
                 void *extra)
{
    unsigned int first;
    unsigned int second;
    unsigned int third;

    fn_82B82D28(tbl[idx + 0xb], key, &first, &second, &third, 0, tbl, 0);
    if (third != 0 || (*(unsigned int *)(first + 8) & 0x3f80) != 0x100) {
        RecChunk_82B248C0 *c;
        Rec_82B248C0 *slot;
        Rec_82B248C0 t;

        t.a = first;
        t.b = second;
        t.c = third;
        if ((recs[1] & 1) == 0) {
            c = (RecChunk_82B248C0 *)((recs[0] & 0xfffffffe) - 4);
            if (c != 0 && (unsigned int)(c->count + 1) <= (unsigned int)c->cap) {
                goto have_rec;
            }
        }
        c = fn_82B4B410(recs, 1);
    have_rec:
        slot = &c->data[c->count++];
        *slot = t;
    } else {
        unsigned int *node = fn_82ABE250(ctx, 8, 0x33);
        Chunk_82B248C0 *c;

        node[1] = (unsigned int)node | 1;
        node[0] = (unsigned int)(node + 1) | 1;
        if ((ptrs[1] & 1) == 0) {
            c = (Chunk_82B248C0 *)((ptrs[0] & 0xfffffffe) - 4);
            if (c != 0 && (unsigned int)(c->count + 1) <= (unsigned int)c->cap) {
                goto have_ptr;
            }
        }
        c = fn_82AD6090(ptrs, 1);
    have_ptr:
        {
            int *slot = &c->data[c->count++];
            *slot = (int)node;
        }
        fn_82B24828(ctx, node, first, second, tbl, extra);
    }
}
