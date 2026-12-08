typedef struct Node_8282A898 {
    int next;
    int pad[5];
    unsigned f18;
    int pad2[1];
} Node_8282A898;

typedef struct Tbl_8282A898 {
    Node_8282A898 *nodes;
} Tbl_8282A898;

typedef struct Inner_8282A898 {
    char pad[0x48];
    int f48;
    char pad1[0x2d8 - 0x4c];
    int f2d8;
    char pad2[0x2e4 - 0x2dc];
    int f2e4;
    char pad3[0x388 - 0x2e8];
    Tbl_8282A898 *tbl;
} Inner_8282A898;

typedef struct Ctx_8282A898 {
    char pad[8];
    Inner_8282A898 *inner;
    char pad1[0x4c - 0xc];
    int f4c;
} Ctx_8282A898;

typedef struct Pr_8282A898 {
    int *p;
    int v;
} Pr_8282A898;

extern "C" void fn_82820EF8(int *, int);
extern "C" unsigned char fn_82824308(Node_8282A898 *);
extern "C" unsigned char fn_82824338(Node_8282A898 *);
extern "C" unsigned char fn_828243A0(Node_8282A898 *);
extern "C" unsigned char fn_828243B8(Node_8282A898 *);
extern "C" unsigned char fn_828243D0(Node_8282A898 *);
extern "C" unsigned char fn_82827750(Inner_8282A898 *);
extern "C" void fn_82829830(Ctx_8282A898 *, Pr_8282A898 *);
extern "C" unsigned char fn_8282A0E8(Inner_8282A898 *, unsigned *);
extern "C" void fn_8282A380(Pr_8282A898 *, Inner_8282A898 *, Ctx_8282A898 *, int *);
extern "C" int *fn_828313D0(int, int *);

extern "C" int fn_8282A898(void *unused, Node_8282A898 *input, unsigned *a, Ctx_8282A898 **pc)
{
    Ctx_8282A898 *c = *pc;
    Inner_8282A898 *in = c->inner;
    Node_8282A898 *n = input;
    unsigned char r = fn_828243A0(n);

    struct {
        int tmp[2];
        Pr_8282A898 pr;
    } locals;

    if ((r != 0 && n->f18 <= 0) || fn_828243B8(n) != 0) {
        return 0;
    }
    if (fn_828243D0(n) != 0) {
        while (fn_82824308(n) == 0 && fn_82824338(n) == 0) {
            n = (Node_8282A898 *)((char *)in->tbl->nodes + n->next * 0x20);
        }
    }
    if (fn_82824338(n) != 0) {
        if (*a == 0 || fn_8282A0E8(in, a) == 0)
            return 0;
        int *p;
        int *dst;
        locals.pr.p = (int *)*a;
        fn_8282A380(&locals.pr, in, c, locals.tmp);
        dst = (int *)(in->f2e4 + in->f2d8);
        p = fn_828313D0(c->f4c, locals.tmp);
        dst = (int *)((char *)dst + *p * 4);
        locals.pr.p = (int *)a;
        fn_82829830(c, &locals.pr);
        *dst = locals.pr.v;
        if (fn_82827750(in) != 0) {
            fn_82820EF8(dst, 4);
        }
        p = fn_828313D0(c->f4c, locals.tmp);
        *p = *p + 1;
        in->f48 = in->f48 + 1;
        return 0;
    }
    return 1;
}
