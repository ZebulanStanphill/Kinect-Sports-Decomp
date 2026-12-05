long _InterlockedCompareExchange(long volatile *target, long exchange, long compare);
void __emit(unsigned int instruction);
#define __lwsync() __emit(0x7C2004AC)

typedef struct Value_82A77200 {
    unsigned __int64 first;  /* 0x0 */
    unsigned __int64 second; /* 0x8 */
} Value_82A77200;

typedef struct Owner_82A77200 {
    char pad0[0xd0];           /* 0x0 */
    Value_82A77200 buffers[2]; /* 0xd0 */
    long current;              /* 0xf0 */
    unsigned int index;        /* 0xf4 */
    int pending;               /* 0xf8 */
} Owner_82A77200;

void fn_82A77200(Owner_82A77200 *self, Value_82A77200 *out)
{
    if (self->pending == 1) {
        unsigned long previous;
        do {
            previous = _InterlockedCompareExchange(&self->current, (long)&self->buffers[self->index ^ 1],
                                                   (long)&self->buffers[self->index]);
            __lwsync();
            if (previous == 0) {
                __emit(0x7FFFFB78);
            }
        } while (previous == 0);
        self->index ^= 1;
    }
    *out = self->buffers[self->index ^ 1];
    self->pending = 0;
}
