typedef struct Sub_827B86F8 {
    short g;
    short h;
    short i;
    short j;
} Sub_827B86F8;

typedef struct Elem_827B86F8 {
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    Sub_827B86F8 s;
    short x;
    short y;
} Elem_827B86F8;

typedef struct Block_827B86F8 {
    Elem_827B86F8 e[127];
    struct Block_827B86F8 *next;
} Block_827B86F8;

typedef struct Pool_827B86F8 {
    Block_827B86F8 *head;
    Block_827B86F8 *cur;
    unsigned int used;
    Elem_827B86F8 *free;
    int heap;
} Pool_827B86F8;

extern Block_827B86F8 *fn_8267BED0(int heap, int size, int *tag);

Elem_827B86F8 *fn_827B86F8(Pool_827B86F8 *pool, Elem_827B86F8 *src)
{
    Elem_827B86F8 *e;
    unsigned int n;
    unsigned int used;
    int tag;

    e = pool->free;
    if (e != 0) {
        pool->free = *(Elem_827B86F8 **)e;
    } else {
        used = pool->used;
        if (used < 127) {
            e = pool->cur->e;
            n = used + 1;
            e += used;
        } else {
            int heap;
            tag = 0xc3;
            heap = pool->heap;
            e = (Elem_827B86F8 *)fn_8267BED0(heap, 0x11e0, &tag);
            ((Block_827B86F8 *)e)->next = 0;
            if (pool->cur != 0) {
                pool->cur->next = (Block_827B86F8 *)e;
            } else {
                pool->head = (Block_827B86F8 *)e;
            }
            n = 1;
            pool->cur = (Block_827B86F8 *)e;
        }
        pool->used = n;
    }
    e->a = src->a;
    e->b = src->b;
    e->c = src->c;
    e->d = src->d;
    e->e = src->e;
    e->f = src->f;
    e->s = src->s;
    {
        short t = src->y;
        e->x = src->x;
        e->y = t;
    }
    return e;
}
