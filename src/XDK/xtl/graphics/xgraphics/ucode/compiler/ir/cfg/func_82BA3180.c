typedef struct Node_82BA3180 Node_82BA3180;
typedef struct CFG_82BA3180 CFG_82BA3180;

typedef struct NodeFlags_82BA3180 {
    unsigned int hi : 22;
    unsigned int bit9 : 1;
    unsigned int mid : 5;
    unsigned int bit3 : 1;
    unsigned int lo : 3;
} NodeFlags_82BA3180;

typedef struct NodeVtbl_82BA3180 {
    void *f00;
    int (*f04)(Node_82BA3180 *self); /* 0x04 */
    int (*f08)(Node_82BA3180 *self); /* 0x08 */
    void *pad0c[3];
    unsigned char (*f18)(Node_82BA3180 *self); /* 0x18 */
    void *pad1c[3];
    unsigned char (*f28)(Node_82BA3180 *self); /* 0x28 */
    unsigned int (*f2c)(Node_82BA3180 *self);  /* 0x2c */
    void *pad30[12];
    void (*f60)(Node_82BA3180 *self);                                  /* 0x60 */
    void (*f64)(Node_82BA3180 *self, CFG_82BA3180 *cfg, int a, int b); /* 0x64 */
} NodeVtbl_82BA3180;

struct Node_82BA3180 {
    NodeVtbl_82BA3180 *vt; /* 0x000 */
    int pad04;
    Node_82BA3180 *next; /* 0x008 */
    int pad0c[2];
    int numArgs; /* 0x014 */
    int opcode;  /* 0x018 */
    int pad1c[7];
    int f38; /* 0x038 */
    int pad3c[5];
    int f50; /* 0x050 */
    int pad54[36];
    NodeFlags_82BA3180 flags; /* 0x0e4 */
    int padE8;
    Node_82BA3180 *args[1]; /* 0x0ec */
    char padF0[0x37c - 0xf0];
    int stamp; /* 0x37c */
    char pad380[0x3b4 - 0x380];
    int block; /* 0x3b4 */
};

typedef struct NodeList_82BA3180 {
    void *pool;           /* 0x0 */
    unsigned int size;    /* 0x4 */
    Node_82BA3180 **data; /* 0x8 */
    unsigned int cap;     /* 0xc */
} NodeList_82BA3180;

typedef struct Compiler_82BA3180 {
    char pad00[0x5b0];
    void *pool; /* 0x5b0 */
} Compiler_82BA3180;

struct CFG_82BA3180 {
    char pad00[0xc];
    Compiler_82BA3180 *comp; /* 0x00c */
    char pad10[0x50];
    NodeList_82BA3180 *nodes; /* 0x060 */
    Node_82BA3180 *root;      /* 0x064 */
    char pad68[0x864 - 0x68];
    int stamp; /* 0x864 */
};

extern void fn_82AB15D0(int level, const char *fmt, const char *expr, const char *file, int line);
extern void *fn_82B7BD28(void *pool, unsigned int size);
extern void fn_82BA03B8(NodeList_82BA3180 *list, void *pool);
extern Node_82BA3180 *fn_82BA0450(Node_82BA3180 *node);
extern void fn_82BA04B8(Node_82BA3180 *node);
extern void fn_82BA0540(Node_82BA3180 *node, Node_82BA3180 *root);
extern void fn_82BA05E8(Node_82BA3180 *node, int idx, Node_82BA3180 *arg);
extern void fn_82BA06C8(CFG_82BA3180 *cfg, Node_82BA3180 *node);
extern unsigned char fn_82BA3120(Node_82BA3180 *node, Node_82BA3180 *root);
extern void fn_82BBFFC8(NodeList_82BA3180 *list, unsigned int idx);
extern Node_82BA3180 **fn_82BC0088(NodeList_82BA3180 *list, unsigned int idx);
extern unsigned char fn_82BC2E88(Node_82BA3180 *node, CFG_82BA3180 *cfg);
extern Node_82BA3180 *fn_82BC43D8(int opcode, Compiler_82BA3180 *comp);
extern void fn_82BC55C8(int block, Node_82BA3180 *pos, Node_82BA3180 *node);

static __forceinline Node_82BA3180 **NodeListAt(NodeList_82BA3180 *list, unsigned int idx)
{
    if (idx < list->size) {
        return &list->data[idx];
    }
    return fn_82BC0088(list, idx);
}

static __forceinline void PushWork(NodeList_82BA3180 *wl, CFG_82BA3180 *cfg, Node_82BA3180 *n)
{
    if (n->stamp != cfg->stamp) {
        n->stamp = cfg->stamp;
        *fn_82BC0088(wl, wl->size) = n;
    }
}

void fn_82BA3180(CFG_82BA3180 *self)
{
    void *pool;
    void **raw;
    NodeList_82BA3180 *mem;
    NodeList_82BA3180 *wl;
    int i;

    self->stamp++;
    pool = self->comp->pool;
    raw = (void **)fn_82B7BD28(pool, 0x14);
    *raw = pool;
    mem = (NodeList_82BA3180 *)(raw + 1);
    wl = mem ? (fn_82BA03B8(mem, self->comp->pool), mem) : 0;

    for (i = (int)self->nodes->size; i > 0; i--) {
        Node_82BA3180 *n;
        Node_82BA3180 *src;
        int f50;
        int f38;

        if (wl->size != 0) {
            fn_82AB15D0(
                0, "Assertion failed: %s (%s:%u)", "wl->Size() == 0",
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                "xgraphics\\ucode\\compiler\\ir\\cfg.cpp",
                0xb30);
        }

        n = *NodeListAt(self->nodes, (unsigned int)(i - 1));

        if (n->vt->f08(n) > 1 || n->vt->f04(n) == 0 || (unsigned char)n->flags.bit3 != 0 ||
            n->args[0]->vt->f18(n->args[0])) {
            fn_82BA0540(n, self->root);
            continue;
        }

        src = n->args[0];
        if (fn_82BC2E88(src, self) && fn_82BA3120(src, self->root)) {
            if (src->vt->f2c(src) != 0) {
                unsigned char ok = 1;
                int j;

                for (j = 1; j <= src->numArgs; j++) {
                    Node_82BA3180 *arg = src->args[j - 1];
                    if (arg->vt->f2c(arg) != 0 || !fn_82BA3120(arg, self->root) || arg->opcode == 0x32 ||
                        arg->numArgs == 0 || arg->vt->f18(arg) || arg->opcode == 0x80) {
                        ok = 0;
                    }
                }
                if (!ok) {
                    fn_82BA0540(n, self->root);
                    continue;
                }
                for (j = 1; j <= src->numArgs; j++) {
                    PushWork(wl, self, src->args[j - 1]);
                }
                fn_82BA06C8(self, n);
                src->vt->f60(src);
                n->vt->f60(n);
            } else {
                if (src->opcode == 0x32 || src->numArgs == 0 || src->vt->f18(src) || src->opcode == 0x80 ||
                    (unsigned char)src->flags.bit9 != 0) {
                    fn_82BA0540(n, self->root);
                    continue;
                }
                fn_82BA06C8(self, n);
                n->vt->f60(n);
                PushWork(wl, self, src);
            }
        }

        f50 = n->f50;
        f38 = n->f38;
        while (wl->size != 0) {
            Node_82BA3180 *cur = *NodeListAt(wl, 0);
            if (cur == 0) {
                break;
            }
            fn_82BBFFC8(wl, 0);
            if (!fn_82BC2E88(cur, self) || !fn_82BA3120(cur, self->root) || cur->opcode == 0x32 ||
                cur->numArgs == 0 || cur->vt->f18(cur) || cur->opcode == 0x80) {
                Node_82BA3180 *copy = fn_82BC43D8(0x31, self->comp);
                fn_82BA05E8(copy, 1, cur);
                copy->vt->f64(copy, self, f50, f38);
                fn_82BA0540(copy, self->root);
                if (fn_82BA3120(cur, self->root)) {
                    if (cur->block == self->root->block) {
                        Node_82BA3180 *ins = cur;
                        Node_82BA3180 *pos = cur;
                        while (!pos->vt->f28(pos)) {
                            if (pos == self->root) {
                                ins = pos;
                                break;
                            }
                            pos = pos->next;
                        }
                        fn_82BC55C8(cur->block, ins, copy);
                    } else {
                        fn_82BC55C8(cur->block, cur, copy);
                    }
                } else {
                    fn_82BC55C8(self->root->block, self->root, copy);
                }
            } else if (cur->vt->f2c(cur) != 0) {
                int j;
                for (j = 1; j <= cur->numArgs; j++) {
                    PushWork(wl, self, cur->args[j - 1]);
                }
                cur->vt->f60(cur);
            } else {
                if ((unsigned char)cur->flags.bit9 != 0) {
                    Node_82BA3180 *x = fn_82BA0450(cur);
                    PushWork(wl, self, x);
                    fn_82BA04B8(cur);
                }
                cur->vt->f64(cur, self, f50, f38);
                fn_82BA0540(cur, self->root);
            }
        }
    }
}
