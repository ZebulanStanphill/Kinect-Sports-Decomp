#include "xdk/ucode_ir.h"

typedef struct Value_82BC0B00 {
    int channels[4];
    XdkIRInst *node;
    char comparisonKey[0xf0];
    XdkIRContext *compiler;
    unsigned char flag;
} Value_82BC0B00;

typedef struct Entry_82BC0B00 {
    Value_82BC0B00 *value;
    int key;
    struct Entry_82BC0B00 *next;
} Entry_82BC0B00;

typedef struct List_82BC0B00 {
    XdkIRContext *compiler;
    Entry_82BC0B00 *head;
} List_82BC0B00;

typedef struct VRegVtbl_82BC0B00 {
    void *slots[4];
    unsigned char (*needsConstant)(XdkVRegInfo *);
    void *slot14;
    unsigned char (*canImport)(XdkVRegInfo *);
} VRegVtbl_82BC0B00;

typedef struct BlockVtbl_82BC0B00 {
    void *slots[10];
    void (*insert)(XdkBasicBlock *, XdkIRInst *);
} BlockVtbl_82BC0B00;

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern const char lbl_82196F10[];
extern void **fn_82B7BD28(void *, unsigned int);
extern XdkIRInst *fn_82BC43D8(int, XdkIRContext *);
extern void fn_82BC34D8(XdkIRInst *, XdkCFG *, int, float, float, float, float);
extern XdkIRInst **fn_82BC0088(XdkPtrList *, unsigned int);
extern void fn_82BA05E8(XdkIRInst *, int, XdkIRInst *);
extern void fn_82BB31A0(Value_82BC0B00 *);
extern void fn_82BC0810(List_82BC0B00 *, int, Value_82BC0B00 *);
extern XdkIRInst *fn_82BC3A28(void *, XdkVRegInfo *, XdkIRContext *);
extern void fn_82BC0A30(XdkVRegInfo *, XdkIRInst *);
extern void fn_82BC6160(XdkBasicBlock *, XdkVRegInfo *, Value_82BC0B00 *);

static __forceinline XdkIRInst *NewImportInst(XdkVRegInfo *self, XdkIRContext *compiler)
{
    void *arena = compiler->heap;
    void **memory = fn_82B7BD28(arena, sizeof(XdkIRInst) + sizeof(void *));

    *memory = arena;
    return memory + 1 ? fn_82BC3A28(memory + 1, self, compiler) : 0;
}

static __forceinline Value_82BC0B00 *InitValue(Value_82BC0B00 *value, XdkIRInst *node,
                                               XdkIRContext *compiler)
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

static __forceinline Value_82BC0B00 *NewValue(XdkIRInst *node, XdkIRContext *compiler)
{
    void *arena = compiler->scratchArena;
    /* The arena pointer occupies the word immediately preceding the object. */
    void **memory = fn_82B7BD28(arena, sizeof(Value_82BC0B00) + sizeof(void *));
    Value_82BC0B00 *value;

    *memory = arena;
    value = memory + 1 ? InitValue((Value_82BC0B00 *)(memory + 1), node, compiler) : 0;
    fn_82BB31A0(value);
    return value;
}

static __forceinline VRegVtbl_82BC0B00 *RegVtbl(XdkVRegInfo *reg)
{
    return (VRegVtbl_82BC0B00 *)reg->vt;
}

static __forceinline List_82BC0B00 *Values(XdkVRegInfo *reg)
{
    return (List_82BC0B00 *)reg->ssaStack;
}

static __forceinline Entry_82BC0B00 *Head(List_82BC0B00 *list)
{
    return list->head;
}

static __forceinline void SetValue(XdkVRegInfo *reg, int key, Value_82BC0B00 *value)
{
    List_82BC0B00 *list = Values(reg);
    if (!list->head) {
        fn_82BC0810(list, key, value);
        return;
    }
    if (key == Values(reg)->head->key) {
        Values(reg)->head->value = value;
        return;
    }
    fn_82BC0810(list, key, value);
}

Value_82BC0B00 *fn_82BC0B00(XdkVRegInfo *self, XdkBasicBlock *block, XdkIRContext *compiler)
{
    XdkIRInst *node;
    Value_82BC0B00 *value;

    if (Values(self)->head)
        return Head(Values(self))->value;

    if (RegVtbl(self)->needsConstant(self)) {
        XdkPtrList *defs;
        XdkIRInst *source;
        XdkVRegInfo *reg;

        node = fn_82BC43D8(0x31, compiler);
        fn_82BC34D8(node, compiler->cfg, 1, 0.0f, 0.0f, 0.0f, 1.0f);
        node->operand[0] = node->id;
        defs = node->reg[1]->defs;
        source = *(defs->count > 0 ? (XdkIRInst **)defs->items : fn_82BC0088(defs, 0));
        fn_82BA05E8(node, 1, source);
        reg = source->reg[0];
        if (!Values(reg)->head) {
            value = NewValue(source, compiler);
            SetValue(reg, block->id, value);
        }
    } else if (RegVtbl(self)->canImport(self)) {
        node = NewImportInst(self, compiler);
    } else {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10,
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\ir\\vreginfo.cpp",
                    0xec);
        node = NewImportInst(self, compiler);
    }
    node->reg[0] = self;
    fn_82BC0A30(self, node);
    ((BlockVtbl_82BC0B00 *)block->vt)->insert(block, node);
    if (self->assigned) {
        int type = self->type;
        int index = self->index;
        node->operand[0] = index;
        node->flags |= 0x40;
        node->type[0] = type;
    } else if (RegVtbl(self)->needsConstant(self)) {
        node->type[0] = 0;
        node->operand[0] = node->id;
    }
    if (self->flag04)
        node->flags |= 0x20;
    value = NewValue(node, compiler);
    fn_82BC6160(block, self, value);
    return value;
}
