typedef struct Chunk_82AE7208 {
    int pad0;
    int pad4;
    int count;
    int cap;
    int data[1];
} Chunk_82AE7208;

typedef struct Obj_82AE7208 {
    char pad[0x9b4];
    unsigned int *list;
} Obj_82AE7208;

extern unsigned int *fn_82AC6560(Obj_82AE7208 *o, int size, int tag);
extern Chunk_82AE7208 *fn_82AD6090(void *list, int n);

static void Push(Obj_82AE7208 *o, int val)
{
    unsigned int *n = o->list;
    Chunk_82AE7208 *c;
    unsigned int u;

    if ((n[1] & 1) == 0) {
        u = n[0] & 0xfffffffe;
        c = (Chunk_82AE7208 *)(u - 4);
        if (c != 0 && (unsigned int)(c->count + 1) <= (unsigned int)c->cap) {
            goto have;
        }
    }
    c = fn_82AD6090(n, 1);
have:
    {
        int *slot = &c->data[c->count++];
        *slot = val;
    }
}

void fn_82AE7208(Obj_82AE7208 *o, int a, int b)
{
    if (o->list == 0) {
        unsigned int *n = fn_82AC6560(o, 8, 0x2e);
        o->list = n;
        n[1] = (unsigned int)n | 1;
        n[0] = (unsigned int)(n + 1) | 1;
    }
    Push(o, a);
    Push(o, b);
}
