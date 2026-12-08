typedef struct Pool_8251E370 {
    char *begin;
    char *cur;
    char *end;
    short elemSize;
    short capacity;
    short count;
} Pool_8251E370;

extern char *fn_82522D98(int size);

void fn_8251E370(Pool_8251E370 *pool, int elemSize, int capacity)
{
    if (capacity > 0x10000)
        capacity = 0x10000;
    pool->elemSize = elemSize;
    if (capacity == 0) {
        pool->begin = 0;
        pool->cur = 0;
        pool->end = 0;
        pool->capacity = 0x10;
        pool->count = 0;
    } else {
        int size;
        char *mem;

        pool->capacity = capacity;
        size = elemSize * capacity;
        mem = fn_82522D98(size);
        pool->begin = mem;
        pool->cur = mem;
        pool->end = mem + (elemSize * capacity);
        pool->count = 0;
    }
}
