typedef struct Item_82F608F0 Item_82F608F0;
typedef struct ItemVtbl_82F608F0 {
    void *f00;
    void *f04;
    void *f08;
    void *f0c;
    void (*f10)(Item_82F608F0 *self);
} ItemVtbl_82F608F0;
struct Item_82F608F0 {
    ItemVtbl_82F608F0 *vt;
};

typedef struct Pool_82F608F0 {
    int pad0;
    unsigned char ready;
    char pad5[7];
    unsigned int count;
    char pad10[8];
    unsigned int flags;
    Item_82F608F0 **items;
    void **results;
    char pad24[0x6c];
    char queue[0x44];
    char lock[0x1c];
} Pool_82F608F0;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82F60698(void);
extern void fn_82F61808(void *queue, void (*fn)(void), Item_82F608F0 *item, int flags, void **result);
extern void fn_82F61908(void *queue, unsigned int count, void **results, int flags, int timeout);

int fn_82F608F0(Pool_82F608F0 *pool)
{
    int hr = 0;
    unsigned int i;
    unsigned int n;

    RtlEnterCriticalSection(pool->lock);
    if (pool->ready != 0) {
      if (pool->flags & 2) {
        n = 0;
        for (i = 0; i < pool->count; i++) {
            Item_82F608F0 *item = pool->items[i];
            if (item != 0) {
                fn_82F61808(pool->queue, fn_82F60698, item, 0, &pool->results[n]);
                n++;
            }
        }
        fn_82F61908(pool->queue, n, pool->results, 0, -1);
    } else {
        for (i = 0; i < pool->count; i++) {
            if (pool->items[i] != 0) {
                pool->items[i]->vt->f10(pool->items[i]);
            }
        }
      }
    } else {
        hr = 0x82240404;
    }
    RtlLeaveCriticalSection(pool->lock);
    return hr;
}
