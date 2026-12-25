typedef struct Link_82B0AF40 Link_82B0AF40;
typedef struct Item_82B0AF40 Item_82B0AF40;

struct Link_82B0AF40 {
    int pad0;
    Link_82B0AF40 *prev;
    Link_82B0AF40 *next;
    int padC;
    Item_82B0AF40 *sub;
};

struct Item_82B0AF40 {
    int pad0;
    Link_82B0AF40 *links;
    unsigned int flags;
    unsigned char pad0C[0x1c];
    unsigned int next;
};

typedef struct Context_82B0AF40 {
    unsigned char pad0[0x298];
    unsigned int mode;
} Context_82B0AF40;

typedef struct Group_82B0AF40 {
    unsigned char pad0[0x1c];
    unsigned int items;
} Group_82B0AF40;

extern unsigned char fn_82ACA5E0(Item_82B0AF40 *);
extern unsigned char fn_82AF6268(Context_82B0AF40 *, Item_82B0AF40 *);
extern void fn_82AFA378(Context_82B0AF40 *, Item_82B0AF40 *);
extern unsigned char fn_82B01CD0(Context_82B0AF40 *, Item_82B0AF40 *, Item_82B0AF40 *);
extern void fn_82B0A6B8(Context_82B0AF40 *, Group_82B0AF40 *, Item_82B0AF40 *);
extern unsigned char fn_82B0AD30(Context_82B0AF40 *, Item_82B0AF40 *, Item_82B0AF40 *);
extern unsigned char fn_82B0AE08(Context_82B0AF40 *, Item_82B0AF40 *);
extern void fn_82B83718(Context_82B0AF40 *, Group_82B0AF40 *);

static __forceinline Item_82B0AF40 *FirstItem(Group_82B0AF40 *group)
{
    if (group->items & 1) {
        return 0;
    }
    return (Item_82B0AF40 *)group->items;
}

static __forceinline Item_82B0AF40 *NextItem(Item_82B0AF40 *item)
{
    Item_82B0AF40 *node = (Item_82B0AF40 *)((unsigned int)item & ~1u);
    unsigned int next = node->next;

    if (next & 1) {
        return 0;
    }
    return (Item_82B0AF40 *)next;
}

static __forceinline int NotNull(Link_82B0AF40 *link)
{
    if (link != 0) {
        return 1;
    }
    return 0;
}

int fn_82B0AF40(Context_82B0AF40 *ctx, Group_82B0AF40 *group, Item_82B0AF40 *item)
{
    Link_82B0AF40 *it;
    Item_82B0AF40 *sub;
    Item_82B0AF40 *other;

    if (!(ctx->mode > 0)) {
        unsigned int cls = (item->flags >> 7) & 0x7f;
        unsigned char ok;
        if (cls >= 1 && cls <= 0x66) {
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok && (item->flags & 0x1c000) != 0x10000) {
            goto skip;
        }
    }
    fn_82B0A6B8(ctx, group, item);
skip:
    for (it = item->links; NotNull(it); it = it->next) {
        if (it->sub != 0 && (it->sub->flags & 0x3f80) == 0x3700) {
            break;
        }
    }
    if (fn_82AF6268(ctx, item) == 0 && it != 0) {
        sub = it->sub;
        fn_82AFA378(ctx, sub);
        if (fn_82ACA5E0(item) != 0 && (item->flags & 0x1c000) < 0x10000 && fn_82B0AD30(ctx, item, sub) != 0) {
            return 1;
        }
    } else if ((item->flags & 0x3f80) == 0x3700) {
        for (other = FirstItem(group); other != 0; other = NextItem(other)) {
            if (item != other && (other->flags & 0x3f80) == 0x3700 && fn_82B01CD0(ctx, item, other) != 0) {
                fn_82B83718(ctx, group);
                return 1;
            }
        }
        if (fn_82B0AE08(ctx, item) != 0) {
            return 1;
        }
    }
    return 0;
}
