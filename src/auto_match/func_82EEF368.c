typedef struct { char pad[0x74]; int open; } Self_82EEF368;
extern int fn_82EEF208(Self_82EEF368 *self, int a, int b, void **out, int flag, int c);
extern void fn_82F41B20(void *p);
extern void fn_82E4FE40(void *p);

static __forceinline void Release_82EEF368(void *q)
{
    fn_82F41B20(q);
    fn_82E4FE40(q);
}

int fn_82EEF368(Self_82EEF368 *self, int a, int b, int c)
{
    void *p = 0;
    int hr;
    if (self->open == 0) {
        hr = 0x8000ffff;
    } else {
        hr = fn_82EEF208(self, a, b, &p, 1, c);
        if (hr >= 0 && p != 0) {
            Release_82EEF368(p);
        }
    }
    return hr;
}
