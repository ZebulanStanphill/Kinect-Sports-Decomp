typedef struct Info_82381948 {
    int f0;
    int f4;
    int f8;
    int fC;
} Info_82381948;

typedef struct Entry_82381948 {
    void **items;
    int pad4[3];
    int index;
} Entry_82381948;

typedef struct List_82381948 {
    Entry_82381948 **entries;
} List_82381948;

typedef struct Ctx_82381948 {
    int pad0[2];
    List_82381948 *list;
} Ctx_82381948;

typedef struct Self_82381948 {
    int pad0;
    Ctx_82381948 *ctx;
} Self_82381948;

typedef struct Found_82381948 {
    char pad0[0x28];
    int value;
} Found_82381948;

typedef struct Item_82381948 {
    char pad0[0x2c];
    int id;
} Item_82381948;

extern Info_82381948 lbl_831CB180[];
extern int fn_823814C0(Self_82381948 *self, int slot);
extern Found_82381948 *fn_823737B8(Ctx_82381948 *ctx);
extern int fn_82381B20(Self_82381948 *self, int slot, int arg);
extern int fn_82381548(Self_82381948 *self, int slot);
extern Item_82381948 *fn_822ABA88(void *item, int value);
extern int fn_82375CA8(Ctx_82381948 *ctx, int id, int flag);
extern int fn_822CFA38(Item_82381948 *item, int kind);
extern void fn_823815D0(Self_82381948 *self, int slot, int value, int state);

int fn_82381948(Self_82381948 *self, int slot, int other, int arg, int flag)
{
    int info = lbl_831CB180[fn_823814C0(self, other)].f8;
    int kind = fn_823814C0(self, slot);
    Ctx_82381948 *ctx;
    Found_82381948 *found;
    Entry_82381948 *e;
    Item_82381948 *item;
    int special;
    int changed;
    int value;

    if (kind == 3)
        return 0;
    ctx = self->ctx;
    found = fn_823737B8(ctx);
    if (kind == 0xf || kind == 0x10)
        special = 1;
    else
        special = 0;
    if (found != 0 && !special) {
        if (info != 0)
            fn_823815D0(self, slot, found->value, 0xe);
        return 1;
    }
    value = fn_82381B20(self, slot, arg);
    changed = 0;
    if (special) {
        int alt = fn_82381548(self, slot);
        if (value != alt) {
            e = ctx->list->entries[slot];
            if (fn_82375CA8(ctx, fn_822ABA88(e->items[e->index], alt)->id, 1) != 0) {
                value = alt;
                changed = 1;
            }
        }
    }
    e = self->ctx->list->entries[slot];
    item = fn_822ABA88(e->items[e->index], value);
    if (flag != 0 && fn_822CFA38(item, 0xb) != 0) {
        if (info != 0)
            fn_823815D0(self, slot, value, 0xe);
        else
            fn_823815D0(self, slot, value, 0xd);
        return 1;
    }
    if (changed)
        fn_82375CA8(self->ctx, item->id, 1);
    if (special)
        fn_823815D0(self, slot, -1, 3);
    return 0;
}
