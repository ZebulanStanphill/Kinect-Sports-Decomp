typedef struct Sub {
    short g, h, i, j;
} Sub;

typedef struct Elem {
    int a, b, c, d, e, f;
    Sub s;
    short x, y;
} Elem;

typedef struct Block {
    Elem e[127];
    struct Block *next;
} Block;

typedef struct Pool {
    Block *head;
    Block *cur;
    unsigned int used;
    Elem *free;
    int heap;
} Pool;

extern Block *fn_8267BED0(int, int, int *);

void fn_827B86F8(Pool *pool, Elem *src)
{
    Elem *e;
    Block *b;
    unsigned int n;
    unsigned int used;
    int tag;

    e = pool->free;
    if (e != 0) {
        pool->free = *(Elem **)e;
    } else {
        used = pool->used;
        if (used < 127) {
            e = pool->cur->e;
            n = used + 1;
            e += used;
        } else {
            tag = 0xc3;
            e = (Elem *)fn_8267BED0(pool->heap, 0x11e0, &tag);
            ((Block *)e)->next = 0;
            if (pool->cur != 0) {
                pool->cur->next = (Block *)e;
            } else {
                pool->head = (Block *)e;
            }
            n = 1;
            pool->cur = (Block *)e;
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
}
