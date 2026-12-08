typedef struct VRegInfo_82BC1CB8 VRegInfo_82BC1CB8;

typedef struct Table_82BC1CB8 {
    char pad0[0x18];
    void *slots[0x23];   /* 0x18 */
    void *users;         /* 0xa4 */
    char padA8[0x4];
    void *registers;     /* 0xac */
} Table_82BC1CB8;

typedef struct Node_82BC1CB8 {
    char pad0[0x1c];
    void *value;         /* 0x1c */
    char pad20[0x64];
    int opcode;          /* 0x84 */
} Node_82BC1CB8;

typedef struct Compiler_82BC1CB8 {
    char pad0[0x5ac];
    void *arena;               /* 0x5ac */
    char pad5b0[0x50];
    void *state;               /* 0x600 */
    char pad604[0x4ac];
    Table_82BC1CB8 *table;     /* 0xab0 */
} Compiler_82BC1CB8;

typedef struct OpInfo_82BC1CB8 {
    int unk00;
    int unk04;
    int op0E;    /* 0x08 */
    int op1E;    /* 0x0c */
    int op0C;    /* 0x10 */
    int op1C;    /* 0x14 */
    int op0D;    /* 0x18 */
    int op1D;    /* 0x1c */
} OpInfo_82BC1CB8;

typedef struct SlotInfo_82BC1CB8 {
    int slot;
    int unk04;
} SlotInfo_82BC1CB8;

struct VRegInfo_82BC1CB8 {
    const void *vt;
};

extern const char lbl_820E3514[];
extern const OpInfo_82BC1CB8 lbl_820E37F8[];
extern const SlotInfo_82BC1CB8 lbl_820E3600[];
extern void fn_82BC13C0(VRegInfo_82BC1CB8 *self, int arg, int kind, Compiler_82BC1CB8 *compiler);
extern unsigned int fn_82B9CD20(void *state, int *out, void (*cb)(void *, const char *, int, int, int),
                                void *user);
extern void fn_82B7C800(void *user, const char *format, int a, int b, int c);
extern void fn_82AB15D0(int level, const char *format, const char *expr, const char *file, int line);
extern void *fn_82BAFE48(void *registers, int kind);
extern void *fn_82B7BD28(void *arena, unsigned int size);
extern void *fn_82BC3A28(void *memory, VRegInfo_82BC1CB8 *owner, Compiler_82BC1CB8 *compiler);
extern void fn_82BC5580(void *users, void *node);
extern void fn_82BC5538(void *users, void *node);
extern void fn_82BC2958(void *node, int index, void *value);
extern void fn_82BC0A30(void *value, void *node);
extern Node_82BC1CB8 *fn_82BC43D8(int opcode, Compiler_82BC1CB8 *compiler);

#define VREG_ASSERT(e, line)                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                   \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\" \
                "vreginfo.cpp",                                                                          \
                line)

VRegInfo_82BC1CB8 *fn_82BC1CB8(VRegInfo_82BC1CB8 *self, int arg, int kind, Compiler_82BC1CB8 *compiler)
{
    Table_82BC1CB8 *table;
    int lookup;
    int op;
    int slot;
    void *value;
    Node_82BC1CB8 *node;

    fn_82BC13C0(self, arg, kind, compiler);
    self->vt = lbl_820E3514;
    table = compiler->table;
    fn_82B9CD20(compiler->state, &lookup, fn_82B7C800, compiler);
    switch (kind) {
    case 0xc:
        op = lbl_820E37F8[lookup].op0C;
        break;
    case 0xd:
        op = lbl_820E37F8[lookup].op0D;
        break;
    case 0xe:
        op = lbl_820E37F8[lookup].op0E;
        break;
    default:
        VREG_ASSERT(false, 0x2f5);
        op = lookup;
        break;
    }
    slot = lbl_820E3600[op].slot;
    if (table->slots[slot] == 0) {
        void *arena;
        void **memory;
        void *created;

        value = fn_82BAFE48(table->registers, 0xf);
        arena = compiler->arena;
        memory = (void **)fn_82B7BD28(arena, 0x3c4);
        *memory = arena;
        created = memory + 1 != 0 ? fn_82BC3A28(memory + 1, self, compiler) : 0;
        fn_82BC5580(table->users, created);
        fn_82BC2958(created, 0, value);
        fn_82BC0A30(value, created);
        table->slots[slot] = created;
    } else {
        value = ((Node_82BC1CB8 *)table->slots[slot])->value;
    }
    node = fn_82BC43D8(0x31, compiler);
    fn_82BC2958(node, 1, value);
    switch (kind) {
    case 0xc:
        node->opcode = lbl_820E37F8[lookup].op1C;
        break;
    case 0xd:
        node->opcode = lbl_820E37F8[lookup].op1D;
        break;
    case 0xe:
        node->opcode = lbl_820E37F8[lookup].op1E;
        break;
    default:
        VREG_ASSERT(false, 0x314);
        break;
    }
    fn_82BC2958(node, 0, self);
    fn_82BC0A30(self, node);
    fn_82BC5538(table->users, node);
    return self;
}
