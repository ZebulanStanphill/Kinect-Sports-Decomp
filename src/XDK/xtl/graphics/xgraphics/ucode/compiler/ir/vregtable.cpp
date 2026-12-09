// vregtable.cpp: the IR's virtual register table. Konst vregs are interned in one hash table per
// konst count (1-4); instructions are interned by kind and id.

extern "C" {

void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define VREGTABLE_ASSERT(e, line)                                                                            \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compile"                             \
                "r\\ir\\vregtable.cpp",                                                                      \
                line)

struct Konst {
    unsigned int by_name;
    unsigned int value;

    Konst &operator=(const Konst &o)
    {
        by_name = o.by_name;
        value = o.value;
        return *this;
    }

    bool operator!=(const Konst &other) const
    {
        return by_name != other.by_name || value != other.value;
    }

    bool operator<(const Konst &other) const
    {
        if (by_name != other.by_name) {
            return by_name < other.by_name;
        }
        return value < other.value;
    }
};

// A dynamic array; element access past the inline size goes through fn_82BC0088.
typedef struct Array {
    int unk0;
    unsigned int size; /* 0x4 */
    void **data;       /* 0x8 */
} Array;

typedef struct Inst {
    char pad0[0xc];
    int id; /* 0x0c */
    char pad10[0x10];
    int kind; /* 0x20 */
    char pad24[0x4];
    Array *defs; /* 0x28 */
} Inst;

typedef struct VReg {
    char pad0[0x1c];
    Inst *inst; /* 0x1c */
    char pad20[0x18];
    int id; /* 0x38 */
    char pad3C[0x14];
    int kind; /* 0x50 */
    char pad54[0x380 - 0x54];
    Konst keys[4];        /* 0x380 */
    unsigned int used[4]; /* 0x3a0 */
    char pad3B0[0x10];
} VReg;

typedef struct Listener Listener;

typedef struct ListenerVtbl {
    void *pad[10];
    void (*Add)(Listener *self, VReg *vreg);
} ListenerVtbl;

struct Listener {
    ListenerVtbl *vt;
};

typedef struct Owner {
    char pad0[0xa4];
    Listener *listener;
} Owner;

typedef struct Context {
    char pad0[0x570];
    unsigned char numbered;    /* 0x570 */
    unsigned char in_ssa_form; /* 0x571 */
    char pad572[0x57c - 0x572];
    int f57c; /* 0x57c */
    int f580;
    int f584;
    int f588;
    char pad58C[0xc];
    int f598; /* 0x598 */
    char pad59C[0x10];
    void *arena; /* 0x5ac */
    char pad5B0[0xab0 - 0x5b0];
    Owner *owner; /* 0xab0 */
} Context;

typedef struct VRegTable {
    Context *context;       /* 0x00 */
    void *insts;            /* 0x04 */
    void *tables[4];        /* 0x08: konst vregs by konst count */
    Inst *inst_key;         /* 0x18 */
    VReg *scratch;          /* 0x1c */
    unsigned char numbered; /* 0x20 */
    int count;              /* 0x24 */
    int f28;                /* 0x28 */
} VRegTable;

typedef struct Item Item;

typedef struct ItemVtbl {
    void (*Delete)(Item *self, int flags);
} ItemVtbl;

struct Item {
    ItemVtbl *vt;
};

typedef struct Iter {
    int f0;
    int f4;
    int f8;
    int fc;
    Item *cur;
    Item *item;
} Iter;

typedef void (*TableFn)(void);

extern const Konst lbl_820E35F8; // the unused konst
extern char lbl_82196F10[];

void *fn_82B7BD28(void *arena, unsigned int size);
void fn_82B7BEB0(void *arena, void *p);
void fn_82B7C5A8(Context *context, int id, int index, Konst konst);
void fn_82BAF3D8(void *table, void *arena, TableFn hash, TableFn compare, int buckets);
void fn_82BAF118(void);
void fn_82BAF120(void);
void fn_82BAF130(void);
void fn_82BAF148(void);
void fn_82BAF168(void);
void fn_82BAF198(void);
void fn_82BAF1E8(void);
void fn_82BAF258(void);
void fn_82BAF468(void);
void fn_82BAF478(void);
int fn_82BAF4A8(VRegTable *self);
Inst *fn_82BAF560(VRegTable *self, int kind, int id);
Inst *fn_82BAF5B0(VRegTable *self, int kind, int id, int arg);
void **fn_82BC0088(Array *array, unsigned int index);
void *fn_82BC0340(void *table, void *key);
void fn_82BC0400(void *table, void *item);
void fn_82BC04C0(void *table, void *item);
void fn_82BC05A8(void *list);
void fn_82BC0618(Iter *it);
void fn_82BC06D0(Iter *it, void *list);
Inst *fn_82BC0928(void *mem, int kind, int id, Context *context);
VReg *fn_82BC38E0(void *mem, Context *context);

VReg *fn_82BAF628(VRegTable *self, int num_konsts, Konst k0, Konst k1, Konst k2, Konst k3)
{
    Context *context = self->context;
    void *tables[4];
    Konst v[4];
    void *table;
    VReg *entry;
    void *arena;
    void **mem;
    int i;

    VREGTABLE_ASSERT(context->in_ssa_form, 0x1a6);
    // the assertion text keeps the original's spacing
    // clang-format off
    VREGTABLE_ASSERT(( num_konsts > 0 ) && ( num_konsts < 5 ), 0x1a7);
    // clang-format on

    tables[0] = self->tables[0];
    tables[1] = self->tables[1];
    tables[2] = self->tables[2];
    tables[3] = self->tables[3];
    v[0] = k0;
    v[1] = k1;
    v[2] = k2;
    v[3] = k3;

    for (i = 0; i < 4; i++) {
        if (i < num_konsts) {
            self->scratch->used[i] = 1;
            self->scratch->keys[i] = v[i];
        } else {
            self->scratch->used[i] = 0;
        }
    }

    table = tables[num_konsts - 1];
    entry = (VReg *)fn_82BC0340(table, self->scratch);
    if (entry == 0) {

        arena = self->context->arena;
        mem = (void **)fn_82B7BD28(arena, 0x3c4);
        *mem = arena;
        if (mem + 1 != 0)
            entry = fn_82BC38E0(mem + 1, self->context);
        else
            entry = 0;

        if (!self->context->numbered) {
            entry->id = ++self->count;
            entry->kind = 0xb;
        } else {
            entry->id = fn_82BAF4A8(self);
            entry->kind = 0xb;
            for (i = 0; i < num_konsts; i++) {
                VREGTABLE_ASSERT(!v[i].by_name, 0x1c9);
                fn_82B7C5A8(self->context, entry->id, i, v[i]);
            }
        }

        for (i = 0; i < 4; i++) {
            if (i < num_konsts) {
                entry->used[i] = 1;
                entry->keys[i] = v[i];
            } else {
                entry->used[i] = 0;
            }
        }

        self->context->owner->listener->vt->Add(self->context->owner->listener, entry);
        fn_82BC0400(table, entry);
    }
    return entry;
}

/* Orders two konst vregs: first by which of the four swizzle slots are used, then by the 64-bit
 * keys of the used slots. The key comparisons are member operators. */
int fn_82BAF900(const VReg *a, const VReg *b)
{
    int used = 0;
    int i;

    for (i = 3; i >= 0; i--) {
        if (a->used[i] != 0) {
            if (b->used[i] == 0) {
                return -1;
            }
            used++;
        } else if (b->used[i] != 0) {
            return 1;
        }
    }
    for (i = 0; i < used; i++) {
        if (a->keys[i] != b->keys[i]) {
            return a->keys[i] < b->keys[i] ? -1 : 1;
        }
    }
    return 0;
}

// Removes a konst vreg from the table for its konst count.
void fn_82BAFA10(VRegTable *self, VReg *vreg)
{
    int i = 0;
    unsigned int *used = vreg->used;
    void *tables[4];

    do {
        if (!*used)
            break;
        ++i;
        ++used;
    } while (i < 4);
    tables[0] = self->tables[0];
    tables[1] = self->tables[1];
    tables[2] = self->tables[2];
    tables[3] = self->tables[3];
    fn_82BC04C0(tables[i - 1], vreg);
}

void fn_82BAFA88(VRegTable *self, unsigned char numbered)
{
    void **mem;
    void *arena;
    void *table;

    self->numbered = numbered;
    self->count = 0;
    if (numbered != 0)
        self->f28 = 0;
    else
        self->f28 = 0x20;
    arena = self->context->arena;
    mem = (void **)fn_82B7BD28(arena, 0x1c);
    *mem = arena;
    table = mem + 1;
    if (table != 0)
        fn_82BAF3D8(table, self->context->arena, fn_82BAF478, fn_82BAF468, 0x10);
    else
        table = 0;
    self->insts = table;
    arena = self->context->arena;
    mem = (void **)fn_82B7BD28(arena, 0x1c);
    *mem = arena;
    table = mem + 1;
    if (table != 0)
        fn_82BAF3D8(table, self->context->arena, fn_82BAF168, fn_82BAF118, 0x10);
    else
        table = 0;
    self->tables[0] = table;
    arena = self->context->arena;
    mem = (void **)fn_82B7BD28(arena, 0x1c);
    *mem = arena;
    table = mem + 1;
    if (table != 0)
        fn_82BAF3D8(table, self->context->arena, fn_82BAF198, fn_82BAF120, 0x10);
    else
        table = 0;
    self->tables[1] = table;
    arena = self->context->arena;
    mem = (void **)fn_82B7BD28(arena, 0x1c);
    *mem = arena;
    table = mem + 1;
    if (table != 0)
        fn_82BAF3D8(table, self->context->arena, fn_82BAF1E8, fn_82BAF130, 0x10);
    else
        table = 0;
    self->tables[2] = table;
    arena = self->context->arena;
    mem = (void **)fn_82B7BD28(arena, 0x1c);
    *mem = arena;
    table = mem + 1;
    if (table != 0)
        fn_82BAF3D8(table, self->context->arena, fn_82BAF258, fn_82BAF148, 0x10);
    else
        table = 0;
    self->tables[3] = table;
    arena = self->context->arena;
    mem = (void **)fn_82B7BD28(arena, 0x34);
    *mem = arena;
    self->inst_key = mem + 1 ? fn_82BC0928(mem + 1, 0, 0, self->context) : 0;
    arena = self->context->arena;
    mem = (void **)fn_82B7BD28(arena, 0x3c4);
    *mem = arena;
    self->scratch = mem + 1 ? fn_82BC38E0(mem + 1, self->context) : 0;
    self->context->f598 = 0;
    self->context->f57c = 0;
    self->context->f580 = 0;
    self->context->f584 = 1;
    self->context->f588 = 0;
}

void fn_82BAFCF8(VRegTable *self)
{
    Iter it;
    char *list;
    void *arena;
    void **mem;

    fn_82BC06D0(&it, self->insts);
    while ((it.item = it.cur) != 0) {
        it.item->vt->Delete(it.item, 1);
        fn_82BC0618(&it);
    }
    list = (char *)self->insts;
    if (list != 0) {
        fn_82BC05A8(list);
        fn_82B7BEB0(*(void **)(list - 4), list - 4);
    }
    arena = self->context->arena;
    mem = (void **)fn_82B7BD28(arena, 0x1c);
    list = (char *)(mem + 1);
    *mem = arena;
    if (list != 0)
        fn_82BAF3D8(list, self->context->arena, fn_82BAF478, fn_82BAF468, 0x10);
    else
        list = 0;
    self->insts = list;
}

void fn_82BAFDC0(VRegTable *self)
{
    Iter it;
    char *list;

    fn_82BC06D0(&it, self->insts);
    while ((it.item = it.cur) != 0) {
        it.item->vt->Delete(it.item, 1);
        fn_82BC0618(&it);
    }
    list = (char *)self->insts;
    if (list != 0) {
        fn_82BC05A8(list);
        fn_82B7BEB0(*(void **)(list - 4), list - 4);
    }
}

void fn_82BAFE48(VRegTable *self, int kind, int id)
{
    self->inst_key->id = id;
    self->inst_key->kind = kind;
    if (fn_82BC0340(self->insts, self->inst_key) == 0) {
        fn_82BAF560(self, kind, id);
    }
}

void fn_82BAFEA0(VRegTable *self, int kind, int id, int arg)
{
    self->inst_key->id = id;
    self->inst_key->kind = kind;
    if (fn_82BC0340(self->insts, self->inst_key) == 0) {
        fn_82BAF5B0(self, kind, id, arg);
    }
}

// Looks up (or creates) the konst instruction for up to four constants.
// The scratch vreg is filled with the constants and looked up in the per-count
// table; when it is missing, a new konst instruction (kind 0xb) is made and its
// single def gets the constants. The by-value Konst copies member by member
// (the original reads the homed parameters word by word), and the count is a
// local copy of num_konsts (the assertions use the parameter).
Inst *fn_82BAFF00(VRegTable *self, int num_konsts, Konst k0, Konst k1, Konst k2, Konst k3)
{
    int count = num_konsts;
    Context *context = self->context;
    void *tables[4];
    Konst v[4];
    void *table;
    VReg *found;
    Inst *result;
    VReg *vreg;
    int i;

    VREGTABLE_ASSERT(!context->in_ssa_form, 0x157);
    // the assertion text keeps the original's spacing
    // clang-format off
    VREGTABLE_ASSERT(( num_konsts > 0 ) && ( num_konsts < 5 ), 0x15a);
    // clang-format on

    tables[0] = self->tables[0];
    tables[1] = self->tables[1];
    tables[2] = self->tables[2];
    tables[3] = self->tables[3];
    v[0] = k0;
    v[1] = k1;
    v[2] = k2;
    v[3] = k3;

    for (i = 0; i < 4; i++) {
        if (i < count) {
            self->scratch->used[i] = 1;
            self->scratch->keys[i] = v[i];
        } else {
            self->scratch->used[i] = 0;
        }
    }

    table = tables[count - 1];
    found = (VReg *)fn_82BC0340(table, self->scratch);
    if (found != 0) {
        result = found->inst;
    } else {
        VReg **def;

        result = fn_82BAF560(self, 0xb, ++self->count);
        // c->GetDefs()->Size() == 1
        if (result->defs->size != 1)
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "c->GetDefs()->Size() == 1",
                        "e:\\xenon\\xdk-main-"
                        "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compi"
                        "ler\\ir\\vregtable.cpp",
                        0x178);
        def = (VReg **)(0 < result->defs->size ? result->defs->data : fn_82BC0088(result->defs, 0));
        vreg = *def;
        for (i = 0; i < 4; i++) {
            if (i < count) {
                vreg->used[i] = 1;
                vreg->keys[i] = v[i];
            } else {
                vreg->used[i] = 0;
            }
        }
        fn_82BC0400(table, vreg);
    }
    return result;
}

VReg *fn_82BB0150(VRegTable *self, Konst k0)
{
    return fn_82BAF628(self, 1, k0, lbl_820E35F8, lbl_820E35F8, lbl_820E35F8);
}

VReg *fn_82BB0170(VRegTable *self, Konst k0, Konst k1)
{
    return fn_82BAF628(self, 2, k0, k1, lbl_820E35F8, lbl_820E35F8);
}

VReg *fn_82BB0190(VRegTable *self, Konst k0, Konst k1, Konst k2)
{
    return fn_82BAF628(self, 3, k0, k1, k2, lbl_820E35F8);
}

VReg *fn_82BB01B0(VRegTable *self, Konst k0, Konst k1, Konst k2, Konst k3)
{
    return fn_82BAF628(self, 4, k0, k1, k2, k3);
}

static __forceinline unsigned char KonstEqual(const Konst *a, const Konst *b)
{
    if (a->by_name == b->by_name && a->value == b->value)
        return 1;
    return 0;
}

// Returns the index of a konst in a konst array.
unsigned int fn_82BB01C8(Array *self, Konst key)
{
    unsigned int i = 0;
    for (; i < self->size; i++) {
        Konst **slot;
        if (i < self->size)
            slot = (Konst **)&self->data[i];
        else
            slot = (Konst **)fn_82BC0088(self, i);
        if (KonstEqual(*slot, &key))
            return i;
    }
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10,
                "e:\\xenon\\xdk-main-"
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compile"
                "r\\ir\\vregtable.cpp",
                0x23c);
    return self->size;
}

} // extern "C"
