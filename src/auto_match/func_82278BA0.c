typedef struct Var_82278BA0 {
    int a;
    int b;

    union {
        double d;
        int i;
        unsigned char flag;
    } u;
} Var_82278BA0;

typedef struct Ref_82278BA0 {
    void *p;
    void *rc;
} Ref_82278BA0;

typedef struct Pair_82278BA0 {
    int a;
    int b;
} Pair_82278BA0;

typedef struct Entry_82278BA0 {
    int size;
    int id;
    char name[1];
} Entry_82278BA0;

typedef struct Holder_82278BA0 {
    int value;
} Holder_82278BA0;

typedef struct Clip_82278BA0 {
    const void *vtable;
    int pad4;
    void *movie;
    int fc;
    char pad10[0x18 - 0x10];
    char name[0x40];
    int f58;
    int f5c;
    int f60;
    unsigned char f64;
    char pad65[0xa4 - 0x65];
    short fa4;
    char pada6[0x124 - 0xa6];
    short f124;
    char pad126[0x1a4 - 0x126];
    short f1a4;
    char pad1a6[0x224 - 0x1a6];
    int visible;
    Pair_82278BA0 first;
    Pair_82278BA0 second;
    float f238;
    float f23c;
    float f240;
    float f244;
    float f248;
    float f24c;
    float f250;
    float f254;
    unsigned char f258;
    char pad259[0x25c - 0x259];
    int f25c;
    char f260[0x278 - 0x260];
    int f278;
} Clip_82278BA0;

extern const void *lbl_821A8228[];
extern void fn_82517978(void **movie, void *p, void *rc, int arg3);
extern void fn_822C5B18(void *dst, Holder_82278BA0 *holder);
extern void fn_822790E0(Clip_82278BA0 *self, Entry_82278BA0 *entry);
extern int fn_82526C70(char *buffer, int size, const char *format, ...);
extern void fn_82273CD8(Var_82278BA0 *var, int type);
extern void fn_82273C88(Var_82278BA0 *var);
extern void fn_82672C20(void *movie, const char *path, Var_82278BA0 *args, int count);
extern void fn_822315A0(void *rc);
extern void fn_82359C18(Holder_82278BA0 *holder);

static __forceinline void CopyString(char *dst, const char *src, unsigned int size)
{
    char *end = dst + size;

    while (dst < end && (*dst++ = *src++) != '\0') {
    }
    if (dst == end) {
        dst[-1] = '\0';
    }
}

static __forceinline int CompareString(const char *left, const char *right)
{
    const unsigned char *a = (const unsigned char *)left;
    const unsigned char *b = (const unsigned char *)right;

    while (*a == *b) {
        if (*a == '\0') {
            return 0;
        }
        a++;
        b++;
    }
    return *a - *b;
}

static __forceinline Entry_82278BA0 *FindEntry(Entry_82278BA0 *entry, const char *name)
{
    for (; entry->id != -1; entry = (Entry_82278BA0 *)((char *)entry + entry->size)) {
        if (CompareString(name, entry->name) == 0) {
            return entry;
        }
    }
    return 0;
}

Clip_82278BA0 *fn_82278BA0(Clip_82278BA0 *self, Ref_82278BA0 *ref, Entry_82278BA0 *entries, const char *name,
                           Pair_82278BA0 *first, Pair_82278BA0 *second, Holder_82278BA0 *holder)
{
    char path[0x80];
    Var_82278BA0 arg;
    Entry_82278BA0 *entry;

    self->vtable = lbl_821A8228;
    self->movie = 0;
    self->fc = 0;
    fn_82517978(&self->movie, ref->p, ref->rc, 0);
    self->f58 = 0;
    self->visible = 1;
    self->first = *first;
    self->second = *second;
    self->f258 = 0;
    self->f25c = 0;
    fn_822C5B18(self->f260, holder);
    self->f278 = 0;
    CopyString(self->name, name, sizeof(self->name));
    self->f5c = 0;
    self->f60 = 0;
    self->f64 = 0;
    self->fa4 = 0;
    self->f124 = 0;
    self->f1a4 = 0;
    entry = entries;
    for (;;) {
        if (entry->id == -1) {
            arg.a = 0;
            arg.b = 0;
            fn_82526C70(path, sizeof(path), "_root.%s.SetVisible", self->name);
            fn_82273CD8(&arg, 2);
            arg.u.flag = 0;
            fn_82672C20(self->movie, path, &arg, 1);
            self->visible = 0;
            fn_82273C88(&arg);
            break;
        }
        if (CompareString(name, entry->name) == 0) {
            fn_822790E0(self, entry);
            break;
        }
        entry = (Entry_82278BA0 *)((char *)entry + entry->size);
    }
    self->f24c = 0.0f;
    self->f248 = 0.0f;
    self->f254 = 0.0f;
    self->f250 = 0.0f;
    self->f23c = 0.0f;
    self->f238 = 0.0f;
    self->f244 = 0.0f;
    self->f240 = 0.0f;
    if (ref->rc) {
        fn_822315A0(ref->rc);
    }
    fn_82359C18(holder);
    return self;
}
