typedef struct Renderer_825259A0 Renderer_825259A0;

typedef struct RendererVtable_825259A0 {
    void *slots[43];
    int (*IsEnabled)(Renderer_825259A0 *self); /* 0xac */
} RendererVtable_825259A0;

struct Renderer_825259A0 {
    RendererVtable_825259A0 *vtable; /* 0x000 */
    unsigned char pad4[0x7c];
    void *handles[4]; /* 0x080 */
    int count;        /* 0x090 */
    unsigned char pad94[0x990];
    void *buffers[4]; /* 0xa24 */
    void *primary[4]; /* 0xa34 */
    unsigned char padA44[0xd0];
    void *secondary[4]; /* 0xb14 */
};

extern int fn_82522838();
extern char *fn_82522CF8();
extern int fn_8259A230();
extern char *fn_8259C458();
extern int fn_8259C5D8();
extern int fn_8259C738();
extern int fn_82A1BB18();
extern void *fn_82549798(int size, int alignment, int count, int flags);
extern void *fn_82532AD0(int kind, void *buffer, void *primary, void *secondary);
extern int lbl_8326B7D0[];
extern int *lbl_832767CC;

static __forceinline char *Allocate_825259A0(unsigned int size)
{
    int *g;
    char *s;
    char *r;
    unsigned int v;
    unsigned int n;

    if (lbl_832767CC == 0) {
        fn_82522838();
        if (lbl_832767CC == 0) {
            fn_82522838();
        }
    }
    g = lbl_832767CC;
    if (*g == 0) {
        fn_82522838();
    }
    fn_8259C5D8(g + 2, 1, fn_82A1BB18() + 1);
    fn_82A1BB18();
    s = fn_8259C458(lbl_8326B7D0[fn_8259A230()]);
    v = *(unsigned int *)(s + 0x28);
    *(unsigned int *)(s + 0x28) = 0x10;
    r = fn_82522CF8(s, size);
    n = v;
    if (n > 0x10) {
        n = 0x10;
    }
    *(unsigned int *)(s + 0x28) = n;
    fn_82A1BB18();
    fn_8259C738(g + 2);
    return r;
}

void fn_825259A0(Renderer_825259A0 *self)
{
    int i;

    for (i = 0; i < 4; i++) {
        self->buffers[i] = Allocate_825259A0(0x94);
        self->primary[i] = fn_82549798(0x11c0, 0x10, 4, 0);
        if (self->vtable->IsEnabled(self) != 0) {
            self->secondary[i] = fn_82549798(0x11c0, 0x10, 4, 0);
        } else {
            self->secondary[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        self->handles[i] = fn_82532AD0(0x47, self->buffers[i], self->primary[i], self->secondary[i]);
    }
    self->count = 0;
}
