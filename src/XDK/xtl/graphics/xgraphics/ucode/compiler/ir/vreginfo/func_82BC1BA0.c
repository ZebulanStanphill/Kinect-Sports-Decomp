typedef struct VRegInfo VRegInfo;

typedef struct Table {
    char pad0[0x18];
    void *slots[0x23]; /* 0x18 */
    void *users;       /* 0xa4 */
    char padA8[0x4];
    void *registers; /* 0xac */
} Table;

typedef struct Node {
    char pad0[0x1c];
    void *value; /* 0x1c */
    char pad20[0x64];
    int opcode; /* 0x84 */
} Node;

typedef struct Compiler {
    char pad0[0x5ac];
    void *arena; /* 0x5ac */
    char pad5b0[0x50];
    void *state; /* 0x600 */
    char pad604[0x4ac];
    Table *table; /* 0xab0 */
} Compiler;

typedef struct SlotInfo {
    int slot;
    int unk04;
} SlotInfo;

struct VRegInfo {
    const void *vt;
};

extern const char lbl_820E3514[];
extern const SlotInfo lbl_820E3600[];
extern void fn_82BC13C0(VRegInfo *self, int arg, int kind, Compiler *compiler);
extern void *fn_82BAFE48(void *registers, int kind, int slot);
extern void *fn_82B7BD28(void *arena, unsigned int size);
extern Node *fn_82BC3A28(void *memory, VRegInfo *owner, Compiler *compiler);
extern void fn_82BC5580(void *users, Node *node);
extern void fn_82BC5538(void *users, Node *node);
extern void fn_82BC2958(Node *node, int index, void *value);
extern void fn_82BC0A30(void *value, Node *node);
extern Node *fn_82BC43D8(int opcode, Compiler *compiler);

VRegInfo *fn_82BC1BA0(VRegInfo *self, int arg, int kind, Compiler *compiler)
{
    Table *table;
    int slot;
    Node *node;
    void *value;

    fn_82BC13C0(self, arg, kind, compiler);
    self->vt = lbl_820E3514;
    table = compiler->table;
    slot = lbl_820E3600[20].slot;
    node = table->slots[slot];
    if (node == 0) {
        void *arena;
        void **memory;

        value = fn_82BAFE48(table->registers, 0xf, slot);
        arena = compiler->arena;
        memory = fn_82B7BD28(arena, 0x3c4);
        *memory = arena;
        node = memory + 1 != 0 ? fn_82BC3A28(memory + 1, self, compiler) : 0;
        fn_82BC5580(table->users, node);
        fn_82BC2958(node, 0, value);
        fn_82BC0A30(value, node);
        table->slots[slot] = node;
    } else {
        value = node->value;
    }
    node = fn_82BC43D8(0x31, compiler);
    fn_82BC2958(node, 1, value);
    fn_82BC2958(node, 0, self);
    fn_82BC0A30(self, node);
    fn_82BC5538(table->users, node);
    return self;
}
