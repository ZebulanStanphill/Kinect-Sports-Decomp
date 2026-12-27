typedef struct VReg_82BC1750 {
    const void *vt;
    char pad4[0x30];
} VReg_82BC1750;

typedef struct Node_82BC1750 {
    char pad0[0x1c];
    VReg_82BC1750 *value;
    char pad20[0x64];
    unsigned int srcSwizzle;
} Node_82BC1750;

typedef struct Graph_82BC1750 {
    char pad0[0x18];
    Node_82BC1750 *slots[16];
    char pad58[0x4c];
    void *entryBlock;
    char padA8[4];
    void *symbols;
} Graph_82BC1750;

struct Provider_82BC1750 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void *getState() = 0;
};

typedef struct Compiler_82BC1750 {
    char pad0[0x5ac];
    void *arena;
    char pad5b0[0x20];
    Provider_82BC1750 *provider;
    char pad5d4[0x2c];
    void *state;
    char pad604[0x4ac];
    Graph_82BC1750 *graph;
} Compiler_82BC1750;

typedef struct Slot_82BC1750 {
    int slot;
    const char *name;
} Slot_82BC1750;

typedef struct Lookup_82BC1750 {
    int pair;
    int other[3];
} Lookup_82BC1750;

typedef struct Pair_82BC1750 {
    int first;
    unsigned int firstSwizzle;
    int second;
    unsigned int secondSwizzle;
} Pair_82BC1750;

typedef struct Op_82BC1750 {
    int source;
    unsigned int srcSwizzle;
    int other[6];
} Op_82BC1750;

typedef void (*Log_82BC1750)(void *, const char *, int, int, int);
extern "C" const char lbl_820E3514[];
extern "C" const Slot_82BC1750 lbl_820E3600[];
extern "C" const Lookup_82BC1750 lbl_820E36A8[];
extern "C" const Pair_82BC1750 lbl_820E37D8[];
extern "C" const Op_82BC1750 lbl_820E37F8[];
extern "C" VReg_82BC1750 *fn_82BC13C0(VReg_82BC1750 *, int, int, Compiler_82BC1750 *);
extern "C" void fn_82B7C800(void *, const char *, int, int, int);
extern "C" int fn_82B9C788(void *, int, void *, Log_82BC1750, void *);
extern "C" unsigned int fn_82B9CD20(void *, int *, Log_82BC1750, void *);
extern "C" VReg_82BC1750 *fn_82BAFE48(void *, int, int);
extern "C" void **fn_82B7BD28(void *, unsigned int);
extern "C" Node_82BC1750 *fn_82BC3A28(void *, VReg_82BC1750 *, Compiler_82BC1750 *);
extern "C" void fn_82BC5580(void *, Node_82BC1750 *);
extern "C" void fn_82BC5538(void *, Node_82BC1750 *);
extern "C" void fn_82BC2958(Node_82BC1750 *, int, VReg_82BC1750 *);
extern "C" void fn_82BC0A30(VReg_82BC1750 *, Node_82BC1750 *);
extern "C" Node_82BC1750 *fn_82BC43D8(int, Compiler_82BC1750 *);

static __forceinline VReg_82BC1750 *GetValue(VReg_82BC1750 *self, Compiler_82BC1750 *compiler,
                                             Graph_82BC1750 *graph, int slot, Node_82BC1750 *node)
{
    VReg_82BC1750 *value;

    if (!node) {
        void *arena;
        void **memory;

        value = fn_82BAFE48(graph->symbols, 0xf, slot);
        arena = compiler->arena;
        memory = fn_82B7BD28(arena, 0x3c4);
        *memory = arena;
        node = memory + 1 ? fn_82BC3A28(memory + 1, self, compiler) : 0;
        fn_82BC5580(graph->entryBlock, node);
        fn_82BC2958(node, 0, value);
        fn_82BC0A30(value, node);
        graph->slots[slot] = node;
    } else {
        value = node->value;
    }
    return value;
}

static __forceinline void AddDefinition(Graph_82BC1750 *graph, VReg_82BC1750 *self, Node_82BC1750 *node)
{
    fn_82BC2958(node, 0, self);
    fn_82BC0A30(self, node);
    fn_82BC5538(graph->entryBlock, node);
}

extern "C" VReg_82BC1750 *fn_82BC1750(VReg_82BC1750 *self, int usage, int type,
                                      Compiler_82BC1750 *compiler)
{
    Graph_82BC1750 *graph;
    Node_82BC1750 *node;
    VReg_82BC1750 *value;
    int slot;
    int lookup;
    void *state;

    fn_82BC13C0(self, usage, type, compiler);
    self->vt = lbl_820E3514;
    graph = compiler->graph;
    state = compiler->state;
    if (!fn_82B9C788(state, 0, compiler->provider->getState(), fn_82B7C800, compiler)) {
        slot = lbl_820E3600[0].slot;
        value = GetValue(self, compiler, graph, slot, graph->slots[slot]);
        node = fn_82BC43D8(0x31, compiler);
        fn_82BC2958(node, 1, value);
        AddDefinition(graph, self, node);
    } else {
        fn_82B9CD20(compiler->state, &lookup, fn_82B7C800, compiler);
        if (lbl_820E36A8[lookup].pair >= 0) {
            int secondSlot;
            Node_82BC1750 *secondNode;
            VReg_82BC1750 *secondValue;

            slot = lbl_820E3600[lbl_820E37D8[lbl_820E36A8[lookup].pair].first].slot;
            secondSlot = lbl_820E3600[lbl_820E37D8[lbl_820E36A8[lookup].pair].second].slot;
            secondNode = graph->slots[secondSlot];
            value = GetValue(self, compiler, graph, slot, graph->slots[slot]);
            secondValue = GetValue(self, compiler, graph, secondSlot, secondNode);
            node = fn_82BC43D8(0x31, compiler);
            fn_82BC2958(node, 1, value);
            node->srcSwizzle = lbl_820E37D8[lbl_820E36A8[lookup].pair].firstSwizzle;
            AddDefinition(graph, self, node);
            node = fn_82BC43D8(0x31, compiler);
            fn_82BC2958(node, 1, secondValue);
            node->srcSwizzle = lbl_820E37D8[lbl_820E36A8[lookup].pair].secondSwizzle;
            AddDefinition(graph, self, node);
        } else {
            slot = lbl_820E3600[lbl_820E37F8[lookup].source].slot;
            value = GetValue(self, compiler, graph, slot, graph->slots[slot]);
            node = fn_82BC43D8(0x31, compiler);
            fn_82BC2958(node, 1, value);
            node->srcSwizzle = lbl_820E37F8[lookup].srcSwizzle;
            AddDefinition(graph, self, node);
        }
    }
    return self;
}
