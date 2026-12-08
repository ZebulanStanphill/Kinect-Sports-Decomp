struct Iface_82A50210;
typedef struct IfaceVT_82A50210 {
    int (*f0)(struct Iface_82A50210 *, void *);
} IfaceVT_82A50210;
typedef struct Iface_82A50210 {
    IfaceVT_82A50210 *vt;
} Iface_82A50210;
typedef struct Item_82A50210 {
    int pad0[2];
    Iface_82A50210 **target;
} Item_82A50210;
typedef struct Node_82A50210 {
    Item_82A50210 *item;
    struct Node_82A50210 *next;
} Node_82A50210;
typedef struct Obj_82A50210 {
    char pad0[0x20];
    Node_82A50210 *list;
    char pad1[0x34 - 0x24];
    void *f34;
    char pad2[0x80 - 0x38];
    Iface_82A50210 *f80;
} Obj_82A50210;
extern void fn_82A4FA40(void *, void *);
static __forceinline Item_82A50210 *Next(Node_82A50210 **pn) { Node_82A50210 *n = *pn; if (n == 0) return 0; *pn = n->next; return n->item; }

void fn_82A50210(Obj_82A50210 *self, void *param_2)
{
    Node_82A50210 *node = self->list;
    int r = 0;
    int prev = 0;
    Item_82A50210 *item;

    if (node != 0) {
        do {
            if (prev < 0)
                return;
            item = Next(&node);
            r = (*(*item->target)->vt->f0)(*item->target, param_2);
            prev = r;
        } while (node != 0);
        if (r < 0)
            return;
    }
    if (self->f80 != 0)
        r = self->f80->vt->f0(self->f80, param_2);
    if (r >= 0 && self->f34 != 0)
        fn_82A4FA40(self->f34, param_2);
}
