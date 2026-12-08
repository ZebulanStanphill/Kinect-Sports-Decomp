struct Decl_82AD6118 {
    int pad0[2];
    unsigned int pad1 : 18;
    unsigned int kind : 7;
    unsigned int pad2 : 7;
    int pad3[7];
    unsigned int parent;
};
struct Item_82AD6118;
struct Link_82AD6118 { int pad0; struct Item_82AD6118 *item; int pad1; void *next; };
struct Item_82AD6118 { int pad0[2]; struct Link_82AD6118 *link; };
struct Group_82AD6118 { int pad0; struct Item_82AD6118 *first; int pad1; struct Group_82AD6118 *next; };
struct Node_82AD6118 { int pad0[2]; struct Group_82AD6118 *groups; int pad1[6]; unsigned int parent; };

extern void fn_82AA66A8(void *ctx, int code);
extern unsigned char fn_82AD3EA8(void *ctx, struct Item_82AD6118 *item, struct Node_82AD6118 *node, struct Decl_82AD6118 *decl, int flags);

static __forceinline unsigned char HasNext(struct Link_82AD6118 *link)
{
    return link != 0 && link->next != 0;
}

static __forceinline struct Decl_82AD6118 *AsDecl(unsigned int tagged)
{
    if (tagged & 1) {
        return 0;
    }
    return (struct Decl_82AD6118 *)tagged;
}

static __forceinline int NotNull(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

void fn_82AD6118(void *ctx, struct Node_82AD6118 *node)
{
    unsigned int tagged;
    struct Decl_82AD6118 *decl;
    struct Group_82AD6118 *group;
    struct Item_82AD6118 *item;
    struct Link_82AD6118 *link;

    for (tagged = node->parent; (tagged & 1) == 0; tagged = ((struct Decl_82AD6118 *)((unsigned int)decl & ~1))->parent) {
        decl = (struct Decl_82AD6118 *)tagged;
        if (decl == 0) {
            break;
        }
        if (decl->kind == 0x53) {
            goto found;
        }
    }
    fn_82AA66A8(ctx, 0x12c0);
found:
    for (group = node->groups; NotNull(group); group = group->next) {
        item = group->first;
        while (!fn_82AD3EA8(ctx, item, node, decl, 0)) {
            link = item->link;
            if (HasNext(link)) {
                fn_82AA66A8(ctx, 0x12c0);
                return;
            }
            item = 0;
            if (link != 0) {
                item = link->item;
            }
        }
    }
}
