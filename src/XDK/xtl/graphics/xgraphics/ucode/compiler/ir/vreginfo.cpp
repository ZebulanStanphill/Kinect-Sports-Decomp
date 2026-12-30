#include "xdk/ucode_ir.h"

namespace VReg_82BC0B00
{
extern "C" {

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
}
}

namespace VReg_82BC0DD8
{
extern "C" {
typedef struct {
    int p0;
    unsigned size;
    unsigned *data;
} Vec_82BC0DD8;

typedef struct {
    char pad[0x24];
    Vec_82BC0DD8 *v;
} Self_82BC0DD8;

extern unsigned *fn_82BC0088(Vec_82BC0DD8 *, unsigned);

static __forceinline unsigned *At(Vec_82BC0DD8 *v, unsigned i)
{
    if (i < v->size)
        return v->data + i;
    return fn_82BC0088(v, i);
}

void fn_82BC0DD8(Self_82BC0DD8 *self, unsigned key, int val)
{
    unsigned i;
    for (i = 0; i < self->v->size; i++) {
        if (*At(self->v, i) == key) {
            *At(self->v, i) = val;
            return;
        }
    }
}
}
}

namespace VReg_82BC0E80
{
extern "C" {
typedef struct {
    int p0;
    unsigned size;
    unsigned *data;
} Vec_82BC0E80;

typedef struct {
    char pad[0x24];
    Vec_82BC0E80 *v;
} Self_82BC0E80;

extern unsigned *fn_82BC0088(Vec_82BC0E80 *v, unsigned i);
extern void fn_82BBFFC8(Vec_82BC0E80 *v, unsigned i);

static __forceinline unsigned *At(Vec_82BC0E80 *v, unsigned i)
{
    if (i < v->size)
        return v->data + i;
    return fn_82BC0088(v, i);
}

void fn_82BC0E80(Self_82BC0E80 *self, unsigned key)
{
    unsigned i;
    for (i = 0; i < self->v->size; i++) {
        if (*At(self->v, i) == key) {
            fn_82BBFFC8(self->v, i);
            return;
        }
    }
}
}
}

namespace VReg_82BC0F08
{
extern "C" {

typedef struct InputReg {
    XdkVRegInfo base;
    XdkIRInst *input;
    XdkVRegInfo *inputReg;
} InputReg;

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern void **fn_82B7BD28(void *, unsigned int);
extern XdkVRegInfo *fn_82BAF560(XdkVRegTable *, int, int);
extern XdkIRInst *fn_82BC3738(void *, XdkIRContext *);
extern void fn_82BC2958(XdkIRInst *, int, XdkVRegInfo *);
extern void fn_82BA0C40(XdkCFG *, XdkIRInst *);
extern XdkIRInst **fn_82BC0088(XdkPtrList *, unsigned int);
extern const unsigned int lbl_820E33A0[];
extern const unsigned int lbl_820E3424[];
extern void fn_82BC5580(XdkBasicBlock *, XdkIRInst *);

static __forceinline XdkSwizzle ConvertMask(XdkSwizzle mask)
{
    XdkSwizzle result;
    int i;

    result.word = lbl_820E33A0[0];
    for (i = 0; i < 4; i++) {
        if (mask.channel[i] >= 8) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "mask.u8[i] < LAST_DEST_CHANNEL",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                        "compiler\\ir\\vreginfo.cpp",
                        0x169);
        }
        result.channel[i] = (unsigned char)lbl_820E3424[mask.channel[i]];
    }
    return result;
}

XdkVRegInfo *fn_82BC0F08(InputReg *self, XdkSwizzle mask, XdkCFG *graph, XdkIRContext *compiler)
{
    XdkVRegInfo *reg;
    XdkIRInst *node;
    void *arena;
    void **memory;

    if (!self->inputReg)
        self->inputReg = fn_82BAF560(graph->regs, 0, --compiler->nextTemp);
    reg = self->inputReg;
    arena = compiler->heap;
    memory = fn_82B7BD28(arena, sizeof(*memory) + sizeof(*node));
    *memory = arena;
    node = memory + 1 ? fn_82BC3738(memory + 1, graph->ctx) : 0;
    fn_82BC2958(node, 0, &self->base);
    self->input = node;
    if (self->base.type == 5)
        graph->positionExport = node;
    if (self->base.type == 6) {
        graph->pointSizeExport = node;
        graph->hasPointSize = 1;
    }
    if (self->base.type == 7) {
        node->swizzle[1].word = lbl_820E33A0[1];
        graph->depthExport = node;
        *fn_82BC0088(graph->exports, graph->exports->count) = node;
    }
    if (self->base.type == 8) {
        graph->colorExport = node;
        *fn_82BC0088(graph->exports, graph->exports->count) = node;
    }
    fn_82BC2958(node, 1, reg);
    fn_82BA0C40(graph, node);
    fn_82BC5580(graph->exitBlock, node);
    node->swizzle[0] = ConvertMask(mask);
    return reg;
}
}
}

namespace VReg_82BC10C0
{
extern "C" {

typedef struct OutputReg {
    XdkVRegInfo base;
    char pad30[8];
    XdkIRInst *output;
    XdkVRegInfo *outputReg;
} OutputReg;

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern void **fn_82B7BD28(void *, unsigned int);
extern XdkVRegInfo *fn_82BAF560(XdkVRegTable *, int, int);
extern XdkIRInst *fn_82BC3738(void *, XdkIRContext *);
extern void fn_82BC2958(XdkIRInst *, int, XdkVRegInfo *);
extern void fn_82BA0C40(XdkCFG *, XdkIRInst *);
extern XdkIRInst **fn_82BC0088(XdkPtrList *, unsigned int);
extern const unsigned int lbl_820E33A0[];
extern const unsigned int lbl_820E3424[];
extern void fn_82BC5538(XdkBasicBlock *, XdkIRInst *);
extern unsigned char fn_82BA0310(XdkCFG *);

static __forceinline XdkSwizzle ConvertMask(XdkSwizzle mask)
{
    XdkSwizzle result;
    int i;

    result.word = lbl_820E33A0[0];
    for (i = 0; i < 4; i++) {
        if (mask.channel[i] >= 8) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "mask.u8[i] < LAST_DEST_CHANNEL",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                        "compiler\\ir\\vreginfo.cpp",
                        0x169);
        }
        result.channel[i] = (unsigned char)lbl_820E3424[mask.channel[i]];
    }
    return result;
}

XdkVRegInfo *fn_82BC10C0(OutputReg *self, XdkSwizzle mask, XdkCFG *graph, XdkIRContext *compiler)
{
    XdkVRegInfo *reg;
    XdkIRInst *node;
    void *arena;
    void **memory;

    if (!self->outputReg)
        self->outputReg = fn_82BAF560(graph->regs, 0, --compiler->nextTemp);
    if (fn_82BA0310(graph)) {
        reg = self->outputReg;
        arena = compiler->heap;
        memory = fn_82B7BD28(arena, sizeof(*memory) + sizeof(*node));
        *memory = arena;
        node = memory + 1 ? fn_82BC3738(memory + 1, graph->ctx) : 0;
        self->output = node;
        fn_82BC2958(node, 0, &self->base);
        fn_82BC2958(self->output, 1, reg);
        fn_82BA0C40(graph, self->output);
        fn_82BC5538(graph->exitBlock, self->output);
        node = self->output;
        *fn_82BC0088(graph->exports, graph->exports->count) = node;
        self->output->swizzle[0] = ConvertMask(mask);
        return reg;
    }
    return &self->base;
}
}
}

namespace VReg_82BC1230
{
extern "C" {
extern int fn_82B7BEB0(...);
extern int fn_82BC08D0(...);
extern unsigned int lbl_820E3564;

void fn_82BC1230(unsigned int *param_1)

{
    unsigned int iVar1;

    iVar1 = param_1[0xb];
    *param_1 = (unsigned int)&lbl_820E3564;
    if (iVar1 != 0) {
        fn_82BC08D0(iVar1);
        fn_82B7BEB0(*(unsigned int *)(iVar1 + -4), iVar1 + -4);
    }
    return;
}
}
}

namespace VReg_82BC1280
{
extern "C" {
extern int *fn_82B7BD28(int, int);
extern void fn_82BC0928(...);
extern void fn_82BC0A30(void *, int);
extern void fn_82BC2958(int, int, void *);
extern int fn_82BC3948(void *, void *, int);
extern __declspec(noreturn) void longjmp(int, int);
extern unsigned int lbl_820E3444;

unsigned int *fn_82BC1280(unsigned int *param_1, int param_2, int param_3, int param_4)
{
    int v;
    int *p;
    int *obj;
    int res;

    fn_82BC0928();
    param_1[4] = param_2;
    *param_1 = (unsigned int)&lbl_820E3444;
    *(int *)(param_4 + 0x588) = *(int *)(param_4 + 0x588) + 1;
    switch (param_3) {
    case 3:
        if (param_2 >= *(int *)(*(int *)(param_4 + 0x550) + 0x24)) {
            *(int *)(param_4 + 0x554) = 0x1e;
            longjmp(param_4 + 0x10, 1);
        }
        break;
    case 2:
        if (param_2 >= *(int *)(*(int *)(param_4 + 0x550) + 0x20)) {
            *(int *)(param_4 + 0x554) = 0x1c;
            longjmp(param_4 + 0x10, 1);
        }
        break;
    case 1:
        if (param_2 >= *(int *)(*(int *)(param_4 + 0x550) + 0x28)) {
            *(int *)(param_4 + 0x554) = 0x1d;
            longjmp(param_4 + 0x10, 1);
        }
        break;
    }
    v = *(int *)(param_4 + 0x5ac);
    p = fn_82B7BD28(v, 0x3c4);
    *p = v;
    if (p + 1 != 0) {
        res = fn_82BC3948(p + 1, param_1, param_4);
    } else {
        res = 0;
    }
    obj = *(int **)(*(int *)(param_4 + 0xab0) + 0xa4);
    (*(int (*)(...))(*(int *)(*obj + 0x28)))(obj, res);
    fn_82BC2958(res, 0, param_1);
    fn_82BC0A30(param_1, res);
    return param_1;
}
}
}

namespace VReg_82BC13C0
{
extern "C" {
extern int fn_82BC0928(...);
extern unsigned int lbl_820E3514;

unsigned int *fn_82BC13C0(unsigned int *param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                          int param_4)

{
    unsigned int uVar1;

    fn_82BC0928();
    *param_1 = (unsigned int)&lbl_820E3514;
    uVar1 = *(unsigned int *)(param_4 + 0x584);
    param_1[4] = uVar1;
    param_1[0xc] = uVar1;
    *(int *)(param_4 + 0x584) = *(int *)(param_4 + 0x584) + 1;
    return param_1;
}
}
}

namespace VReg_82BC1420
{
extern "C" {
extern int fn_82BC0928(...);
extern unsigned int lbl_820E3468;

unsigned int *fn_82BC1420(unsigned int *param_1)

{
    fn_82BC0928();
    param_1[0xd] = 0;
    *param_1 = (unsigned int)&lbl_820E3468;
    return param_1;
}
}
}

namespace VReg_82BC1468
{
extern "C" {
typedef struct Iface Iface;

typedef struct IfaceVtbl {
    void *f[10];
    void (*fn28)(Iface *self, void *obj);
} IfaceVtbl;

struct Iface {
    IfaceVtbl *vtbl;
};

typedef struct Mgr {
    char pad0[0xa4];
    Iface *iface;
    char padA8[0xb8 - 0xa8];
    char sub;
} Mgr;

typedef struct Ctx {
    char pad0[0x564];
    char flag;
    char pad565[0x5ac - 0x565];
    int heap;
    char pad5b0[0xab0 - 0x5b0];
    Mgr *mgr;
} Ctx;

typedef struct Obj {
    void *vtbl;
    char b4;
    unsigned char b5;
    char pad6[2];
    int f8;
    int fc;
    int f10;
    int pad14[3];
    int f20;
    int pad24[3];
    int f30;
    int f34;
    int f38;
    int f3c;
} Obj;

extern void fn_82BC0928(Obj *o, int a, int b, Ctx *c);
extern int fn_82BBC0A8(void *a, int b, int c, Obj *o);
extern int *fn_82B7BD28(int heap, int size);
extern void *fn_82BC3A98(void *mem, Ctx *c);
extern void fn_82BC2958(void *a, int b, Obj *o);
extern void fn_82BC0A30(Obj *o, void *a);
extern char lbl_820E348C;

Obj *fn_82BC1468(Obj *o, int a, int b, Ctx *c)
{
    void *child;
    int heap;
    int *mem;

    fn_82BC0928(o, a, b, c);
    o->f30 = 0;
    o->vtbl = &lbl_820E348C;
    o->f34 = 0;
    o->f38 = 0;
    o->f3c = 0;
    o->f10 = fn_82BBC0A8(&c->mgr->sub, o->f20, o->fc, o);
    o->b5 = 1;
    if (c->flag == 0) {
        heap = c->heap;
        mem = fn_82B7BD28(heap, 0x3c4);
        *mem = heap;
        child = mem + 1 ? fn_82BC3A98(mem + 1, c) : 0;
        c->mgr->iface->vtbl->fn28(c->mgr->iface, child);
        fn_82BC2958(child, 0, o);
        fn_82BC0A30(o, child);
    }
    return o;
}
}
}

namespace VReg_82BC1540
{
extern "C" {
extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern unsigned int *fn_82B7BD28(unsigned int, int);
extern int fn_82BBC1A8(unsigned int, int, int, void *, int);
extern void fn_82BC0928(void *, int, int, int);
extern void fn_82BC0A30(void *, void *);
extern void fn_82BC2958(void *, int, void *);
extern void *fn_82BC3A98(void *, void *);
extern char lbl_820E348C[];

typedef struct Ctx_82BC1540 {
    char pad0[0x564];
    char in_vertex_shader;
    char pad565[0x47];
    unsigned int heap;
    char pad5b0[0x500];
    char pad_aB0;
} Ctx_82BC1540;

typedef struct Obj_82BC1540 {
    void *vtbl;
    char pad4;
    char f5;
    char pad6[6];
    int fc;
    int f10;
    char pad14[0x1c];
    int f30;
    int f34;
    int f38;
    int f3c;
} Obj_82BC1540;

Obj_82BC1540 *fn_82BC1540(Obj_82BC1540 *param_1, int param_2, int param_3, int param_4, int param_5)
{
    unsigned int *blk;
    void *obj;
    void *ctx = (void *)param_5;
    unsigned int heap;
    int *iface;

    fn_82BC0928(param_1, param_2, param_3, param_5);
    param_1->f30 = 0;
    param_1->vtbl = lbl_820E348C;
    param_1->f34 = 0;
    param_1->f38 = 0;
    param_1->f3c = 0;
    param_1->f10 = fn_82BBC1A8(*(unsigned int *)(param_5 + 0xab0) + 0xb8, param_3, ((int *)param_1)[3],
                               param_1, param_4);
    param_1->f5 = 1;
    if (*(char *)(param_5 + 0x564) != 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "!context->in_vertex_shader",
                    "e:\\xenon\\xdk-main-"
                    "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\vreginfo.cpp",
                    0x1f1);
    }
    heap = *(unsigned int *)(param_5 + 0x5ac);
    blk = fn_82B7BD28(heap, 0x3c4);
    *blk = heap;
    obj = 0;
    if (blk + 1 != 0) {
        obj = fn_82BC3A98(blk + 1, ctx);
    }
    iface = *(int **)(*(int *)(param_5 + 0xab0) + 0xa4);
    (*(void (*)(int *, void *))(*(int *)((int)*iface + 0x28)))(iface, obj);
    fn_82BC2958(obj, 0, param_1);
    fn_82BC0A30(param_1, obj);
    return param_1;
}
}
}

namespace VReg_82BC1650
{
extern "C" {
extern int fn_82BB1BE8(...);
extern int fn_82BC0928(...);
extern unsigned int lbl_820E3564;

unsigned int *fn_82BC1650(unsigned int *param_1, unsigned int param_2, unsigned __int64 param_3,
                          int param_4)

{
    fn_82BC0928();
    *param_1 = (unsigned int)&lbl_820E3564;
    fn_82BB1BE8(*(unsigned int *)(param_4 + 0xab0), param_2);
    *(unsigned char *)((int)param_1 + 5) = 1;
    param_1[4] = (int)param_2;
    *(unsigned char *)((int)param_1 + 0x1d) = 1;
    *(unsigned char *)(param_1 + 7) = 1;
    return param_1;
}
}
}

namespace VReg_82BC16A8
{
extern "C" {
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define VREGINFO_ASSERT(e, line)                                                                         \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                   \
                "e:\\xenon\\xdk-main-"                                                                   \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\vreginfo.cpp",     \
                line)

typedef struct Context_82BC16A8 Context_82BC16A8;

typedef struct VReg_82BC16A8 {
    void *vt;
    char pad4[0x10 - 0x4];
    int key; /* 0x10: (_type << 16) + _usage */
} VReg_82BC16A8;

extern char lbl_820E34F0[];
extern void fn_82BC0928(VReg_82BC16A8 *o, int usage, int type, Context_82BC16A8 *context);

VReg_82BC16A8 *fn_82BC16A8(VReg_82BC16A8 *o, int _usage, int _type, Context_82BC16A8 *context)
{
    fn_82BC0928(o, _usage, _type, context);
    o->vt = lbl_820E34F0;
    VREGINFO_ASSERT(_type < (1<<15), 0x241);
    VREGINFO_ASSERT(_usage < (1<<16), 0x242);
    o->key = (_type << 16) + _usage;
    return o;
}
}
}

namespace VReg_82BC1750
{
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
}

namespace VReg_82BC1BA0
{
extern "C" {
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
    node = (Node *)table->slots[slot];
    if (node == 0) {
        void *arena;
        void **memory;

        value = fn_82BAFE48(table->registers, 0xf, slot);
        arena = compiler->arena;
        memory = (void **)fn_82B7BD28(arena, 0x3c4);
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
}
}

namespace VReg_82BC1CB8
{
extern "C" {
typedef struct VRegInfo_82BC1CB8 VRegInfo_82BC1CB8;

typedef struct Table_82BC1CB8 {
    char pad0[0x18];
    void *slots[0x23]; /* 0x18 */
    void *users;       /* 0xa4 */
    char padA8[0x4];
    void *registers; /* 0xac */
} Table_82BC1CB8;

typedef struct Node_82BC1CB8 {
    char pad0[0x1c];
    void *value; /* 0x1c */
    char pad20[0x64];
    int opcode; /* 0x84 */
} Node_82BC1CB8;

typedef struct Compiler_82BC1CB8 {
    char pad0[0x5ac];
    void *arena; /* 0x5ac */
    char pad5b0[0x50];
    void *state; /* 0x600 */
    char pad604[0x4ac];
    Table_82BC1CB8 *table; /* 0xab0 */
} Compiler_82BC1CB8;

typedef struct OpInfo_82BC1CB8 {
    int unk00;
    int unk04;
    int op0E; /* 0x08 */
    int op1E; /* 0x0c */
    int op0C; /* 0x10 */
    int op1C; /* 0x14 */
    int op0D; /* 0x18 */
    int op1D; /* 0x1c */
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
extern void *fn_82BAFE48(void *registers, int kind, int slot);
extern void *fn_82B7BD28(void *arena, unsigned int size);
extern void *fn_82BC3A28(void *memory, VRegInfo_82BC1CB8 *owner, Compiler_82BC1CB8 *compiler);
extern void fn_82BC5580(void *users, void *node);
extern void fn_82BC5538(void *users, void *node);
extern void fn_82BC2958(void *node, int index, void *value);
extern void fn_82BC0A30(void *value, void *node);
extern Node_82BC1CB8 *fn_82BC43D8(int opcode, Compiler_82BC1CB8 *compiler);

#define VREG_ASSERT(e, line)                                                                             \
    fn_82AB15D0(                                                                                         \
        0, "Assertion failed: %s (%s:%u)", #e,                                                           \
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\"      \
        "vreginfo.cpp",                                                                                  \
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

        value = fn_82BAFE48(table->registers, 0xf, slot);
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
}
}

namespace VReg_82BC1EC0
{
extern "C" {
extern int fn_82BC13C0(...);
extern unsigned int lbl_820E3514;

unsigned int *fn_82BC1EC0(unsigned int *param_1)

{
    fn_82BC13C0();
    *param_1 = (unsigned int)&lbl_820E3514;
    return param_1;
}
}
}

namespace VReg_82BC1F00
{
extern "C" {
extern int fn_82BC0928(...);
extern unsigned int lbl_820E3564;

unsigned int *fn_82BC1F00(unsigned int *param_1, unsigned int param_2)

{
    fn_82BC0928();
    param_1[4] = param_2;
    *param_1 = (unsigned int)&lbl_820E3564;
    return param_1;
}
}
}

namespace VReg_82BC1F50
{
extern "C" {
extern int fn_82AB15D0(...);
extern int fn_82BC0928(...);
extern unsigned int lbl_820E3564;

unsigned int *fn_82BC1F50(unsigned int *param_1, int param_2)

{
    fn_82BC0928();
    *param_1 = (unsigned int)&lbl_820E3564;
    if (param_2 != 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "_usage == 0",
                    "e:\\xenon\\xdk-main-"
                    "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\vreginfo.cpp",
                    0x353);
    }
    *(unsigned char *)((int)param_1 + 5) = 1;
    param_1[4] = 0x20;
    return param_1;
}
}
}

namespace VReg_82BC1FD8
{
extern "C" {
extern int fn_82AB15D0(...);
extern int fn_82BC0928(...);
extern unsigned int lbl_820E3564;

unsigned int *fn_82BC1FD8(unsigned int *param_1, int param_2)

{
    fn_82BC0928();
    *param_1 = (unsigned int)&lbl_820E3564;
    if ((param_2 < 0) || (4 < param_2)) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "(0 <= _usage) && (_usage <= 4)",
                    "e:\\xenon\\xdk-main-"
                    "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\vreginfo.cpp",
                    0x35e);
    }
    *(unsigned char *)((int)param_1 + 5) = 1;
    param_1[4] = param_2 + 0x21;
    return param_1;
}
}
}
