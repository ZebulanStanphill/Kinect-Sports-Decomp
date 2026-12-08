typedef struct Obj_82B111F8 {
    int pad0[2];
    int flags; /* 0x8 */
} Obj_82B111F8;

typedef struct Instr_82B111F8 {
    unsigned int flags; /* 0x0 */
    int pad4[2];
    Obj_82B111F8 *obj; /* 0xc */
} Instr_82B111F8;

typedef struct Node_82B111F8 {
    int pad0[7];
    unsigned int source; /* 0x1c */
} Node_82B111F8;

typedef struct Ctx_82B111F8 {
    int pad0;
    unsigned int current; /* 0x4 */
} Ctx_82B111F8;

extern unsigned char fn_82B89810(Ctx_82B111F8 *ctx, unsigned int source, unsigned int link,
                                 Instr_82B111F8 *instr);
extern void fn_82AD1B28(Obj_82B111F8 *obj);
extern void fn_82AE93B0(Obj_82B111F8 *obj);
extern Obj_82B111F8 *fn_82B10EA8(Ctx_82B111F8 *ctx, Instr_82B111F8 *instr, int create);

static __forceinline unsigned char IsSpecialKind(unsigned int kind)
{
    return kind == 0x7d || kind == 0x7c;
}

unsigned char fn_82B111F8(Ctx_82B111F8 *ctx, Node_82B111F8 *node, int unused, Instr_82B111F8 *instr)
{
    unsigned char result;
    unsigned int source;
    unsigned int link;
    Obj_82B111F8 *obj;
    unsigned char ok;

    result = 0;
    if ((instr->flags & 0x10) != 0) {
        if (fn_82B89810(ctx, node->source, (unsigned int)node & ~3, instr) == 0) {
            obj = instr->obj;
            fn_82AD1B28(obj);
            fn_82AE93B0(obj);
            obj->flags = obj->flags | 0x1000000;
        }
    } else {
        source = (ctx->current & 1) == 0 ? ctx->current : 0;
        if (!IsSpecialKind((instr->obj->flags >> 7) & 0x7f)) {
            source = node->source;
        }
        if (node->source == source) {
            link = (unsigned int)node & ~3;
        } else {
            link = (source + 0x18) & ~1 | 2;
        }
        ok = fn_82B89810(ctx, source, link, instr);
        obj = instr->obj;
        if (ok == 0) {
            fn_82AD1B28(obj);
            fn_82AE93B0(obj);
            obj->flags = obj->flags | 0x1000000;
        }
        if (node->source != source) {
            result = (fn_82B10EA8(ctx, instr, 1)->flags & 0x3f80) == 0x3700;
        }
    }
    return result;
}
