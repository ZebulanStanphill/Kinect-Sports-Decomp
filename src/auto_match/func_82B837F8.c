typedef struct Obj_82B837F8 Obj_82B837F8;
typedef struct Node_82B837F8 Node_82B837F8;

struct Node_82B837F8 {
    unsigned hi : 4;
    unsigned kind : 3;
    unsigned mid : 12;
    unsigned swz : 8;
    unsigned flags : 5;
    Node_82B837F8 *next1; /* 0x04 */
    Node_82B837F8 *next2; /* 0x08 */
    Obj_82B837F8 *owner;  /* 0x0c */
    Obj_82B837F8 *src;    /* 0x10 */
};

struct Obj_82B837F8 {
    Node_82B837F8 *first; /* 0x00 */
    Node_82B837F8 *head;  /* 0x04 */
    unsigned pad8 : 18;   /* 0x08 */
    unsigned type : 7;
    unsigned low8 : 7;
    int unk0c[4];
    int id; /* 0x1c */
};

typedef struct Ctx_82B837F8 {
    int unk00;
    unsigned tagged; /* 0x04 */
    int unk08[8];
    unsigned flags28; /* 0x28 */
} Ctx_82B837F8;

extern int fn_82B81A28(Obj_82B837F8 *o);
extern unsigned char fn_82B17400(Obj_82B837F8 *o, Obj_82B837F8 *b, Ctx_82B837F8 *ctx);
extern Obj_82B837F8 *fn_82B10120(Ctx_82B837F8 *ctx, int id, Obj_82B837F8 *b, int ch, unsigned flags,
                                 unsigned bit);

static __forceinline int notNull(Node_82B837F8 *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline unsigned untag(unsigned v)
{
    return (v & 1) ? 0 : v;
}

static __forceinline unsigned char isSpecial(unsigned t)
{
    return t == 0x7d || t == 0x7c;
}

static __forceinline unsigned char CanFold(unsigned int sourceMask, unsigned int mask)
{
    unsigned char result;
    if ((sourceMask & 0x18) != 0 && (mask & 0x18) != 0)
        return 0;
    if ((sourceMask & 2) != 0 && (mask & 1) != 0)
        return 0;
    if ((sourceMask & 4) != 0 && (mask & 1) != 0)
        result = 0;
    else
        result = 1;
    return result;
}

int fn_82B837F8(Ctx_82B837F8 *ctx, Obj_82B837F8 *a, Node_82B837F8 *node, Obj_82B837F8 *b, unsigned mask,
                unsigned flags)
{
    Obj_82B837F8 *obj = node->src;
    unsigned kind;
    Node_82B837F8 **pp;
    Node_82B837F8 *cur;

    if (flags & 8) {
        int key;
        Node_82B837F8 *n;
        if (obj->id != b->id)
            return 0;
        key = fn_82B81A28(a);
        for (n = obj->first; notNull(n); n = n->next1) {
            if (n->kind != 0 && (n->flags & 8)) {
                if ((fn_82B81A28(obj) != key ? n : 0) != 0)
                    return 0;
                break;
            }
        }
    }
    if (flags & 0x10) {
        if (obj->type == 0x70)
            return 0;
        if (obj->id != a->id)
            return 0;
    }
    kind = obj->type;
    if (kind == 0x70 && obj->id == a->id) {
        if (b->id != a->id)
            return 0;
        if (b->type == 0x70)
            return 0;
    }
    if (!fn_82B17400(obj, b, ctx))
        return 0;
    if (kind == 0x70 && b->id != a->id) {
        unsigned f28;
        int ch;
        Node_82B837F8 *n;
        Obj_82B837F8 *dst;

        if (a->id == untag(ctx->tagged))
            return 0;
        f28 = ctx->flags28;
        if ((f28 & 0x4000) && isSpecial(b->type))
            return 0;
        ch = (mask >> (node->swz & 3) * 2) & 3;
        if (a->type == 0x70) {
            n = a->first;
            if ((int)n->next1 == 0 && n->owner == b && (int)(n->swz & 3) == ch && n->flags == flags)
                return 0;
        }
        dst = fn_82B10120(ctx, a->id, b, ch, flags, (f28 >> 14) & 1);
        if (a == dst)
            return 0;
        pp = &node->owner->head;
        for (cur = *pp; cur != node; cur = cur->next2)
            pp = &cur->next2;
        *pp = node->next2;
        node->next2 = dst->head;
        dst->head = node;
        node->owner = dst;
        node->swz = 0xe4;
    } else {
        unsigned s, ns, f, fl;

        if (!CanFold(flags, node->flags))
            return 0;
        pp = &node->owner->head;
        for (cur = *pp; cur != node; cur = cur->next2)
            pp = &cur->next2;
        *pp = node->next2;
        node->next2 = b->head;
        b->head = node;
        node->owner = b;
        s = node->swz;
        ns = ((((((mask >> ((s >> 6) & 3) * 2) & 3) << 2 | ((mask >> ((s >> 4) & 3) * 2) & 3)) << 2 |
                ((mask >> ((s >> 2) & 3) * 2) & 3))
               << 2) |
              ((mask >> (s & 3) * 2) & 3));
        node->swz = ns;
        f = node->flags;
        fl = flags;
        if ((fl & 4) && (f & 2))
            fl = flags - 4;
        if (fl & f & 4) {
            fl -= 4;
            f -= 4;
        }
        if ((fl & 1) && (f & 2))
            f -= 2;
        node->flags = fl | f;
    }
    return 1;
}
