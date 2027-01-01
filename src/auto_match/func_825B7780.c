typedef struct {
    unsigned char kind, flags;
    char name[30];
} Entry;

typedef struct {
    void *object, *owner;
} Pair;

typedef struct {
    void *vtable;
    char lock[0x1c];
    int first, last, count, reserved, capacity;
    int slots[16];
    unsigned char flags[7][4];
    float times[4];
    int active, indices[4];
} Manager;

extern void *lbl_8326F874, *lbl_83281104;
extern int lbl_83281108, lbl_8328110C, lbl_83281110, lbl_83281114, lbl_83281118, lbl_832822A0;
extern const char lbl_821C8540[], lbl_821C8548[], lbl_821C8554[];
extern char lbl_8326BA00[], *lbl_83265A24;
extern Manager *lbl_832767C8;
extern void *lbl_821C2CF8[], *lbl_821C2258[];
extern int fn_82526C70(char *, unsigned, const char *, ...);
extern int fn_82A1F4F8(const char *);
extern int fn_82A1F470(void);
extern void *fn_82A1E6A0(int, int, int, const char *);
extern void fn_825B7728(void **);
extern int fn_82580A78(void **, const char *, Entry **, unsigned *, void (*)(void **), int);
extern void fn_82A1E650(void *, int);
extern void fn_82A1E658(void *);
extern void fn_825B7500(const char *, int *);
extern void fn_8256BF18(void);
extern void fn_8256C7E8(void);
extern void XMemSet(void *, int, unsigned);
extern Pair *fn_8260C1A8(Pair *, void *, int *, int *);
extern void fn_822315A0(void *);
extern void fn_82517978(Pair *, void *, void *, int);
extern void *fn_827D59F0(void *, Pair *, int, int, int, int);
extern void fn_82599418(void);
extern Manager *fn_8265C9E0(unsigned);
extern void RtlInitializeCriticalSection(void *);
extern int strcmp(const char *, const char *);

static __forceinline void InitManager(Manager *manager)
{
    int i;
    manager->vtable = lbl_821C2CF8;
    manager->first = 0;
    manager->last = 0;
    manager->count = 0;
    manager->active = 0;
    lbl_832767C8 = manager;
    for (i = 0; i < 16; i++)
        manager->slots[i] = 0;
    for (i = 0; i < 4; i++) {
        manager->flags[0][i] = 0;
        manager->flags[1][i] = 0;
        manager->flags[2][i] = 0;
        manager->flags[3][i] = 0;
        manager->flags[4][i] = 0;
        manager->indices[i] = 0;
        manager->flags[5][i] = 0;
        manager->times[i] = 0.0f;
        manager->flags[6][i] = 0;
    }
    RtlInitializeCriticalSection(manager->lock);
}

void fn_825B7780(void)
{
    char path[0x104];
    int attrib, error, processed, loaded, i;
    void *request;
    unsigned bytes;
    int count;
    Entry *entries;
    Entry *data;
    Manager *manager;
    fn_82526C70(path, sizeof(path), "%s%s%s", "GAME:\\", "AM\\", "Catalogue.bin");
    attrib = fn_82A1F4F8(path);
    error = attrib == -1 ? fn_82A1F470() : (attrib & 16 ? 267 : 0);
    if (error)
        return;
    data = 0;
    bytes = 0;
    lbl_8326F874 = fn_82A1E6A0(0, 0, 0, 0);
    request = 0;
    fn_82580A78(&request, path, &data, &bytes, fn_825B7728, 0);
    fn_82A1E650(lbl_8326F874, -1);
    fn_82A1E658(lbl_8326F874);
    processed = 0;
    loaded = 0;
    count = (int)(bytes / sizeof(Entry));
    entries = data;
    for (i = 0; i < count; ++i) {
        Entry *e = &entries[i];
        if (e->kind == 0) {
            if (!strcmp(e->name, lbl_821C8540))
                fn_825B7500(e->name, &lbl_8328110C);
            else if (!strcmp(e->name, lbl_821C8548))
                fn_825B7500(e->name, &lbl_83281110);
            else if (!strcmp(e->name, lbl_821C8554))
                fn_825B7500(e->name, &lbl_83281114);
        } else if (e->kind == 1) {
            if (!processed)
                processed = 1;
        } else if (e->kind == 2 && !loaded) {
            fn_825B7500(e->name, &lbl_83281118);
            fn_8256BF18();
            fn_8256C7E8();
            XMemSet(lbl_8326BA00, 0, 512);
            loaded = 1;
        }
    }
    {
        int type = 2, mode = 4;
        Pair result, *p, copy;
        void *object, *owner;
        p = fn_8260C1A8(&result, *(void **)(lbl_83265A24 + 0x2c4), &mode, &type);
        object = p->object;
        owner = p->owner;
        p->object = 0;
        p->owner = 0;
        if (result.owner)
            fn_822315A0(result.owner);
        copy.object = 0;
        copy.owner = 0;
        fn_82517978(&copy, object, owner, 0);
        lbl_83281104 = fn_827D59F0(lbl_83265A24, &copy, 1, 0, 0, 0);
        fn_82599418();
        if (owner)
            fn_822315A0(owner);
    }
    lbl_832822A0 = 0;
    fn_825B7500("DebugDLC\\", &lbl_83281108);
    manager = fn_8265C9E0(sizeof(Manager));
    if (manager) {
        InitManager(manager);
        manager->vtable = lbl_821C2258;
    }
}
