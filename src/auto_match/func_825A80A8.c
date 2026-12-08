typedef struct Item_825A80A8 {
    int pad0[2];
    int f8;
} Item_825A80A8;

typedef struct Vector_825A80A8 {
    Item_825A80A8 **begin;
    Item_825A80A8 **end;
} Vector_825A80A8;

typedef struct Sub_825A80A8 {
    int pad0[2];
    int f8;
    char padc[0x6c];
    Vector_825A80A8 items; /* 0x78 */
} Sub_825A80A8;

typedef struct Context_825A80A8 {
    char pad0[0x1f0];
    Sub_825A80A8 sub; /* 0x1f0 */
} Context_825A80A8;

typedef struct Owner_825A80A8 {
    char pad0[0x4c];
    Context_825A80A8 *context;
} Owner_825A80A8;

typedef struct Holder_825A80A8 {
    int pad0[4];
    Item_825A80A8 *item; /* 0x10 */
} Holder_825A80A8;

extern void fn_8251E530(Vector_825A80A8 *items, Item_825A80A8 **where);
extern void fn_82CE4118(Item_825A80A8 *item);
extern void fn_82D88AE0(int value);

void fn_825A80A8(Holder_825A80A8 *holder, Owner_825A80A8 *owner)
{
    Item_825A80A8 *item = holder->item;
    Sub_825A80A8 *sub;
    Vector_825A80A8 *items;
    Context_825A80A8 *context;
    Item_825A80A8 **it;

    if (item == 0) {
        return;
    }
    context = owner->context;
    sub = &context->sub;
    items = &sub->items;
    for (it = context->sub.items.begin; it < context->sub.items.end; it++) {
        if (*it == item) {
            fn_8251E530(items, it);
            goto release;
        }
    }
    if (item->f8 != 0) {
        fn_82D88AE0(sub->f8);
    }
release:
    fn_82CE4118(holder->item);
    holder->item = 0;
}
