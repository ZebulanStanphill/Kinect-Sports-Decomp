typedef struct Chunk_82BD4208 {
    int flag;
    unsigned pos;
    unsigned buf;
    unsigned end;
} Chunk_82BD4208;

typedef struct Node_82BD4208 {
    Chunk_82BD4208 *chunk;
    struct Node_82BD4208 *next;
} Node_82BD4208;

typedef struct Flags_82BD4208 {
    char pad[0xec];
    unsigned w;
} Flags_82BD4208;

typedef struct Obj_82BD4208 {
    char pad0[4];
    unsigned *w4;
    char pad8[0x20 - 8];
    Flags_82BD4208 *w20;
    char pad24[0x34 - 0x24];
    Node_82BD4208 *w34;
} Obj_82BD4208;

extern void *memcpy(void *, const void *, unsigned);

int fn_82BD4208(Obj_82BD4208 *o, char *dst, unsigned *cap, int *count)
{
    unsigned used = 0;
    int r = 0x8000000a;
    Node_82BD4208 *n;
    Chunk_82BD4208 *c;
    unsigned len;
    unsigned diff;
    unsigned p;

    if (count != 0)
        *count = 0;
    n = o->w34;
    while (n != 0) {
        c = n->chunk;
        if (c->flag != 0) {
            len = c->end - c->pos + 2;
            if (len > *cap - used) {
                if (used == 0) {
                    r = 0x8007000e;
                    used = len;
                }
                goto store;
            }
            memcpy(dst + used, (char *)(c->buf + c->pos - 2), len);
            used += len;
            r = 0;
            if (count != 0)
                (*count)++;
            c = n->chunk;
            diff = len - 2;
            p = c->pos;
            c->pos = (p + diff < c->end) ? (p + diff) : c->end;
            if (c->pos == n->chunk->end) {
                n->chunk->flag = 0;
                n = n->next;
            }
        } else {
            n = n->next;
        }
    }
    o->w20->w = o->w20->w & ~(1 << *o->w4);
store:
    *cap = used;
    return r;
}
