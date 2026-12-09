typedef struct RefCount_82480050 RefCount_82480050;

typedef struct SharedPtr_82480050 {
    void *p;
    RefCount_82480050 *rc;
} SharedPtr_82480050;

typedef struct Node_82480050 {
    void *vt;
    int uses;
    int weaks;
    int pad;
    char obj[0x180];
} Node_82480050;

typedef struct Callback_82480050 {
    void *vtable;
    void *target;
    char pad8[0x10 - 8];
    struct Callback_82480050 *impl;
} Callback_82480050;

typedef struct Screen_82480050 {
    char pad0[0x14];
    void *source;
    char pad18[0x7c - 0x18];
    SharedPtr_82480050 menu;
    void *screen;
} Screen_82480050;

typedef struct Desc_82480050 {
    SharedPtr_82480050 menu;
    int flag;
    int mode;
    float delay;
    char pad14[0x28 - 0x14];
    unsigned short title[0x400];
    unsigned short text[0x400];
    char pad1028[0x10b0 - 0x1028];
} Desc_82480050;

typedef struct Strings_82480050 {
    int pad0;
    int table;
} Strings_82480050;

extern char lbl_821A8D8C[];
extern char lbl_821BDA44[];
extern Strings_82480050 lbl_83276728;
extern void fn_822817E0(SharedPtr_82480050 *out, void *source);
extern void fn_82279CA0(void *p, int flag);
extern void fn_82520158(const char *name, unsigned int *key, int flags);
extern void fn_8226D2A8(Desc_82480050 *desc);
extern void *fn_8226D388(Desc_82480050 *desc);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_82285310(void *obj, void *name, Callback_82480050 *callback);
extern void fn_822315A0(RefCount_82480050 *rc);
extern unsigned char fn_8223AAC0(RefCount_82480050 *rc);
extern void fn_82528BF8(int table, const char *key, unsigned short *buf, int size, int a, int b);

static Node_82480050 *MakeMenu(Screen_82480050 *self, const char *name)
{
    unsigned int key;
    Node_82480050 *node;
    Callback_82480050 callback;

    fn_82520158(name, &key, 0);
    node = (Node_82480050 *)fn_8265C9E0(0x190);

    if (node != 0) {
        node->uses = 1;
        node->vt = lbl_821A8D8C;
        node->weaks = 1;
        if (node->obj != 0) {
            callback.target = self;
            callback.impl = &callback;
            callback.vtable = lbl_821BDA44;
            fn_82285310(node->obj, &key, &callback);
        }
        return node;
    }
    return 0;
}

static void Reset(SharedPtr_82480050 *sp, Node_82480050 *node)
{
    RefCount_82480050 **slot = &sp->rc;
    RefCount_82480050 *old = *slot;

    *slot = (RefCount_82480050 *)node;
    sp->p = node->obj;
    if (old != 0) {
        fn_822315A0(old);
    }
}

static void Lock(SharedPtr_82480050 *dst, SharedPtr_82480050 *src)
{
    RefCount_82480050 *rc = src->rc;
    void *p = src->p;
    void *newP = 0;
    RefCount_82480050 *newRc = 0;
    RefCount_82480050 *old;

    if (rc != 0 && fn_8223AAC0(rc)) {
        newRc = rc;
        newP = p;
    }
    old = dst->rc;
    dst->p = newP;
    dst->rc = newRc;
    if (old != 0) {
        fn_822315A0(old);
    }
}

void fn_82480050(Screen_82480050 *self)
{
    Desc_82480050 desc;

    if (self->source != 0) {
        SharedPtr_82480050 current;

        fn_822817E0(&current, self->source);
        if (current.p != 0) {
            fn_82279CA0(current.p, 1);
        }
        if (current.rc != 0) {
            fn_822315A0(current.rc);
        }
    }
    fn_8226D2A8(&desc);
    Reset(&self->menu, MakeMenu(self, "settings_menu"));
    Lock(&desc.menu, &self->menu);
    fn_82528BF8(lbl_83276728.table, "settings_title", desc.title, 0x400, 0, 1);
    fn_82528BF8(lbl_83276728.table, "settings_desc", desc.text, 0x400, 0, 1);
    self->screen = fn_8226D388(&desc);
    if (desc.menu.rc != 0) {
        fn_822315A0(desc.menu.rc);
    }
}
