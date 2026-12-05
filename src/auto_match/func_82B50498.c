extern unsigned int *fn_82ABE250(int, int, int);
extern int fn_82AD6090(void *, int);

typedef struct Chunk_82B50498 {
    int pad0;
    int pad4;
    int count;
    int cap;
    int data[1];
} Chunk_82B50498;

typedef struct Obj_82B50498 {
    int alloc;
    unsigned int *list;
} Obj_82B50498;

Obj_82B50498 *fn_82B50498(Obj_82B50498 *o, int val, int alloc)
{
    unsigned int *n;
    Chunk_82B50498 *c;
    unsigned int u;
    o->alloc = alloc;
    n = fn_82ABE250(alloc, 8, 15);
    o->list = n;
    n[1] = (unsigned int)n | 1;
    n[0] = (unsigned int)(n + 1) | 1;
    n = o->list;
    if ((n[1] & 1) == 0) {
        u = n[0] & 0xfffffffe;
        c = (Chunk_82B50498 *)(u - 4);
        if (c != 0 && (unsigned int)(c->count + 1) <= (unsigned int)c->cap)
            goto have;
    }
    c = (Chunk_82B50498 *)fn_82AD6090(n, 1);
have:
    {
        int *slot = &c->data[c->count++];
        *slot = val;
    }
    return o;
}
