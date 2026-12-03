typedef struct Pool_82FA61A0 Pool_82FA61A0;

extern unsigned int _CountLeadingZeros(unsigned int);
extern void *fn_82FA5B20(Pool_82FA61A0 *pool, int *firstLevel, int *secondLevel);
extern void fn_82FA5BC0(Pool_82FA61A0 *pool, void *block, int firstLevel, int secondLevel);

/* Rounds size up to the next list size, then maps it to its first- and second-level index. */
static __forceinline void MappingSearch(unsigned int size, int *firstLevel, int *secondLevel)
{
    int fl;
    int sl;
    if (size >= 0x20) {
        size = size + (1 << (31 - _CountLeadingZeros(size) - 5)) - 1;
    }
    if (size < 0x80) {
        fl = 0;
        sl = size >> 2;
    } else {
        fl = 31 - _CountLeadingZeros(size);
        sl = (size >> (fl - 5)) ^ 0x20;
        fl -= 6;
    }
    *firstLevel = fl;
    *secondLevel = sl;
}

void *fn_82FA61A0(Pool_82FA61A0 *pool, unsigned int size)
{
    int fl;
    int sl;
    void *block = 0;

    if (size) {
        MappingSearch(size, &fl, &sl);
        block = fn_82FA5B20(pool, &fl, &sl);
        if (block) {
            fn_82FA5BC0(pool, block, fl, sl);
        }
    }
    return block;
}
