// vregtable.cpp: looks up (or creates) the konst vreg for up to four constants.
// The scratch vreg is filled with the constants and looked up in the per-count
// table; when it is missing, a new konst instruction (kind 0xb) is made and its
// single def gets the constants. The by-value Konst copies member by member
// (the original reads the homed parameters word by word), and the count is a
// local copy of num_konsts (the assertions use the parameter).
extern "C" void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define VREGTABLE_ASSERT(e, line)                                                                            \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compile"                             \
                "r\\ir\\vregtable.cpp",                                                                      \
                line)

struct Konst_82BAFF00 {
    unsigned int by_name;
    unsigned int value;

    Konst_82BAFF00 &operator=(const Konst_82BAFF00 &o)
    {
        by_name = o.by_name;
        value = o.value;
        return *this;
    }
};

typedef struct VReg_82BAFF00 {
    char pad0[0x380];
    Konst_82BAFF00 keys[4]; /* 0x380 */
    int used[4];            /* 0x3a0 */
} VReg_82BAFF00;

typedef struct Array_82BAFF00 {
    int unk0;
    unsigned int size;    /* 0x4 */
    VReg_82BAFF00 **data; /* 0x8 */
} Array_82BAFF00;

typedef struct Inst_82BAFF00 {
    char pad0[0x1c];
    struct Inst_82BAFF00 *inst; /* 0x1c */
    char pad20[0x8];
    Array_82BAFF00 *defs; /* 0x28 */
} Inst_82BAFF00;

typedef struct Context_82BAFF00 {
    char pad0[0x571];
    unsigned char in_ssa_form; /* 0x571 */
} Context_82BAFF00;

typedef struct VRegTable_82BAFF00 {
    Context_82BAFF00 *context; /* 0x00 */
    void *pad4;
    void *tables[4]; /* 0x08 */
    void *pad18;
    VReg_82BAFF00 *scratch; /* 0x1c */
    void *pad20;
    int count; /* 0x24 */
} VRegTable_82BAFF00;

extern "C" Inst_82BAFF00 *fn_82BC0340(void *table, VReg_82BAFF00 *key);
extern "C" void fn_82BC0400(void *table, VReg_82BAFF00 *vreg);
extern "C" Inst_82BAFF00 *fn_82BAF560(VRegTable_82BAFF00 *self, int kind, int id);
extern "C" VReg_82BAFF00 **fn_82BC0088(Array_82BAFF00 *array, unsigned int index);

extern "C" Inst_82BAFF00 *fn_82BAFF00(VRegTable_82BAFF00 *self, int num_konsts, Konst_82BAFF00 k0,
                                      Konst_82BAFF00 k1, Konst_82BAFF00 k2, Konst_82BAFF00 k3)
{
    int count = num_konsts;
    Context_82BAFF00 *context = self->context;
    void *tables[4];
    Konst_82BAFF00 v[4];
    void *table;
    Inst_82BAFF00 *found;
    Inst_82BAFF00 *result;
    VReg_82BAFF00 *vreg;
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
    found = fn_82BC0340(table, self->scratch);
    if (found != 0) {
        result = found->inst;
    } else {
        VReg_82BAFF00 **def;

        result = fn_82BAF560(self, 0xb, ++self->count);
        // c->GetDefs()->Size() == 1
        if (result->defs->size != 1)
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "c->GetDefs()->Size() == 1",
                        "e:\\xenon\\xdk-main-"
                        "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compi"
                        "ler\\ir\\vregtable.cpp",
                        0x178);
        def = 0 < result->defs->size ? result->defs->data : fn_82BC0088(result->defs, 0);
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
