// Updates the object's parts for one view: each part's virtual update gets dt and the view index.
// Before the 0x1c list the view's entry of lbl_83282270 (if any) is passed to fn_8263CBB0, after
// it a null one.

struct Updatable_82576D30 {
    virtual void vf00(float dt, int view);
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(float dt, int view);
    virtual void vf1C(float dt, int view);
    virtual void vf20(float dt, int view);
};

struct Item_82576D30 {
    char pad0[0x1d0];
    Updatable_82576D30 *link; /* 0x1d0 */
    char pad1d4[0x1e4 - 0x1d4];
    Item_82576D30 *next; /* 0x1e4 */
};

struct Node_82576D30 {
    Updatable_82576D30 *object;
    Node_82576D30 *next;
};

struct Self_82576D30 {
    char pad0[0x1c];
    Node_82576D30 *nodes; /* 0x1c */
    char pad20[0x68 - 0x20];
    Item_82576D30 *items; /* 0x68 */
    char pad6c[0x80 - 0x6c];
    Updatable_82576D30 *obj80; /* 0x80 */
    char pad84[0x8c - 0x84];
    Updatable_82576D30 *obj8c; /* 0x8c */
    char pad90[0x98 - 0x90];
    Updatable_82576D30 *obj98; /* 0x98 */
    char pad9c[0xa8 - 0x9c];
    Updatable_82576D30 *objA8; /* 0xa8 */
};

struct Views_82576D30 {
    char pad0[0xb9e4];
    int *banks; /* 0xb9e4 */
};

struct Context_82576D30 {
    char pad0[0x8ac];
    Views_82576D30 *views; /* 0x8ac */
};

extern "C" {
extern void *lbl_8320A898;
extern void *lbl_83282270[];
void fn_8263CBB0(void *device, int type, void *bank, int flags);
void fn_82576D30(Self_82576D30 *self, Context_82576D30 *ctx, float dt, int view);
}

void fn_82576D30(Self_82576D30 *self, Context_82576D30 *ctx, float dt, int view)
{
    Item_82576D30 *item;
    Node_82576D30 *node;
    void *bank;

    if (self->obj8c)
        self->obj8c->vf18(dt, view);
    for (item = self->items; item; item = item->next)
        item->link->vf00(dt, view);
    if (self->objA8)
        self->objA8->vf20(dt, view);
    if (self->obj98)
        self->obj98->vf20(dt, view);
    bank = lbl_83282270[ctx->views->banks[view]];
    if (bank)
        fn_8263CBB0(lbl_8320A898, 0x10, bank, 0x8000);
    for (node = self->nodes; node; node = node->next) {
        if (node->object)
            node->object->vf1C(dt, view);
    }
    if (self->obj80)
        self->obj80->vf1C(dt, view);
    fn_8263CBB0(lbl_8320A898, 0x10, 0, 0x8000);
    if (self->obj8c)
        self->obj8c->vf1C(dt, view);
}
