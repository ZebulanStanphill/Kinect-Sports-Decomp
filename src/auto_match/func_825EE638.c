typedef struct Device_825EE638 {
    char pad0[0x10];
    unsigned __int64 dirty; /* 0x10 */
    char pad18[0x2934 - 0x18];
    unsigned int bits2934; /* 0x2934 */
    char pad2938[0x2f14 - 0x2938];
    unsigned int depthEnable; /* 0x2f14 */
    char pad2f18[0x3158 - 0x2f18];
    int depthTarget; /* 0x3158 */
} Device_825EE638;

typedef struct Entry_825EE638 {
    Device_825EE638 *dev; /* 0x0 */
} Entry_825EE638;

typedef struct Mat64_825EE638 {
    int m[16];
} Mat64_825EE638;

typedef struct View_825EE638 {
    char pad0[0x50];
    Mat64_825EE638 m0; /* 0x50 */
    Mat64_825EE638 m1; /* 0x90 */
    char padD0[0x174 - 0xd0];
    int f174; /* 0x174 */
    char pad178[0x200 - 0x178];
} View_825EE638;

typedef struct World_825EE638 {
    View_825EE638 views[5]; /* 0x000..0xa00 */
    char padA00[0xae4 - 0xa00];
    int fAE4; /* 0xae4 */
    char padAE8[4];
    float fAEC;         /* 0xaec */
    unsigned int frame; /* 0xaf0 */
    char padAF4[0xbdc - 0xaf4];
    unsigned char skip; /* 0xbdc */
} World_825EE638;

typedef struct ItemVtbl_825EE638 {
    char pad0[0x90];
    int f90; /* 0x90 */
} ItemVtbl_825EE638;

typedef struct Item_825EE638 {
    ItemVtbl_825EE638 *vtbl; /* 0x0 */
    char pad4[0x80];
    unsigned int f84; /* 0x84 */
} Item_825EE638;

typedef struct Node_825EE638 {
    Item_825EE638 *item; /* 0x00 */
    char pad4[0xc];
    int f10; /* 0x10 */
    int f14; /* 0x14 */
} Node_825EE638;

typedef struct List_825EE638 {
    int pad0;
    int counts[2];           /* 0x04 */
    Node_825EE638 *nodes[2]; /* 0x0c */
} List_825EE638;

typedef struct Self_825EE638 {
    int pad0;
    World_825EE638 *world; /* 0x04 */
    List_825EE638 *list;   /* 0x08 */
    int padC;
    unsigned int viewIdx; /* 0x10 */
    int pad14;
    void *ctx; /* 0x18 */
    void *f1C; /* 0x1c */
    int pad20;
    Entry_825EE638 *entries[3]; /* 0x24 */
} Self_825EE638;

typedef struct Pass_825EE638 {
    char data[0x44];
    int f44;
    char pad48[8];
} Pass_825EE638;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *fn_825C7348(int idx);
extern void fn_82623298(Entry_825EE638 *entry, void *a, void *b);
extern void fn_82622CC0(Self_825EE638 *self, Entry_825EE638 *entry);
extern void fn_82639EA8(Device_825EE638 *dev, void *viewport);
extern void fn_825402B0(Pass_825EE638 *pass, void *ctx, int mask, int slot, unsigned int viewIdx, int e,
                        int g);
extern void fn_82540EF0(void *ctx, float val);
extern void fn_82540870(void *ctx, void *mat);
extern void fn_82540B48(void *ctx, void *mat);
extern void fn_82540438(void *viewport, void *ctx, int mode);
extern void fn_825D6140(void *f1C, Device_825EE638 *dev);
extern void fn_825D5FE8(void *f1C, Device_825EE638 *dev, int mask);
extern void fn_825EE970(Self_825EE638 *self, Item_825EE638 *item, Pass_825EE638 *p1, Pass_825EE638 *p0,
                        Pass_825EE638 *p2);
extern void fn_825D6090(void *f1C, Device_825EE638 *dev, int mask);
extern void fn_82623338(Entry_825EE638 *entry);

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetZEnable(Device_825EE638 *d, unsigned int v)
{
    unsigned int e = v;

    d->depthEnable = v;
    if (d->depthTarget == 0) {
        e = 0;
    }
    d->bits2934 = (d->bits2934 & 0xfffffffd) | ((e & 1) << 1);
    SetDirty(&d->dirty, 0x800);
    SetDirty(&d->dirty, 0x20000);
}

static __forceinline void SetZWriteEnable(Device_825EE638 *d, unsigned int v)
{
    d->bits2934 = (d->bits2934 & 0xfffffffb) | ((v & 1) << 2);
    SetDirty(&d->dirty, 0x800);
}

static __forceinline void SetZFunc(Device_825EE638 *d, unsigned int v)
{
    d->bits2934 = (d->bits2934 & 0xffffff8f) | ((v & 7) << 4);
    SetDirty(&d->dirty, 0x800);
    SetDirty(&d->dirty, 0x20000);
}

void fn_825EE638(Self_825EE638 *self)
{
    Pass_825EE638 p2;
    Pass_825EE638 p1;
    Pass_825EE638 p0;
    Mat64_825EE638 m0;
    Mat64_825EE638 m1;
    Entry_825EE638 *entry = self->entries[self->world->frame % 3];
    Device_825EE638 *dev = entry->dev;

    if (self->world->skip != 0) {
        fn_82623298(entry, 0, 0);
    } else {
        void *a = fn_825C7348(1);
        void *b = fn_825C7348(0);
        View_825EE638 *view;
        Item_825EE638 *deferred;
        int count;

        fn_82623298(entry, b, a);
        fn_82622CC0(self, entry);
        fn_82639EA8(dev, &self->world->views[self->viewIdx].f174);

        SetZEnable(dev, 1);
        SetZWriteEnable(dev, 1);
        SetZFunc(dev, 6);

        fn_825402B0(&p0, self->ctx, 0x40, (self->world->fAE4 + 2) % 4, self->viewIdx, 1, 0);
        fn_825402B0(&p1, self->ctx, 8, (self->world->fAE4 + 2) % 4, self->viewIdx, 1, 0);
        fn_825402B0(&p2, self->ctx, 1, (self->world->fAE4 + 2) % 4, self->viewIdx, 1, 0);
        p2.f44 = 1;
        fn_82540EF0(self->ctx, self->world->fAEC);
        view = &self->world->views[self->viewIdx];
        m0 = view->m0;
        m1 = view->m1;
        fn_82540870(self->ctx, &m0);
        fn_82540B48(self->ctx, &m1);
        {
            void *vp = &self->world->views[self->viewIdx].f174;
            fn_82540438(vp, self->ctx, 8);
        }
        fn_825D6140(self->f1C, dev);
        fn_825D5FE8(self->f1C, dev, 0x40);

        deferred = 0;
        count = self->list->counts[self->viewIdx];
        if (count > 0) {
            int i;
            for (i = 0; i < count; i++) {
                Node_825EE638 *node = &self->list->nodes[self->viewIdx][i];
                unsigned char ok = (node->f10 != 0 && node->item->vtbl->f90 != 0);
                if (ok) {
                    Item_825EE638 *item = node->item;
                    if (item->f84 != 0 && item->f84 - 1 == self->viewIdx && deferred == 0) {
                        deferred = item;
                    } else {
                        fn_825EE970(self, item, &p1, &p0, &p2);
                    }
                }
            }
            if (deferred != 0) {
                fn_825EE970(self, deferred, &p1, &p0, &p2);
            }
        }
        fn_825D6090(self->f1C, dev, 0x40);
    }
    fn_82623338(entry);
}
