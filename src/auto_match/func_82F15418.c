typedef struct Pool_82F15418 {
    int f0;
    unsigned int size; /* 0x4 */
    int f8;            /* 0x8 */
    int count;         /* 0xc */
    char pad10[0x28 - 0x10];
    void *items[11]; /* 0x28 */
    void *buf;       /* 0x54 */
    void *cur;       /* 0x58 */
} Pool_82F15418;

extern void *fn_8265C940(unsigned int size, int tag);
extern void *fn_82F151B8(void *mem, int index, Pool_82F15418 *pool, int *err);

Pool_82F15418 *fn_82F15418(Pool_82F15418 *t, unsigned int size, int *err)
{
    int i;
    void *mem;
    void *item;

    t->count = 11;
    t->f8 = 0;
    for (i = 0; i < t->count; i++)
        t->items[i] = 0;
    t->buf = 0;
    t->size = 0;
    if ((int)size >= 0) {
        t->size = size;
        t->cur = 0;
        mem = fn_8265C940(size <= 0x3fffffff ? size * 4 : 0xffffffff, 0x248c8000);
        t->buf = mem;
        t->cur = mem;
        if (mem == 0) {
            *err = 1;
            return t;
        }
    }
    if (*err == 0) {
        for (i = 0; i < t->count; i++) {
            mem = fn_8265C940(0x4c, 0x248c8000);
            if (mem != 0)
                item = fn_82F151B8(mem, i, t, err);
            else
                item = 0;
            t->items[i] = item;
            if (*err != 0)
                return t;
        }
    }
    return t;
}
