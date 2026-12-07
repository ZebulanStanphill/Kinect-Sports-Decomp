typedef struct Ref_8267D840 Ref_8267D840;

typedef struct Lock_8267D840 {
    void *handle;
    unsigned char isEvent;
    /* The recursion count is read without the lock (fn_8267D8F0 tests it
       before taking the lock), and the original re-reads it straight after
       its own decrement, which only a volatile member produces. */
    volatile unsigned int depth;
} Lock_8267D840;

extern void fn_8267D7C8(void *source, Ref_8267D840 **out);
extern void fn_8267EC58(Ref_8267D840 *ref);
extern void fn_8267ECD0(Ref_8267D840 *ref);
extern int fn_82A2A618(void *handle, int a, int b);
extern int fn_82A2A790(void *handle);

void fn_8267D840(Lock_8267D840 *self, void *source)
{
    Ref_8267D840 *ref = 0;
    Ref_8267D840 *held;
    unsigned int depth;
    int released;

    self->depth--;
    depth = self->depth;
    fn_8267D7C8(source, &ref);
    if (self->isEvent != 0) {
        released = fn_82A2A790(self->handle);
    } else {
        released = fn_82A2A618(self->handle, 1, 0);
    }
    held = ref;
    if (released != 0 && depth == 0 && held != 0) {
        fn_8267ECD0(held);
    }
    if (held != 0) {
        fn_8267EC58(held);
    }
}
