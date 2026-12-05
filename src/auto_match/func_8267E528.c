extern void fn_8267C8D8(void *lock);
extern void fn_8267CF60(void *cond, void *lock, int timeout);
extern void fn_8267D9C0(void *lock);

/* used is volatile: it is shared with waiting threads, and fn_8267E408 (the
   timed acquire) reloads it at +0x50 straight after reading it at +0x3c with
   no store or call in between; the sibling fn_8267E5A0 (acquire of count
   units) reloads it after storing it exactly as this one-unit acquire does. */
typedef struct Pool_8267E528 {
    char pad0[0x10];
    int limit;         /* 0x10 */
    volatile int used; /* 0x14 */
    char lock[0x14];   /* 0x18 */
    char waiter[4];    /* 0x2c */
} Pool_8267E528;

int fn_8267E528(Pool_8267E528 *pool)
{
    int result;

    fn_8267C8D8(pool->lock);
    while (pool->used >= pool->limit) {
        fn_8267CF60(pool->waiter, pool->lock, -1);
    }
    pool->used++;
    result = pool->used;
    fn_8267D9C0(pool->lock);
    return result;
}
