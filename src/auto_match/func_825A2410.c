typedef struct Pool_825A2410 {
    unsigned short elemSize; /* 0x00 */
    unsigned short growBy;   /* 0x02 */
    char *begin;             /* 0x04 */
    char *end;               /* 0x08 */
    char *cap;               /* 0x0c */
} Pool_825A2410;

extern void *lbl_832767CC;
extern void fn_82522838(void);
extern Pool_825A2410 *fn_82522BC8(void *heap, void *p, unsigned int size);

void *fn_825A2410(Pool_825A2410 **pool)
{
    Pool_825A2410 *p = *pool;

    if (p->end == p->cap) {
        int count = (p->end - p->begin) / p->elemSize;
        int capacity = p->growBy + count;
        unsigned int size = p->elemSize * capacity + sizeof(Pool_825A2410);

        if (lbl_832767CC == 0) {
            fn_82522838();
        }
        p = fn_82522BC8(lbl_832767CC, p, size);
        p->begin = (char *)(p + 1);
        p->end = p->begin + p->elemSize * count;
        p->cap = p->begin + p->elemSize * capacity;
        *pool = p;
    }
    {
        char *slot = p->end;

        p->end = slot + p->elemSize;
        return slot;
    }
}
