typedef struct Node_82AD2888 Node_82AD2888;

typedef struct Use_82AD2888 {
    unsigned pad[2];
    struct Use_82AD2888 *next;
    Node_82AD2888 *owner;
    void *active;
} Use_82AD2888;

typedef struct Link_82AD2888 {
    unsigned *prev;
    unsigned next;
} Link_82AD2888;

struct Node_82AD2888 {
    unsigned pad;
    Use_82AD2888 *uses;
    unsigned flags;
    unsigned rest[6];
    Link_82AD2888 link;
    void *left, *right;
};

typedef struct {
    unsigned pad[8], parent, tag, rest[9];
    unsigned : 9;
    unsigned special : 1;
} Input_82AD2888;

extern void *fn_82AD2770(void *, Input_82AD2888 *);
extern Node_82AD2888 *fn_82B84290(void *, Input_82AD2888 *);
extern void *fn_82AD18C0(void *, void *, int);
extern void *fn_82AD1978(Node_82AD2888 *, void *);
extern Node_82AD2888 *fn_82B8A3A0(void *, int, float, float, float, float);
extern Node_82AD2888 **fn_82AC65F0(unsigned);
extern __declspec(noreturn) void fn_82AA66A8(void *, int);
extern Node_82AD2888 *fn_82B841E8(void *, Input_82AD2888 *, int, int, int, int);
extern void fn_82B8AC10(void *, Node_82AD2888 *, int, int);

Node_82AD2888 *fn_82AD2888(void *ctx, Input_82AD2888 *in)
{
    Node_82AD2888 *value, *old, *node;
    Link_82AD2888 *src, *dst;
    Use_82AD2888 **p, *use;
    int op;
    if ((unsigned char)in->special) {
        void *arg = fn_82AD2770(ctx, in);
        value = fn_82B84290(ctx, in);
        fn_82AD1978(value, fn_82AD18C0(ctx, arg, 0));
    } else
        value = fn_82B8A3A0(ctx, 1, 0, 0, 0, 0);
    old = fn_82AC65F0(in->tag & 1 ? 0 : (in->parent & ~1u) - 40)[3];
    switch ((int)((old->flags >> 7) & 127)) {
    case 59:
        op = 21;
        break;
    case 60:
        op = 22;
        break;
    case 61:
        op = 23;
        break;
    default:
        fn_82AA66A8(ctx, 0x12c0);
    case 62:
        op = 24;
        break;
    }
    node = fn_82B841E8(ctx, in, 0, op, 2, 1);
    node->flags |= 64;
    node->left = fn_82AD1978(node, fn_82AD18C0(ctx, value, 0));
    node->right = fn_82AD1978(node, old->left);
    src = &((Node_82AD2888 *)((unsigned)old & ~1u))->link;
    dst = &((Node_82AD2888 *)((unsigned)node & ~1u))->link;
    dst->next = src->next;
    ((Node_82AD2888 *)(src->next & ~1u))->link.prev = &dst->next;
    dst->prev = &src->next;
    src->next = (unsigned)dst - 36;
    if (!(unsigned char)in->special)
        node->flags |= 0x80000000;
    p = &old->uses;
    while (1) {
        do {
            use = *p;
            if (!use)
                goto done;
            if (use->active) {
                Use_82AD2888 **link = &use->owner->uses;
                Use_82AD2888 *cur;
                while ((cur = *link) != use)
                    link = &cur->next;
                *link = use->next;
                use->next = node->uses;
                node->uses = use;
                use->owner = node;
            }
        } while (*p != use);
        p = &use->next;
    }
done:
    fn_82B8AC10(ctx, old, 0, 1);
    return node;
}
