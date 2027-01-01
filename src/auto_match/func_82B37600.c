typedef struct Inst_82B37600 Inst_82B37600;

typedef struct Link_82B37600 {
    int flags;
    struct Link_82B37600 *next;
    unsigned size;
} Link_82B37600;

typedef struct {
    unsigned flags;
    int pad[2];
    Inst_82B37600 *def;
} Operand_82B37600;

struct Inst_82B37600 {
    Link_82B37600 *uses;
    int reserved;
    unsigned flags;
    unsigned short pad, types;
    Link_82B37600 *properties;
    int pad14[5];
    unsigned next;
    Operand_82B37600 *src[2];
};

typedef struct {
    int pad;
    unsigned next;
    int pad8[5];
    unsigned first;
} Block_82B37600;

typedef struct {
    unsigned prev, next, count, capacity;
    Inst_82B37600 *items[1];
} Chunk_82B37600;

typedef struct {
    unsigned head, tail;
} List_82B37600;

typedef struct {
    int pad;
    unsigned first;
    char pad8[0x20];
    unsigned flags, reserved, version;
    char pad34[0x270 - 0x34];
    double values[3];
    unsigned pad288;
    List_82B37600 *pending;
} Context_82B37600;

typedef struct {
    char pad[0x70];
    void *state;
} Effect_82B37600;

typedef struct {
    unsigned pad[3], flags;
    Effect_82B37600 **effect;
} Binding_82B37600;

typedef struct {
    unsigned pad, flags, rest[3];
    Effect_82B37600 **effect;
} Resource_82B37600;

typedef void (*Report_82B37600)(int, const char *, ...);
extern void fn_82AA66E0(int, const char *, ...);
extern void fn_82936610(Effect_82B37600 *, Binding_82B37600 *, unsigned *, unsigned *, unsigned char *,
                        Report_82B37600, void *);
extern void fn_82936B10(Effect_82B37600 *, Resource_82B37600 *, unsigned char *, Report_82B37600, void *);
extern void fn_82AA65B0(void *, int);
extern void fn_82AA6648(void *, void *, unsigned);
extern __declspec(noreturn) void fn_82AA66A8(void *, int, ...);
extern unsigned fn_82ABDD90(void *, unsigned, unsigned, unsigned);
extern void *fn_82ABE250(void *, unsigned, int);
extern void fn_82ABE650(void *, unsigned);
extern void fn_82AD1270(Operand_82B37600 *, int);
extern Operand_82B37600 *fn_82AD18C0(void *, Inst_82B37600 *, int);
extern unsigned fn_82AF49A8(unsigned, unsigned);
extern int fn_82B1A198(void *, Inst_82B37600 *, Effect_82B37600 **, void **);
extern int fn_82B1A378(void *, Inst_82B37600 *, Resource_82B37600 *);
extern Inst_82B37600 *fn_82B1AE88(void *, int, Inst_82B37600 *, Operand_82B37600 *);
extern Inst_82B37600 *fn_82B1B560(void *, int, Inst_82B37600 *, Inst_82B37600 *, Operand_82B37600 *);
extern Inst_82B37600 *fn_82B1B7D0(void *, int, Inst_82B37600 *, Inst_82B37600 *);
extern void fn_82B25248(void *, Inst_82B37600 *, List_82B37600 *);
extern void fn_82B2B908(void *, Inst_82B37600 *, unsigned char *);
extern void fn_82B330F8(void *, int);
extern void fn_82B44B88(void *);
extern void *fn_82B455A8(void *, void *);
extern double fn_82B80EF8(Inst_82B37600 *, unsigned, unsigned);
extern int fn_82B81860(void *, Inst_82B37600 *, Resource_82B37600 *, int);
extern void fn_82B82D28(Operand_82B37600 *, int, Inst_82B37600 **, unsigned *, unsigned *, int, int, int);
extern Inst_82B37600 *fn_82B8A3E8(void *, double, int);
extern void fn_82B8CB58(void *, Inst_82B37600 *, Inst_82B37600 *, int, int, List_82B37600 *, unsigned char *);
extern void fn_82B8EB40(void *, Operand_82B37600 *, Inst_82B37600 **, unsigned *, unsigned *);
extern int fn_82F6DFB0(double);

static __forceinline unsigned type_82B37600(Operand_82B37600 *src)
{
    return fn_82AF49A8((src->def->types >> ((src->flags >> 3) & 12)) & 15, src->flags & 31);
}

static __forceinline unsigned opcode_82B37600(Inst_82B37600 *inst)
{
    return (inst->flags >> 7) & 127;
}

/* Walk the tagged block and instruction lists, then drain the pending work list. */
void fn_82B37600(Context_82B37600 *ctx)
{
    unsigned char changed = 0;
    unsigned link;
    for (link = ctx->first; !(link & 1) && link; link = ((Block_82B37600 *)(link & ~1u))->next) {
        Block_82B37600 *block = (Block_82B37600 *)link;
        unsigned cursor;
        Inst_82B37600 *inst;
        for (cursor = block->first; (inst = (cursor & 1) ? 0 : (Inst_82B37600 *)cursor) != 0;
             cursor = ((Inst_82B37600 *)((unsigned)inst & ~1u))->next) {
            int error;
            int op = opcode_82B37600(inst);
            switch (op) {
            case 0x60: {
                Binding_82B37600 *binding =
                    (Binding_82B37600 *)((char *)inst + (fn_82ABDD90(ctx, op, (inst->flags >> 19) & 7,
                                                                     (inst->flags >> 14) & 7) -
                                                         20));
                if (binding->effect) {
                    void *state, *saved;
                    Effect_82B37600 *effect;
                    unsigned slot, flag;
                    unsigned char failed;
                    error = fn_82B1A198(ctx, inst, binding->effect, &state);
                    if (error)
                        goto report;
                    effect = *binding->effect;
                    saved = fn_82B455A8(ctx, effect->state);
                    effect->state = state;
                    failed = 0;
                    fn_82936610(effect, binding, &slot, &flag, &failed, fn_82AA66E0, ctx);
                    ((unsigned char *)&binding->flags)[3] = (unsigned char)slot;
                    binding->flags = (binding->flags & ~0x10000) | ((flag & 1) << 16);
                    if (failed)
                        fn_82AA66A8(ctx, 0x12c0);
                    effect->state = saved;
                    binding->effect = 0;
                }
                if (((unsigned char *)&binding->flags)[3] != 255 &&
                    (ctx->version & 0xffff0000) == 0xffff0000) {
                    error = 0xe37;
                report:
                    fn_82AA66A8(ctx, error, inst, ctx->values[0], ctx->values[1], ctx->values[2]);
                }
                break;
            }
            case 0x48:
                if ((type_82B37600(inst->src[0]) & 3) == 1) {
                    error = 0xfa3;
                    goto report;
                }
                break;
            case 0x34:
            case 0x35:
            case 0x36: {
                unsigned type = type_82B37600(inst->src[0]) & 3;
                if (type == 3)
                    fn_82AA65B0(ctx, 0xfa1);
                else if (type == 1) {
                    error = 0xfa3;
                    goto report;
                }
                break;
            }
            case 0x2f:
            case 0x30:
                if ((type_82B37600(inst->src[0]) & 3) == 1) {
                    error = 0xfa2;
                    goto report;
                }
                break;
            case 0x76: {
                Operand_82B37600 *src;
                Link_82B37600 *p;
                ctx->flags |= 16;
                src = inst->src[1]->def->src[0];
                for (p = inst->properties; p && p->flags; p = p->next) {
                }
                if (p) {
                    Inst_82B37600 *a, *b;
                    unsigned count = ((p->size >> 14) & 0x3fff) * (p->size & 0x3fff);
                    unsigned ca, ma, cb, mb;
                    double value;
                    fn_82B82D28(src, 0, &a, &ca, &ma, 0, 0, 0);
                    fn_82B82D28(src, 1, &b, &cb, &mb, 0, 0, 0);
                    if (opcode_82B37600(a) != 125 && opcode_82B37600(b) != 125)
                        break;
                    if (opcode_82B37600(a) != 125) {
                        Inst_82B37600 *tmp = a;
                        a = b;
                        b = tmp;
                    }
                    value = fn_82B80EF8(a, ca, ma);
                    if (opcode_82B37600(b) == 125) {
                        double second = fn_82B80EF8(b, cb, mb);
                        if (fn_82F6DFB0(second) && value <= second)
                            value = second;
                    }
                    if (!fn_82F6DFB0(value) || value < 0.0 || value >= count) {
                        error = 0xdb0;
                        goto report;
                    }
                }
                break;
            }
            case 0x6b: {
                Operand_82B37600 *base = inst->src[0];
                unsigned type = type_82B37600(base);
                Operand_82B37600 *power = inst->src[1];
                Inst_82B37600 *term, *a, *b, *c;
                unsigned component, modifier;
                unsigned channel;
                int flags;
                fn_82B8EB40(ctx, power, &term, &component, &modifier);
                flags = 0;
                channel = component & 3;
                if (opcode_82B37600(term) == 125) {
                    double value = fn_82B80EF8(term, channel, modifier);
                    if (value >= 0.0 && value == (unsigned)value) {
                        unsigned exponent = (unsigned)value;
                        fn_82AD1270(base, 2);
                        if ((exponent & 1) && (type & 3) == 1)
                            flags = 4;
                        type = type_82B37600(base);
                        term = fn_82B8A3E8(ctx, value, 2);
                        power = fn_82AD18C0(ctx, term, 0);
                    }
                }
                if ((type & 3) == 1) {
                    error = 0xfa2;
                    goto report;
                }
                if (!ctx->pending) {
                    List_82B37600 *list = fn_82ABE250(ctx, 8, 0x26);
                    ctx->pending = list;
                    list->tail = (unsigned)&list->head | 1;
                    list->head = (unsigned)&list->tail | 1;
                }
                a = fn_82B1AE88(ctx, 0, inst, base);
                b = fn_82B1B560(ctx, 0, inst, a, power);
                c = fn_82B1B7D0(ctx, 0, inst, b);
                fn_82B25248(ctx, a, ctx->pending);
                fn_82B25248(ctx, b, ctx->pending);
                fn_82B25248(ctx, c, ctx->pending);
                fn_82B8CB58(ctx, inst, c, 0xe4, flags, ctx->pending, &changed);
                break;
            }
            case 0x65:
            case 0x66:
                if ((ctx->version & 0xffff0000) != 0xffff0000 && ((inst->flags >> 27) & 1)) {
                    error = 0xde0;
                    goto report;
                }
                break;
            case 0x61:
            case 0x63:
            case 0x64: {
                Resource_82B37600 *resource =
                    (Resource_82B37600 *)((char *)inst + (fn_82ABDD90(ctx, op, (inst->flags >> 19) & 7,
                                                                      (inst->flags >> 14) & 7) -
                                                          24));
                if (resource->effect) {
                    if (*resource->effect) {
                        void *state, *saved;
                        Effect_82B37600 *effect;
                        unsigned char failed;
                        error = fn_82B1A198(ctx, inst, resource->effect, &state);
                        if (error)
                            goto report;
                        effect = *resource->effect;
                        saved = fn_82B455A8(ctx, effect->state);
                        effect->state = state;
                        failed = 0;
                        fn_82936B10(effect, resource, &failed, fn_82AA66E0, ctx);
                        if (failed)
                            fn_82AA66A8(ctx, 0x12c0);
                        effect->state = saved;
                        if (resource->flags & 0x20000000) {
                            Link_82B37600 *p;
                            for (p = inst->uses; p; p = p->next) {
                                unsigned char valid = (p->flags & 0x40000000) && !(p->flags & 0x0e000000);
                                if (valid && (p->flags & 0x1ffe000) == 0x2000)
                                    goto resolved;
                            }
                            resource->flags &= ~0x20000000;
                        }
                    } else {
                        error = fn_82B1A378(ctx, inst, resource);
                        if (error)
                            goto report;
                    }
                resolved:
                    resource->effect = 0;
                }
                error = fn_82B81860(ctx, inst, resource, 0);
                if (error)
                    goto report;
                break;
            }
            }
        }
    }
    if (ctx->pending) {
        unsigned saved = (ctx->flags >> 12) & 1;
        ctx->flags |= 0x1000;
        for (;;) {
            List_82B37600 *list = ctx->pending;
            Chunk_82B37600 *chunk;
            Inst_82B37600 *inst;
            if ((list->tail & 1) || !list->tail)
                break;
            chunk = (list->tail & 1) ? 0 : (Chunk_82B37600 *)((list->head & ~1u) - 4);
            inst = chunk->items[chunk->count - 1];
            chunk->count--;
            if (!chunk->count) {
                Chunk_82B37600 *node = (Chunk_82B37600 *)((unsigned)chunk & ~1u);
                *(unsigned *)(node->next & ~1u) = node->prev;
                *(unsigned *)(node->prev & ~1u) = node->next;
                fn_82AA6648(list, chunk, (chunk->capacity + 4) * 4);
            }
            inst->flags &= ~0x4000000;
            if (opcode_82B37600(inst) != 0x73)
                fn_82B2B908(ctx, inst, &changed);
        }
        fn_82ABE650(ctx, saved);
        if (changed) {
            fn_82B44B88(ctx);
            changed = 0;
        }
        ctx->pending = 0;
        fn_82B330F8(ctx, 0);
    }
}
