typedef struct Node_82A23880 {
    int f0;
    int f4;
    int count;      /* 0x08 */
    int f0C;
    int f10;
    int f14;
    int f18;
    unsigned int flags; /* 0x1C */
} Node_82A23880;

typedef struct Globals_82A23880 {
    int f0;
    void *ctx;      /* 0x04 */
} Globals_82A23880;

extern Globals_82A23880 lbl_83219B90;

extern Node_82A23880 *fn_82A23408(void *ctx, int a, const char *name, int len, int b);
extern Node_82A23880 *fn_82A234F0(void *ctx, int a, const char *name, int len);
extern void fn_82A21368(void *ctx, Node_82A23880 *n);
extern void fn_82A214B0(void *ctx, Node_82A23880 *n);

static __forceinline void mark_82A23880(Node_82A23880 *n, unsigned char v)
{
    n->count = v;
    n->flags |= 0x80;
    fn_82A21368(lbl_83219B90.ctx, n);
}

static __forceinline Node_82A23880 *getCounter_82A23880(void)
{
    Node_82A23880 *p;

    p = fn_82A23408(lbl_83219B90.ctx, 0, ".discn", 6, 0);
    if (p == 0) {
        p = fn_82A234F0(lbl_83219B90.ctx, 0, ".discn", 6);
        if (p != 0) {
            mark_82A23880(p, 0);
        }
    }
    return p;
}

unsigned int fn_82A23880(const char *name)
{
    Node_82A23880 *p;
    Node_82A23880 *q;
    unsigned int result = 0;

    p = getCounter_82A23880();
    if (p != 0) {
        p->count = p->count + 1;
        result = (unsigned char)p->count;
        q = fn_82A234F0(lbl_83219B90.ctx, 0, name, 0x10);
        if (q != 0) {
            mark_82A23880(q, (unsigned char)result);
        }
        fn_82A21368(lbl_83219B90.ctx, p);
        fn_82A214B0(lbl_83219B90.ctx, p);
        fn_82A214B0(lbl_83219B90.ctx, q);
    }
    return result;
}
