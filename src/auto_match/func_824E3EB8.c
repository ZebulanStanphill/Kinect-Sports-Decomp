typedef struct RefCount_824E3EB8 RefCount_824E3EB8;

typedef struct Node_824E3EB8 {
    void *vt;
    int uses;
    int weaks;
    int pad;
    char obj[0x168];
} Node_824E3EB8;

typedef struct SharedPtr_824E3EB8 {
    void *p;
    RefCount_824E3EB8 *rc;
} SharedPtr_824E3EB8;

typedef struct Owner_824E3EB8 {
    char pad0[0x10];
    void *screen;
    void *current;
    SharedPtr_824E3EB8 menu;
} Owner_824E3EB8;

typedef struct Desc_824E3EB8 {
    SharedPtr_824E3EB8 menu;
    int flag;
    int mode;
    float delay;
    char pad14[0x28 - 0x14];
    unsigned short title[0x400];
    unsigned short text[0x400];
    char pad1028[0x10a0 - 0x1028];
} Desc_824E3EB8;

typedef struct Strings_824E3EB8 {
    int pad0;
    int table;
} Strings_824E3EB8;

extern char lbl_821A8D8C[];
extern unsigned short lbl_820E975C;
extern Strings_824E3EB8 lbl_83276728;
extern void fn_82520158(const char *name, void *out, int unk);
extern Owner_824E3EB8 *fn_824E3740(void);
extern void fn_8226D2A8(Desc_824E3EB8 *desc);
extern void *fn_8226D388(Desc_824E3EB8 *desc);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_822831B8(void *obj, void *name);
extern void fn_822315A0(RefCount_824E3EB8 *rc);
extern unsigned char fn_8223AAC0(RefCount_824E3EB8 *rc);
extern void fn_82528BF8(int table, const char *key, unsigned short *buf, int size, int a, int b);
extern void fn_8227A748(void *menu, unsigned short *title);

static Node_824E3EB8 *MakeMenu(char *name)
{
    Node_824E3EB8 *node = (Node_824E3EB8 *)fn_8265C9E0(0x178);

    if (node != 0) {
        node->uses = 1;
        node->vt = lbl_821A8D8C;
        node->weaks = 1;
        if (node->obj != 0) {
            fn_822831B8(node->obj, name);
        }
        return node;
    }
    return 0;
}

static void Reset(SharedPtr_824E3EB8 *sp, Node_824E3EB8 *node)
{
    RefCount_824E3EB8 **slot = &sp->rc;
    RefCount_824E3EB8 *old = *slot;

    *slot = (RefCount_824E3EB8 *)node;
    sp->p = node->obj;
    if (old != 0) {
        fn_822315A0(old);
    }
}

static void Lock(SharedPtr_824E3EB8 *dst, SharedPtr_824E3EB8 *src)
{
    RefCount_824E3EB8 *rc = src->rc;
    void *p = src->p;
    void *newP = 0;
    RefCount_824E3EB8 *newRc = 0;
    RefCount_824E3EB8 *old;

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

void fn_824E3EB8(void)
{
    char name[8];
    Owner_824E3EB8 *owner;
    Desc_824E3EB8 desc;
    void *screen;

    fn_82520158("pause_menu", name, 0);
    owner = fn_824E3740();
    fn_8226D2A8(&desc);
    Reset(&owner->menu, MakeMenu(name));
    Lock(&desc.menu, &owner->menu);
    fn_82528BF8(lbl_83276728.table, "pause_title", desc.title, 0x400, 0, 1);
    fn_82528BF8(lbl_83276728.table, "pause_desc", desc.text, 0x400, 0, 1);
    screen = fn_8226D388(&desc);
    owner->screen = screen;
    owner->current = screen;
    if (desc.menu.rc != 0) {
        fn_822315A0(desc.menu.rc);
    }
    {
        unsigned short title[0x100] = { lbl_820E975C };
        fn_82528BF8(lbl_83276728.table, "pause_title", title, 0x100, 0, 1);
        fn_8227A748(owner->menu.p, title);
    }
}
