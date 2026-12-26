struct Node_8282A898 {
    int next;
    int pad[5];
    unsigned int f18;
    int pad2[1];
};

struct Tbl_8282A898 {
    Node_8282A898 *nodes;
};

struct Inner_8282A898 {
    char pad[0x48];
    int f48;
    char pad1[0x2d8 - 0x4c];
    char *f2d8;
    char pad2[0x2e4 - 0x2dc];
    int f2e4;
    char pad3[0x388 - 0x2e8];
    Tbl_8282A898 *tbl;
};

struct Ctx_8282A898 {
    char pad[8];
    Inner_8282A898 *inner;
    char pad1[0x4c - 0xc];
    int f4c;
};

struct Pr_8282A898 {
    void *p;
    int v;
    unsigned char flag;
};

extern "C" void fn_82820EF8(int *, int);
extern "C" unsigned char fn_82824308(Node_8282A898 *);
extern "C" unsigned char fn_82824338(Node_8282A898 *);
extern "C" unsigned char fn_828243A0(Node_8282A898 *);
extern "C" unsigned char fn_828243B8(Node_8282A898 *);
extern "C" unsigned char fn_828243D0(Node_8282A898 *);
extern "C" unsigned char fn_82827750(Inner_8282A898 *);
extern "C" void fn_82829830(Ctx_8282A898 *, Pr_8282A898 *);
extern "C" unsigned char fn_8282A0E8(Inner_8282A898 *, unsigned int *);
extern "C" void fn_8282A380(Pr_8282A898 *, Inner_8282A898 *, Ctx_8282A898 *, void **);
extern "C" int *fn_828313D0(int, void **);

extern "C" int fn_8282A898(void *unused, Node_8282A898 *input, unsigned int *a, Ctx_8282A898 **pc)
{
    Ctx_8282A898 *c = *pc;
    Inner_8282A898 *in = c->inner;
    Node_8282A898 *n = input;

    if ((fn_828243A0(n) != 0 && n->f18 <= 0) || fn_828243B8(n) != 0) {
        return 0;
    }
    if (fn_828243D0(n) != 0) {
        while (fn_82824308(n) == 0 && fn_82824338(n) == 0) {
            n = &in->tbl->nodes[n->next];
        }
    }
    if (fn_82824338(n) != 0) {
        if (*a != 0 && fn_8282A0E8(in, a) != 0) {
            void *tmp;
            Pr_8282A898 pr;
            pr.p = (void *)*a;
            fn_8282A380(&pr, in, c, &tmp);
            int *base = (int *)(in->f2d8 + in->f2e4);
            int *p = fn_828313D0(c->f4c, &tmp);
            int *dst = &base[*p];
            pr.p = a;
            fn_82829830(c, &pr);
            *dst = pr.v;
            if (fn_82827750(in) != 0) {
                fn_82820EF8(dst, 4);
                (*fn_828313D0(c->f4c, &tmp))++;
                in->f48++;
            } else {
                (*fn_828313D0(c->f4c, &tmp))++;
                in->f48++;
            }
        }
        return 0;
    }
    return 1;
}
