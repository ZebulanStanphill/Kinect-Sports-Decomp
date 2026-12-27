typedef struct VReg_82BC0B00 VReg_82BC0B00;
typedef struct Block_82BC0B00 Block_82BC0B00;

typedef struct Compiler_82BC0B00 {
    char pad0[0x5ac];
    void *arena;
    void *valueArena;
    char pad5b4[0x4fc];
    void *graph;
} Compiler_82BC0B00;

typedef struct Node_82BC0B00 {
    char pad0[0x1c];
    VReg_82BC0B00 *args[6];
    char pad34[4];
    int indices[6];
    int types[6];
    char pad68[0x78];
    int id;
    unsigned int flags;
} Node_82BC0B00;

typedef struct Value_82BC0B00 {
    int channels[4];
    Node_82BC0B00 *node;
    char pad14[0xf0];
    Compiler_82BC0B00 *compiler;
    unsigned char flag;
} Value_82BC0B00;

typedef struct Entry_82BC0B00 {
    Value_82BC0B00 *value;
    int key;
    struct Entry_82BC0B00 *next;
} Entry_82BC0B00;

typedef struct List_82BC0B00 {
    Compiler_82BC0B00 *compiler;
    Entry_82BC0B00 *head;
} List_82BC0B00;

typedef struct Vector_82BC0B00 {
    unsigned int capacity;
    unsigned int size;
    Node_82BC0B00 **data;
    void *arena;
} Vector_82BC0B00;

typedef struct VRegVtbl_82BC0B00 {
    void *slots[4];
    unsigned char (*needsConstant)(VReg_82BC0B00 *);
    void *slot14;
    unsigned char (*canImport)(VReg_82BC0B00 *);
} VRegVtbl_82BC0B00;

struct VReg_82BC0B00 {
    VRegVtbl_82BC0B00 *vt;
    unsigned char flag;
    unsigned char assigned;
    char pad6[0xa];
    int index;
    char pad14[0xc];
    int type;
    Vector_82BC0B00 *uses;
    Vector_82BC0B00 *defs;
    List_82BC0B00 *values;
};

typedef struct BlockVtbl_82BC0B00 {
    void *slots[10];
    void (*insert)(Block_82BC0B00 *, Node_82BC0B00 *);
} BlockVtbl_82BC0B00;

struct Block_82BC0B00 {
    BlockVtbl_82BC0B00 *vt;
    char pad4[0x2c];
    int key;
};

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern const char lbl_82196F10[];
extern void **fn_82B7BD28(void *, unsigned int);
extern Node_82BC0B00 *fn_82BC43D8(int, Compiler_82BC0B00 *);
extern void fn_82BC34D8(Node_82BC0B00 *, void *, int, float, float, float, float);
extern Node_82BC0B00 **fn_82BC0088(Vector_82BC0B00 *, unsigned int);
extern void fn_82BA05E8(Node_82BC0B00 *, int, Node_82BC0B00 *);
extern void fn_82BB31A0(Value_82BC0B00 *);
extern void fn_82BC0810(List_82BC0B00 *, int, Value_82BC0B00 *);
extern Node_82BC0B00 *fn_82BC3A28(void *, VReg_82BC0B00 *, Compiler_82BC0B00 *);
extern void fn_82BC0A30(VReg_82BC0B00 *, Node_82BC0B00 *);
extern void fn_82BC6160(Block_82BC0B00 *, VReg_82BC0B00 *, Value_82BC0B00 *);

static __forceinline Value_82BC0B00 *InitValue(Value_82BC0B00 *value, Node_82BC0B00 *node,
                                              Compiler_82BC0B00 *compiler)
{
    value->node = node;
    value->compiler = compiler;
    value->flag = 0;
    value->channels[0] = 3;
    value->channels[1] = 3;
    value->channels[2] = 3;
    value->channels[3] = 3;
    return value;
}

static __forceinline Value_82BC0B00 *NewValue(Node_82BC0B00 *node, Compiler_82BC0B00 *compiler)
{
    void *arena = compiler->valueArena;
    void **memory = fn_82B7BD28(arena, 0x110);
    Value_82BC0B00 *value;

    *memory = arena;
    value = memory + 1 ? InitValue((Value_82BC0B00 *)(memory + 1), node, compiler) : 0;
    fn_82BB31A0(value);
    return value;
}

static __forceinline Entry_82BC0B00 *Head(List_82BC0B00 *list)
{
    return list->head;
}

static __forceinline void SetValue(VReg_82BC0B00 *reg, int key, Value_82BC0B00 *value)
{
    List_82BC0B00 *list = reg->values;
    if (!list->head) {
        fn_82BC0810(list, key, value);
        return;
    }
    if (key == reg->values->head->key) {
        reg->values->head->value = value;
        return;
    }
    fn_82BC0810(list, key, value);
}

Value_82BC0B00 *fn_82BC0B00(VReg_82BC0B00 *self, Block_82BC0B00 *block, Compiler_82BC0B00 *compiler)
{
    Node_82BC0B00 *node;
    Value_82BC0B00 *value;

    if (self->values->head)
        return Head(self->values)->value;

    if (self->vt->needsConstant(self)) {
        Vector_82BC0B00 *defs;
        Node_82BC0B00 *source;
        VReg_82BC0B00 *reg;

        node = fn_82BC43D8(0x31, compiler);
        fn_82BC34D8(node, compiler->graph, 1, 0.0f, 0.0f, 0.0f, 1.0f);
        node->indices[0] = node->id;
        defs = node->args[1]->defs;
        source = *(defs->size > 0 ? defs->data : fn_82BC0088(defs, 0));
        fn_82BA05E8(node, 1, source);
        reg = source->args[0];
        if (!reg->values->head) {
            value = NewValue(source, compiler);
            SetValue(reg, block->key, value);
        }
    } else {
        void *arena;
        void **memory;

        if (!self->vt->canImport(self)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10,
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                        "compiler\\ir\\vreginfo.cpp", 0xec);
        }
        arena = compiler->arena;
        memory = fn_82B7BD28(arena, 0x3c4);
        *memory = arena;
        node = memory + 1 ? fn_82BC3A28(memory + 1, self, compiler) : 0;
    }
    node->args[0] = self;
    fn_82BC0A30(self, node);
    block->vt->insert(block, node);
    if (self->assigned) {
        int type = self->type;
        int index = self->index;
        node->indices[0] = index;
        node->flags |= 0x40;
        node->types[0] = type;
    } else if (self->vt->needsConstant(self)) {
        node->types[0] = 0;
        node->indices[0] = node->id;
    }
    if (self->flag)
        node->flags |= 0x20;
    value = NewValue(node, compiler);
    fn_82BC6160(block, self, value);
    return value;
}
