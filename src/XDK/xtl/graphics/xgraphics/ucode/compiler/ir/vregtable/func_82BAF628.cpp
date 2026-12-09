extern "C" void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define VREGTABLE_ASSERT(e, line)                                                                            \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compile"                             \
                "r\\ir\\vregtable.cpp",                                                                      \
                line)

struct Konst_82BAF628 {
    unsigned int by_name;
    unsigned int value;

    Konst_82BAF628 &operator=(const Konst_82BAF628 &o)
    {
        by_name = o.by_name;
        value = o.value;
        return *this;
    }
};

typedef struct Entry_82BAF628 {
    char pad0[0x38];
    int id;
    char pad3C[0x14];
    int kind;
    char pad54[0x380 - 0x54];
    Konst_82BAF628 keys[4];
    int used[4];
    char pad3B0[0x10];
} Entry_82BAF628;

typedef struct Listener_82BAF628 Listener_82BAF628;

typedef struct ListenerVtbl_82BAF628 {
    void *pad[10];
    void (*Add)(Listener_82BAF628 *self, Entry_82BAF628 *entry);
} ListenerVtbl_82BAF628;

struct Listener_82BAF628 {
    ListenerVtbl_82BAF628 *vt;
};

typedef struct Owner_82BAF628 {
    char pad0[0xa4];
    Listener_82BAF628 *listener;
} Owner_82BAF628;

typedef struct Context_82BAF628 {
    char pad0[0x570];
    unsigned char numbered;
    unsigned char in_ssa_form;
    char pad572[0x5ac - 0x572];
    unsigned int arena;
    char pad5B0[0xab0 - 0x5b0];
    Owner_82BAF628 *owner;
} Context_82BAF628;

typedef struct VRegTable_82BAF628 {
    Context_82BAF628 *context;
    void *pad4;
    void *tables[4];
    void *pad18;
    Entry_82BAF628 *scratch;
    char pad20[4];
    int count;
} VRegTable_82BAF628;

extern "C" void *fn_82B7BD28(unsigned int arena, unsigned int size);
extern "C" Entry_82BAF628 *fn_82BC38E0(void *mem, Context_82BAF628 *context);
extern "C" Entry_82BAF628 *fn_82BC0340(void *table, Entry_82BAF628 *key);
extern "C" void fn_82BC0400(void *table, Entry_82BAF628 *entry);
extern "C" int fn_82BAF4A8(VRegTable_82BAF628 *self);
extern "C" void fn_82B7C5A8(Context_82BAF628 *context, int id, int index, Konst_82BAF628 konst);

extern "C" Entry_82BAF628 *fn_82BAF628(VRegTable_82BAF628 *self, int num_konsts, Konst_82BAF628 k0,
                                       Konst_82BAF628 k1, Konst_82BAF628 k2, Konst_82BAF628 k3)
{
    Context_82BAF628 *context = self->context;
    void *tables[4];
    Konst_82BAF628 v[4];
    void *table;
    Entry_82BAF628 *entry;
    unsigned int arena;
    unsigned int *mem;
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
    entry = fn_82BC0340(table, self->scratch);
    if (entry == 0) {

        arena = self->context->arena;
        mem = (unsigned int *)fn_82B7BD28(arena, 0x3c4);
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
