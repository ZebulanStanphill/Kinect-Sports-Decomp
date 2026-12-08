typedef struct Ctx_826A2738 {
    char pad0[0x78];
    char *sub78;
} Ctx_826A2738;

typedef struct Inner_826A2738 {
    char pad0[0x30];
    unsigned int tagged30;
    int depth34;
} Inner_826A2738;

typedef struct Outer_826A2738 {
    char pad0[0x44];
    int depth44;
} Outer_826A2738;

typedef struct Node_826A2738 {
    int f0;
    int f4;
    char data8[1];
} Node_826A2738;

extern char lbl_82196582[];
extern char lbl_82196FAC[];

extern void fn_8268AFB0(void *buf, int arg);
extern void fn_8268AFD8(void *buf);
extern void fn_8268BB68(void *dst, void *buf);
extern void fn_826A1E40(Outer_826A2738 *self, Ctx_826A2738 *ctx, void *buf, char *name);
extern unsigned char fn_826A25C0(Outer_826A2738 *self);

char *fn_826A2738(Inner_826A2738 *p, Ctx_826A2738 *ctx)
{
    Outer_826A2738 *self;
    char *result;
    Node_826A2738 *node;
    char buf[32];

    p->depth34++;
    self = (Outer_826A2738 *)((char *)p - 0x10);
    if (fn_826A25C0(self)) {
        result = lbl_82196582;
    } else {
        fn_8268AFB0(buf, *(int *)(ctx->sub78 + 0x288));
        fn_826A1E40(self, ctx, buf, lbl_82196FAC);
        fn_8268BB68(&p->tagged30, buf);
        node = (Node_826A2738 *)(p->tagged30 & ~3u);
        fn_8268AFD8(buf);
        result = node->data8;
    }
    self->depth44--;
    return result;
}
