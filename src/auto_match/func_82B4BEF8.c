typedef struct Value_82B4BEF8 {
    void *ptr;
    unsigned int bits;
} Value_82B4BEF8;

typedef struct Array_82B4BEF8 {
    int f0;
    int f4;
    unsigned int header;     /* count in bits 14..27 */
    Value_82B4BEF8 items[1]; /* +0xc */
} Array_82B4BEF8;

typedef struct Table_82B4BEF8 {
    char pad[0x50];
    Value_82B4BEF8 **pages;
} Table_82B4BEF8;

typedef struct Slot_82B4BEF8 {
    int f0;
    unsigned int flags;
    char pad[0x20];
} Slot_82B4BEF8;

typedef struct Ctx_82B4BEF8 {
    int f0;
    unsigned int owner;
    int f8;
    Slot_82B4BEF8 *slots;
    char pad10[0x1c];
    unsigned int flags2c;
    char pad30[0x204];
    Table_82B4BEF8 *table;
} Ctx_82B4BEF8;

extern void *fn_82ABE9F0(Ctx_82B4BEF8 *ctx, unsigned int size, int align);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *fn_82B4B9A8(Ctx_82B4BEF8 *ctx, Value_82B4BEF8 *v);
extern Value_82B4BEF8 *fn_82B8AB60(Value_82B4BEF8 *out, Ctx_82B4BEF8 *ctx, unsigned int page,
                                   unsigned int index);
extern Value_82B4BEF8 *fn_82B85298(Value_82B4BEF8 *out, Ctx_82B4BEF8 *ctx, Table_82B4BEF8 *table,
                                   unsigned int page, unsigned int index);

void fn_82B4BEF8(Ctx_82B4BEF8 *ctx, Value_82B4BEF8 *v)
{
    unsigned int bits = v->bits;
    int tag = bits & 3;

    if (tag != 0) {
        if (tag == 3) {
            if ((unsigned char)((bits >> 16) & 1)) {
                Array_82B4BEF8 *a = (Array_82B4BEF8 *)v->ptr;
                unsigned int count;
                unsigned int i;
                for (i = 0; i < ((a->header >> 14) & 0x3fff); i++) {
                    int t = a->items[i].bits & 3;
                    if (t == 3 || t == 0) {
                        break;
                    }
                }
                count = (a->header >> 14) & 0x3fff;
                if (i < count) {
                    unsigned int size = count * 8 + 0xc;
                    Array_82B4BEF8 *copy = (Array_82B4BEF8 *)fn_82ABE9F0(ctx, size, 0x20);
                    memcpy(copy, a, size);
                    for (i = 0; i < ((copy->header >> 14) & 0x3fff); i++) {
                        fn_82B4BEF8(ctx, &copy->items[i]);
                    }
                    v->ptr = copy;
                    v->bits |= 0x10003;
                }
                v->ptr = fn_82B4B9A8(ctx, v);
                v->bits = (v->bits & 0x10000) | 1;
            } else {
                Value_82B4BEF8 *p = (Value_82B4BEF8 *)v->ptr;
                v->ptr = p->ptr;
                v->bits = p->bits;
            }
        }
        return;
    }
    {
        Table_82B4BEF8 *table = ctx->table;
        Value_82B4BEF8 *page = table->pages != 0 ? table->pages[bits >> 17] : 0;
        Value_82B4BEF8 r;
        unsigned char found;
        r.ptr = 0;
        if (page != 0) {
            r = page[(bits >> 2) & 0x3fff];
        }
        if (r.ptr != 0 && ((r.bits & 3) == 1 || (r.bits & 3) == 2)) {
            found = 1;
        } else {
            found = 0;
        }
        if (!found) {
            Value_82B4BEF8 tmp;
            unsigned int owner = ctx->owner;
            if (table == ((owner & 1) == 0 ? owner : 0) ||
                ((ctx->slots[bits >> 17].flags & 4) == 0 && (ctx->flags2c & 2) == 0)) {
                r = *fn_82B8AB60(&tmp, ctx, bits >> 17, (bits >> 2) & 0x3fff);
            } else {
                r = *fn_82B85298(&r, ctx, table, bits >> 17, (bits >> 2) & 0x3fff);
            }
        }
        *v = r;
    }
}
