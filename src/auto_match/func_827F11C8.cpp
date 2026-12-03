/* Constructor: base constructor (fn_827F4248) with the embedded member at 0xf4, then the
   vtable, the fields fn_827F0EF0 resets, and the member's own constructor. */

typedef struct Pair_827F11C8 {
    unsigned short a;
    unsigned short b;
} Pair_827F11C8;

typedef struct Obj_827F11C8 {
    void *vtbl;
    char pad4[0xe0 - 4];
    unsigned short fe0[4];     /* 0xe0 */
    Pair_827F11C8 fe8;         /* 0xe8: b holds flags */
    Pair_827F11C8 fec;         /* 0xec */
    unsigned int ff0;          /* 0xf0 */
    char member[0x188 - 0xf4]; /* 0xf4 */
    unsigned char f188;        /* 0x188 */
} Obj_827F11C8;

extern "C" char lbl_8201DD0C[];
extern "C" void fn_827F4248(Obj_827F11C8 *self, void *member, void *arg, int a, int b);
extern "C" void fn_827F4100(void *member, void *arg);

static __forceinline void ClearPair_827F11C8(Pair_827F11C8 *p)
{
    p->a = 0;
    p->b = 0;
}

extern "C" Obj_827F11C8 *fn_827F11C8(Obj_827F11C8 *self, void **arg)
{
    fn_827F4248(self, self->member, arg[1], 0, 0);
    self->vtbl = lbl_8201DD0C;
    self->fe0[0] = 0;
    self->fe0[1] = 0;
    self->fe0[2] = 0;
    self->fe0[3] = 0;
    ClearPair_827F11C8(&self->fe8);
    ClearPair_827F11C8(&self->fec);
    self->ff0 = 0xffff;
    fn_827F4100(self->member, arg);
    self->f188 = 0;
    return self;
}
