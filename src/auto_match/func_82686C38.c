typedef struct Ref_82686C38 {
    int pad0;
    long refs;
} Ref_82686C38;

typedef struct Owner_82686C38 {
    char pad0[0x10];
    /* volatile: another thread stores the target here and then signals the event at
       +0x20; fn_82686C38 waits on that event and the original reads the field afresh
       for the test, the increment and the return. */
    Ref_82686C38 *volatile ref;
    char pad14[0xc];
    char event[4];
} Owner_82686C38;

extern long _InterlockedExchangeAdd(long volatile *addend, long value);
extern void fn_8267E2B0(void *event, int timeout);

/* Waits for a weak reference's target and returns it with a new reference (or null). */
Ref_82686C38 *fn_82686C38(Owner_82686C38 *self)
{
    fn_8267E2B0(self->event, -1);
    if (self->ref != 0) {
        _InterlockedExchangeAdd(&self->ref->refs, 1);
    }
    return self->ref;
}
