typedef struct Entry_82632738 {
    unsigned op, swizzle, ext;
} Entry_82632738;

typedef struct Group_82632738 {
    unsigned top : 4, mask : 12, flag : 1, count : 3, first : 12;
    unsigned high : 16, kind : 4, disabled : 1, mode : 1, key : 8, low : 2;
} Group_82632738;

typedef struct Item_82632738 {
    unsigned reserved : 9, solo : 1, link : 2, high : 4, low : 4, index : 12;
} Item_82632738;

typedef struct Binding_82632738 {
    unsigned reserved : 16, mask : 4, slot : 4, index : 8;
} Binding_82632738;
typedef struct Sink_82632738 Sink_82632738;

typedef struct Methods_82632738 {
    void *pad[5];
    void (*item)(Sink_82632738 *, unsigned, unsigned, unsigned, unsigned, int);
    void (*binding)(Sink_82632738 *, unsigned, unsigned, unsigned);
} Methods_82632738;

struct Sink_82632738 {
    Methods_82632738 *methods;
};

typedef struct Context_82632738 {
    char pad[0x4db4];
    unsigned padFlags : 29, skip : 1, other : 2;
    Sink_82632738 *sink;
} Context_82632738;

typedef struct ItemArray_82632738 {
    Item_82632738 *data;
    unsigned count, capacity;
} ItemArray_82632738;

static __forceinline Item_82632738 *beginItem(ItemArray_82632738 *a)
{
    return a->data;
}

static __forceinline Item_82632738 *endItem(ItemArray_82632738 *a)
{
    return a->data + a->count;
}

typedef struct BindingArray_82632738 {
    Binding_82632738 *data;
    unsigned count, capacity;
} BindingArray_82632738;

static __forceinline Binding_82632738 *beginBinding(BindingArray_82632738 *a)
{
    return a->data;
}

static __forceinline Binding_82632738 *endBinding(BindingArray_82632738 *a)
{
    return a->data + a->count;
}

typedef struct GroupArray_82632738 {
    Group_82632738 *data;
    unsigned count, capacity;
} GroupArray_82632738;

static __forceinline Group_82632738 *beginGroup(GroupArray_82632738 *a)
{
    return a->data;
}

static __forceinline Group_82632738 *endGroup(GroupArray_82632738 *a)
{
    unsigned end = (unsigned)a->data + a->count * sizeof(Group_82632738);
    return (Group_82632738 *)end;
}

typedef struct Builder_82632738 {
    Context_82632738 *ctx;
    char pad04[0x50];
    int done;
    char pad58[8];
    Entry_82632738 *entries;
    unsigned count, capacity;
    GroupArray_82632738 groups;
    char pad78[0x88];
    Entry_82632738 *first, *end;
    char pad108[0x1c];
    ItemArray_82632738 items;
    BindingArray_82632738 bindings;
    int pad13c;
    unsigned char masks[16];
} Builder_82632738;

extern void *memmove(void *, const void *, unsigned);
extern int fn_82633E88(Group_82632738 *, Entry_82632738 *);
extern Entry_82632738 *fn_82633B28(Builder_82632738 *, unsigned, unsigned *);

static __forceinline void finishLink(Item_82632738 *item, Entry_82632738 *entries)
{
    Entry_82632738 *e = entries + item->index;
    unsigned link = 2;
    if (((e->op >> 5) & 63) == ((e->op >> 12) & 63)) {
        int channels[4];
        channels[0] = e->swizzle & 7;
        channels[1] = (e->swizzle >> 3) & 7;
        channels[2] = (e->swizzle >> 6) & 7;
        channels[3] = (e->swizzle >> 9) & 7;
        if (channels[(e->op >> 30) & 3] != 7)
            link = 3;
    }
    item->link = link;
}

static __forceinline Group_82632738 *findGroup(Group_82632738 *begin, Group_82632738 *end, unsigned index)
{
    Group_82632738 *g;
    for (g = begin; g < end; ++g)
        if (((1u << g->kind) & 0x607e) && !g->disabled && g->first <= index && index < g->first + g->count)
            return g;
    return 0;
}

static __forceinline void eraseBinding(BindingArray_82632738 *a, Binding_82632738 *b)
{
    if (a->data <= b && b < (a->data + a->count)) {
        memmove(b, b + 1, ((a->data + a->count) - (b + 1)) * sizeof(*b));
        --a->count;
    }
}

void fn_82632738(Builder_82632738 *self)
{
    Binding_82632738 *b;
    Item_82632738 *item, *prevItem;
    Group_82632738 *prevGroup;
    Entry_82632738 *prev;
    unsigned char linking;
    self->done = 1;
    if ((unsigned char)self->ctx->skip)
        return;
    for (b = beginBinding(&self->bindings); b < endBinding(&self->bindings); ++b) {
        unsigned mask = self->masks[b->slot] & b->mask;
        if (mask != b->mask) {
            if (mask)
                b->mask = mask;
            else {
                eraseBinding(&self->bindings, b);
                --b;
            }
        }
    }
    linking = 0;
    prevGroup = 0;
    prev = 0;
    prevItem = 0;
    for (item = beginItem(&self->items); item < endItem(&self->items); ++item) {
        unsigned index = item->index;
        Entry_82632738 *entries = self->entries;
        Entry_82632738 *e = entries + index;
        Group_82632738 *begin = beginGroup(&self->groups), *end = endGroup(&self->groups);
        Group_82632738 *group = findGroup(begin, end, index);
        unsigned char join = 0;
        if (prev) {
            join = index == (item - 1)->index + 1 && !prevItem->solo && !item->solo;
            join = join && ((e->op >> 5) & 63) == ((prev->op >> 5) & 63) &&
                   (e->op & 0x800) == (prev->op & 0x800) && (e->op >> 30) == (prev->op >> 30);
            join = join && !(group->mask & (2 << ((index - group->first) * 2)));
            if ((prev->swizzle >> 31) || (e->swizzle >> 31))
                join = join && (prev->swizzle >> 31) && (e->swizzle >> 31) &&
                       (e->ext >> 31) == (prev->ext >> 31);
            if (join && prevGroup != group) {
                unsigned char a, both;
                join = prevGroup + 1 == group && (group->kind != 1 || !group->flag);
                a = ((1 << prevGroup->kind) & 0x6018) != 0;
                both = ((1 << group->kind) & 0x6018) != 0;
                if (a || both)
                    join =
                        join && a && both && prevGroup->mode == group->mode && prevGroup->key == group->key;
                a = ((1 << prevGroup->kind) & 0x60) != 0;
                both = ((1 << group->kind) & 0x60) != 0;
                if (a || both)
                    join = join && a && both && prevGroup->mode == group->mode &&
                           (unsigned char)fn_82633E88(prevGroup, entries);
                if (join) {
                    Group_82632738 *g;
                    unsigned target = group - begin;
                    for (g = begin; g < end && join; ++g)
                        if (((1u << g->kind) & 0xb80) && (*(unsigned *)g & 0x1fff) == target)
                            join = 0;
                }
            }
        }
        if (!linking) {
            if (prevGroup && join) {
                (item - 1)->link = 1;
                linking = 1;
            }
        } else if (!join) {
            finishLink(item - 1, entries);
            linking = 0;
        }
        prevItem = item;
        prevGroup = group;
        prev = e;
    }
    if (linking)
        finishLink(endItem(&self->items) - 1, self->entries);
    if ((int)self->ctx->sink) {
        for (b = beginBinding(&self->bindings); b < endBinding(&self->bindings); ++b)
            self->ctx->sink->methods->binding(self->ctx->sink, b->slot, b->index, b->mask);
        for (item = beginItem(&self->items); item < endItem(&self->items); ++item) {
            unsigned mask;
            int base = self->end - self->first;
            Entry_82632738 *e = fn_82633B28(self, base + item->index, &mask);
            unsigned swizzle =
                (e->swizzle & 0xe00) + (e->swizzle & 0x1c0) + (e->swizzle & 0x38) + (e->swizzle & 7);
            self->ctx->sink->methods->item(self->ctx->sink, base + item->index, (e->op >> 12) & 63, swizzle,
                                           item->low * 16 + item->high, item->link == 2 || item->link == 3);
        }
    }
}
