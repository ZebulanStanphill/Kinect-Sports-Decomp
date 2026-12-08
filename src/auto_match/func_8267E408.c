typedef struct Semaphore_8267E408 {
    char pad0[0x10];
    int max; /* 0x10 */
    /* volatile: the original re-reads used (not max) for the INFINITE loop's entry test */
    volatile int used; /* 0x14 */
    char lock[0x14];   /* 0x18 */
    char cond[0x4];    /* 0x2c */
} Semaphore_8267E408;

extern void fn_8267C8D8(void *lock);
extern unsigned char fn_8267CF60(void *cond, void *lock, unsigned int timeout);
extern void fn_8267D9C0(void *lock);
extern unsigned __int64 fn_826933E8(void);

static __forceinline int CanAcquire(Semaphore_8267E408 *self, int count)
{
    return self->used + count <= self->max;
}

int fn_8267E408(Semaphore_8267E408 *self, int count, unsigned int timeout)
{
    int result;
    unsigned __int64 start;
    unsigned int elapsed;
    unsigned int remaining;

    if (count > self->max) {
        return 0;
    }
    fn_8267C8D8(self->lock);
    if (!CanAcquire(self, count)) {
        if (timeout == 0) {
            result = 0;
            goto done;
        }
        if (timeout == 0xffffffff) {
            while (!CanAcquire(self, count)) {
                fn_8267CF60(self->cond, self->lock, 0xffffffff);
            }
        } else {
            start = fn_826933E8();
            remaining = timeout;
            while (fn_8267CF60(self->cond, self->lock, remaining)) {
                if (CanAcquire(self, count)) {
                    goto acquired;
                }
                elapsed = (unsigned int)fn_826933E8() - (unsigned int)start;
                if (elapsed >= timeout) {
                    break;
                }
                remaining = timeout - elapsed;
            }
            result = 0;
            goto done;
        }
    }
acquired:
    self->used += count;
    result = 1;
done:
    fn_8267D9C0(self->lock);
    return result;
}
