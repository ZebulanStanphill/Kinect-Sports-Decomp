/* Constructor: vtable, two zeroed fields, then a freshly created child object assigned through a
   ref-holder style setter (the old child is deleted with flag 1). */
extern void *fn_823BD380(void *, int, int, int, int, int, int, int, int, int, int);
extern void *fn_8265C9E0(unsigned int size);
extern unsigned int lbl_821B9BA4;

typedef struct Ref_82446A88 {
    void (**vt)(struct Ref_82446A88 *self, int flags);
} Ref_82446A88;

unsigned int *fn_82446A88(unsigned int *self)
{
    void *p;
    Ref_82446A88 *n;
    Ref_82446A88 *old;

    self[1] = 0;
    *self = (unsigned int)&lbl_821B9BA4;
    self[2] = 0;
    p = fn_8265C9E0(0x14);
    n = (Ref_82446A88 *)(p ? fn_823BD380(p, 3, 5, 6, 7, 0, 0, 6, 7, 0, 0) : 0);
    old = (Ref_82446A88 *)self[2];
    if (n != old) {
        if (old != 0) {
            old->vt[0](old, 1);
        }
        self[2] = (unsigned int)n;
    }
    return self;
}
