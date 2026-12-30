struct LinkageInfo_82BBBE08 {
    char pad0[0x380];
    unsigned char pinned[16];
    void *symbol[16];
    int type[16];
    int index[16];
    int component[16][4];
    int usage[16][4];
    int usageIndex[16][4];
    void SetComponent(int slot, int comp, int component, int usage, int usageIndex);
};

extern "C" void fn_82AB15D0(int, const char *, const char *, const char *, int);
#define LINKAGE_FILE                                                                                     \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                        \
    "compiler\\ir\\linkageinfo.cpp"

void LinkageInfo_82BBBE08::SetComponent(int slot, int comp, int component, int usage, int usageIndex)
{
    int i;

    if (usage != 5 && usage != 6) {
        if (this->type[slot] == 0x21 && this->component[slot][comp] != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                        "actual_interpolators_type[interp_num] != R400Tables::REGTYPE_PSIN_VSOUT || "
                        "actual_interpolators_component[interp_num][comp] == 0x0",
                        LINKAGE_FILE, 0x8a);
        }
        this->component[slot][comp] = component;
        this->usage[slot][comp] = usage;
        this->usageIndex[slot][comp] = usageIndex;
    } else if (this->symbol[slot]) {
        if (this->type[slot] != 0x21 || this->component[slot][comp] != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                        "actual_interpolators_type[interp_num] == R400Tables::REGTYPE_PSIN_VSOUT && "
                        "actual_interpolators_component[interp_num][comp] == 0x0",
                        LINKAGE_FILE, 0x7a);
        }
        this->symbol[slot] = 0;
        this->pinned[slot] = 0;
        this->index[slot] = slot;
        this->type[slot] = 0;
        for (i = 0; i < 4; i++) {
            this->component[slot][i] = 0;
            this->usage[slot][i] = 0x13;
            this->usageIndex[slot][i] = 0;
        }
    }
}

namespace Linkage_82BBBFB8
{
extern "C" {
extern int fn_82BA02A8(...);
extern unsigned int lbl_820E7F98;

void fn_82BBBFB8(int param_1)

{
    int lVar1;
    unsigned int *puVar2;

    fn_82BA02A8(*(unsigned int *)(param_1 + 0x754), "Shader interpolator assignments:\n");
    lVar1 = 0;
    puVar2 = (unsigned int *)(param_1 + 0x410);
    do {
        if (puVar2[-0x20] != 0) {
            fn_82BA02A8(*(unsigned int *)(param_1 + 0x754), "  Interpolator %d assigned type %s-%d\n",
                        lVar1, (&lbl_820E7F98)[puVar2[-0x10] * 3], *puVar2);
        }
        lVar1 = lVar1 + 1;
        puVar2 = puVar2 + 1;
    } while ((int)lVar1 < 0x10);
    return;
}
}
}

namespace Linkage_82BBC038
{
extern "C" {
typedef struct {
    char pad0[0x3d0];
    int depth[0x10];
    int order[0x10];
} Linkage_82BBC038;

int fn_82BBC038(Linkage_82BBC038 *self, int a, int b)
{
    if (self->depth[a] < self->depth[b])
        return -1;
    if (self->depth[a] > self->depth[b])
        return 1;
    if (self->order[a] > self->order[b])
        return -1;
    if (self->order[a] < self->order[b])
        return 1;
    return 0;
}
}
}

namespace Linkage_82BBC0A8
{
extern "C" {
extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern const char lbl_82196F10[];

int fn_82BBC0A8(char *self, int kind, unsigned int a, unsigned int b)
{
    int index;
    unsigned int *slot;
    if (*(unsigned char *)(self + 0x751) != 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "!in_realtime_mode",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\ir\\linkageinfo.cpp",
                    0x1e2);
    }
    for (index = 0, slot = (unsigned int *)(self + 0x390); index < 16; ++index, ++slot) {
        if (*slot == 0) {
            int lane;
            ((int *)self)[index + 0xf4] = kind;
            ((unsigned int *)self)[index + 0x104] = a;
            ((unsigned int *)self)[index + 0xe4] = b;
            if (kind != 0x21) {
                for (lane = 0; lane < 4; ++lane) {
                    ((int *)self)[(index + 0x45) * 4 + lane] = 5;
                }
            }
            return index;
        }
    }
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10,
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                "compiler\\ir\\linkageinfo.cpp",
                0x1f3);
    return 0;
}
}
}

extern "C" void fn_82AB15D0(int, const char *, const char *, const char *, int);

struct LinkageInfo_82BBC1A8 {
    char pad0[0x380];
    unsigned char used[16];  // 0x380
    unsigned int symbol[16]; // 0x390
    int kind[16];            // 0x3d0
    unsigned int value[16];  // 0x410
    int lanes[16][4];        // 0x450
    char pad550[0x750 - 0x550];
    bool has_required_assignments; // 0x750
    bool in_realtime_mode;         // 0x751

    int Assign(int k, unsigned int a, unsigned int b, int i);
};

int LinkageInfo_82BBC1A8::Assign(int k, unsigned int a, unsigned int b, int i)
{
    int lane;

    used[i] = 1;
    if (has_required_assignments) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "!has_required_assignments",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\ir\\linkageinfo.cpp",
                    0x200);
    }
    if (!in_realtime_mode) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "in_realtime_mode",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\ir\\linkageinfo.cpp",
                    0x202);
    }
    if (symbol[i] != 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "symbol[i] == 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\ir\\linkageinfo.cpp",
                    0x203);
    }
    symbol[i] = b;
    kind[i] = k;
    value[i] = a;
    if (k != 0x21) {
        for (lane = 0; lane < 4; ++lane) {
            lanes[i][lane] = 5;
        }
    }
    return i;
}

namespace Linkage_82BBC2C0
{
extern "C" {
extern int fn_82B7BBD8(...);
extern int fn_82BA02A8(...);

void fn_82BBC2C0(int param_1)

{
    int lVar1;
    int *piVar2;
    int iVar3;

    fn_82BA02A8(*(unsigned int *)(param_1 + 0x754), "Interpolator Declarations:\n");
    lVar1 = 0;
    piVar2 = (int *)(param_1 + 0x390);
    iVar3 = param_1 + 0x650;
    do {
        if (((unsigned int)*piVar2 != 0) && (piVar2[0x10] != 0x12)) {
            fn_82B7BBD8(*(unsigned int *)(param_1 + 0x754), lVar1, piVar2[0x10], piVar2[0x20],
                        *(unsigned int *)(*piVar2 + 0x30), iVar3 + -0x100, iVar3, iVar3 + -0x200);
        }
        lVar1 = lVar1 + 1;
        iVar3 = iVar3 + 0x10;
        piVar2 = piVar2 + 1;
    } while ((int)lVar1 < 0x10);
    return;
}
}
}

namespace Linkage_82BBC340
{
extern "C" {
typedef struct Linkage_82BBC340 {
    int words000[16];    /* 0x000 */
    int words040[16];    /* 0x040 */
    int table080[16][4]; /* 0x080 */
    int table180[16][4]; /* 0x180 */
    int table280[16][4]; /* 0x280 */
    char pad380[0x3d0];
    unsigned char valid; /* 0x750 */
} Linkage_82BBC340;

typedef struct Shader_82BBC340 {
    char pad0[0x3d0];
    Linkage_82BBC340 linkage; /* 0x3d0 */
} Shader_82BBC340;

void fn_82BBC340(Shader_82BBC340 *self, Linkage_82BBC340 *out)
{
    int i;
    int j;

    for (i = 0; i < 16; i++) {
        out->words040[i] = self->linkage.words040[i];
        out->words000[i] = self->linkage.words000[i];
        for (j = 0; j < 4; j++) {
            out->table080[i][j] = self->linkage.table080[i][j];
            out->table180[i][j] = self->linkage.table180[i][j];
            out->table280[i][j] = self->linkage.table280[i][j];
        }
    }
    out->valid = 1;
}
}
}

namespace Linkage_82BBC410
{
extern "C" {
extern int fn_82AB15D0(...);

typedef struct {
    int a;
} Z;

unsigned char fn_82BBC410(char *p, int idx)
{
    char *e;
    int r;
    if (p[0x750] == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "has_required_assignments",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\LinkageInfo.hpp",
            0x6b);
    }
    if (*(int *)(p + (idx + 8) * 16) != 0 || (e = p + idx * 16, *(int *)(e + 0x84) != 0) ||
        *(int *)(e + 0x88) != 0 || *(int *)(e + 0x8c) != 0)
        r = 1;
    else
        r = 0;
    return r;
}
}
}

namespace Linkage_82BBC4C0
{
extern "C" {
typedef struct Compiler_82BBC4C0 {
    char pad0[0x10];
    int jumpBuffer[0x544 / 4]; /* 0x010 */
    int error;                 /* 0x554 */
} Compiler_82BBC4C0;

typedef struct Slots_82BBC4C0 {
    int words000[16];    /* 0x000 */
    int words040[16];    /* 0x040 */
    int table080[16][4]; /* 0x080 */
    int table180[16][4]; /* 0x180 */
    int table280[16][4]; /* 0x280 */
} Slots_82BBC4C0;

typedef struct Linkage_82BBC4C0 {
    Slots_82BBC4C0 current;      /* 0x000 */
    unsigned char used380[16];   /* 0x380 */
    int words390[16];            /* 0x390 */
    Slots_82BBC4C0 saved;        /* 0x3D0 */
    unsigned char valid;         /* 0x750 */
    unsigned char dirty;         /* 0x751 */
    Compiler_82BBC4C0 *compiler; /* 0x754 */
} Linkage_82BBC4C0;

extern __declspec(noreturn) void longjmp(int *buffer, int value);

int fn_82BBC4C0(Linkage_82BBC4C0 *self, int slot)
{
    int i;
    int j;
    int matched;
    int mismatched;
    Compiler_82BBC4C0 *compiler;

    for (i = 0; i < 16; i++) {
        if (self->saved.words000[i] != self->current.words000[slot]) {
            continue;
        }
        if (self->saved.words000[i] != 0x21) {
            if (self->saved.words040[i] == self->current.words040[slot]) {
                return i;
            }
            continue;
        }
        mismatched = 0;
        matched = 0;
        for (j = 0; j < 4; j++) {
            if (self->current.table080[slot][j] != 0 && self->saved.table080[i][j] != 0) {
                if (self->current.table180[slot][j] == self->saved.table180[i][j] &&
                    self->current.table280[slot][j] == self->saved.table280[i][j]) {
                    matched++;
                } else {
                    mismatched++;
                }
            }
        }
        if (matched > 0) {
            if (mismatched <= 0) {
                return i;
            }
            compiler = self->compiler;
            compiler->error = 0x18;
            longjmp(compiler->jumpBuffer, 1);
        }
    }
    return -1;
}
}
}

struct SwapProgram {
    char pad000[0x81c];
    unsigned int pendingSlot; /* 0x81c */
};

struct Node_82BBC618 {
    char pad00[0x38];
    unsigned int slot; /* 0x38 */
    char pad3c[0x50 - 0x3c];
    int component; /* 0x50 */
};

struct Symbol_82BBC618 {
    char pad00[0x10];
    unsigned int slot; /* 0x10 */
    char pad14[0x20 - 0x14];
    int type; /* 0x20 */
    char pad24[0x38 - 0x24];
    Node_82BBC618 *node; /* 0x38 */
};

struct SwapLinkage {
    char pad0[0x380];
    unsigned char locked[16];     /* 0x380 */
    Symbol_82BBC618 *symbols[16]; /* 0x390 */
    int types[16];                /* 0x3d0 */
    int indices[16];              /* 0x410 */
    int masks[16][4];             /* 0x450 */
    int swizzles[16][4];          /* 0x550 */
    int components[16][4];        /* 0x650 */

    void SwapInterpolators(SwapProgram *program, unsigned int slotA, unsigned int slotB);
};

static __forceinline void SetInterpolator(Node_82BBC618 *node, unsigned int slot, int component)
{
    node->slot = slot;
    node->component = component;
}

void SwapLinkage::SwapInterpolators(SwapProgram *program, unsigned int slotA, unsigned int slotB)
{
    int tmp;
    int i;
    Symbol_82BBC618 *sym;

    if (this->locked[slotA] != 0 || this->locked[slotB] != 0) {
        return;
    }

    tmp = this->types[slotB];
    this->types[slotB] = this->types[slotA];
    this->types[slotA] = tmp;

    tmp = this->indices[slotB];
    this->indices[slotB] = this->indices[slotA];
    this->indices[slotA] = tmp;

    for (i = 0; i < 4; i++) {
        tmp = this->masks[slotB][i];
        this->masks[slotB][i] = this->masks[slotA][i];
        this->masks[slotA][i] = tmp;
    }

    for (i = 0; i < 4; i++) {
        tmp = this->swizzles[slotB][i];
        this->swizzles[slotB][i] = this->swizzles[slotA][i];
        this->swizzles[slotA][i] = tmp;
    }

    for (i = 0; i < 4; i++) {
        tmp = this->components[slotB][i];
        this->components[slotB][i] = this->components[slotA][i];
        this->components[slotA][i] = tmp;
    }

    sym = this->symbols[slotB];
    this->symbols[slotB] = this->symbols[slotA];
    this->symbols[slotA] = sym;

    if (this->symbols[slotA] != 0) {
        Symbol_82BBC618 *symA = this->symbols[slotA];
        symA->slot = slotA;
        if (symA->node != 0) {
            SetInterpolator(symA->node, slotA, symA->type);
        }
    }

    if (this->symbols[slotB] != 0) {
        Symbol_82BBC618 *symB = this->symbols[slotB];
        symB->slot = slotB;
        if (symB->node != 0) {
            SetInterpolator(symB->node, slotB, symB->type);
        }
    }

    if (this->symbols[slotA] != 0 && this->symbols[slotA]->type == 0x12) {
        program->pendingSlot = slotA;
    }

    if (this->symbols[slotB] != 0 && this->symbols[slotB]->type == 0x12) {
        program->pendingSlot = slotB;
    }
}

namespace Linkage_82BBC7F8
{
extern "C" {
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define LINKAGE_ASSERT(e, line)                                                                          \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                   \
                "e:\\xenon\\xdk-main-"                                                                   \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\linkageinfo.cpp",  \
                line)

#define REGTYPE_PSIN_VSOUT 0x21

typedef struct LinkageInfo_82BBC7F8 {
    int types[16];
    int indices[16];
    char pad80[0x3d0 - 0x80];
    int altTypes[16];
    int altIndices[16];
    char pad450[0x750 - 0x450];
    unsigned char useSlots;
} LinkageInfo_82BBC7F8;

extern unsigned char fn_82BBC410(LinkageInfo_82BBC7F8 *self, int slot);

unsigned char fn_82BBC7F8(LinkageInfo_82BBC7F8 *self, int type, int index, int *slot)
{
    int i;

    LINKAGE_ASSERT(type != REGTYPE_PSIN_VSOUT, 0x219);
    if (self->useSlots) {
        for (i = 0; i < 16; i++) {
            if (fn_82BBC410(self, i) && self->types[i] == type && self->indices[i] == index) {
                *slot = i;
                return 1;
            }
        }
    } else {
        for (i = 0; i < 16; i++) {
            if (self->altTypes[i] == type && self->altIndices[i] == index) {
                *slot = i;
                return 1;
            }
        }
    }
    return 0;
}
}
}

struct Program_82BBC8E8;

struct LinkageInfo_82BBC8E8 {
    char pad0[0x380];
    unsigned char locked[16];        /* 0x380 */
    struct Node_82BBC8E8 *nodes[16]; /* 0x390 */
    int types[16];                   /* 0x3D0 */
    int indices[16];                 /* 0x410 */
    int masks[16][4];                /* 0x450 */
    int swizzles[16][4];             /* 0x550 */
    int components[16][4];           /* 0x650 */
    char pad750[0x754 - 0x750];
    void *log; /* 0x754 */
    void RemoveInterpolator(Program_82BBC8E8 *program, int type, int slot);
};

typedef struct NodeVtbl_82BBC8E8 {
    void *slots[12];
    unsigned int (*isInterpolated)(struct Node_82BBC8E8 *self); /* 0x30 */
} NodeVtbl_82BBC8E8;

typedef struct Node_82BBC8E8 {
    NodeVtbl_82BBC8E8 *vtbl;
    char pad4[0x8 - 0x4];
    struct Node_82BBC8E8 *next;
    char padC[0x10 - 0xC];
    int input;  /* 0x10 */
    int output; /* 0x14 */
    char pad18[0x38 - 0x18];
    int slot; /* 0x38 */
    char pad3C[0x50 - 0x3C];
    int component; /* 0x50 */
    char pad54[0xE4 - 0x54];
    unsigned int flags; /* 0xE4 */
} Node_82BBC8E8;

typedef struct NodeList_82BBC8E8 {
    char pad0[0x1C];
    Node_82BBC8E8 *head; /* 0x1C */
} NodeList_82BBC8E8;

typedef struct Program_82BBC8E8 {
    char pad0[0xA4];
    NodeList_82BBC8E8 *nodes; /* 0xA4 */
    char padA8[0x818 - 0xA8];
    unsigned char pending;  /* 0x818 */
    unsigned char pending2; /* 0x819 */
    char pad81A[0x81C - 0x81A];
    int pendingCount; /* 0x81C */
    char pad820[0x824 - 0x820];
    int interpolatorCount; /* 0x824 */
} Program_82BBC8E8;

static void SetInterpolator(Node_82BBC8E8 *node, int slot, int component)
{
    node->slot = slot;
    {
        int *pComponent = &node->component;
        *pComponent = component;
    }
}

extern "C" const char *lbl_820E7F98[][3];

extern "C" void fn_82BA02A8(void *log, const char *format, ...);
extern "C" void fn_82BB1E38(Program_82BBC8E8 *program, int count);
extern "C" void fn_82BBBFB8(LinkageInfo_82BBC8E8 *self);

void LinkageInfo_82BBC8E8::RemoveInterpolator(Program_82BBC8E8 *program, int type, int slot)
{
    Node_82BBC8E8 *node;
    int i;
    int j;

    if (this->locked[slot])
        return;

    fn_82BA02A8(this->log, "Interpolator number %d of type %s requirement removed:\n", slot,
                lbl_820E7F98[type][0]);

    for (i = slot; i < 15; i++) {
        this->nodes[i] = this->nodes[i + 1];
        this->types[i] = this->types[i + 1];
        this->indices[i] = this->indices[i + 1];
        for (j = 0; j < 4; j++) {
            this->masks[i][j] = this->masks[i + 1][j];
            this->swizzles[i][j] = this->swizzles[i + 1][j];
            this->components[i][j] = this->components[i + 1][j];
        }
    }
    this->nodes[15] = 0;
    this->types[15] = 0;
    this->indices[15] = 15;
    for (j = 0; j < 4; j++) {
        this->masks[15][j] = 0;
        this->swizzles[15][j] = 0x13;
        this->components[15][j] = 0;
    }

    if (program->pending && type != 0x12) {
        fn_82BB1E38(program, program->interpolatorCount--);
        program->pendingCount--;
    } else {
        if (program->pending && type == 0x12) {
            program->pending = 0;
            program->pending2 = 0;
            program->pendingCount = 0;
            fn_82BB1E38(program, program->interpolatorCount);
        } else {
            fn_82BB1E38(program, --program->interpolatorCount);
        }
    }

    for (node = program->nodes->head; reinterpret_cast<int>(node->next) != 0; node = node->next) {
        if ((node->flags & 1) && node->vtbl->isInterpolated(node) && node->input != 0 &&
            node->output == 0 && node->slot > slot) {
            SetInterpolator(node, node->slot - 1, node->component);
        }
    }

    fn_82BA02A8(this->log, "New InterpolatorAssignments:\n");
    fn_82BBBFB8(this);
}

union Mask_82BBCB40 {
    unsigned int bits;
    unsigned char channel[4];
};

struct Node_82BBCB40;

struct NodeVtbl_82BBCB40 {
    void *slots[24];
    void (*remove)(Node_82BBCB40 *);
};

struct Node_82BBCB40 {
    NodeVtbl_82BBCB40 *vt;
    char pad4[0x7c];
    Mask_82BBCB40 mask;
};

struct VReg_82BBCB40 {
    char pad0[0x10];
    int index;
    char pad14[0x24];
    Node_82BBCB40 *output;
};

struct Compiler_82BBCB40 {
    char pad0[0x10];
    int jumpBuffer[0x540 / 4];
    void *limits;
    int error;
    char pad558[0x54];
    void *arena;
};

struct Vector_82BBCB40 {
    unsigned int capacity;
    unsigned int size;
    Node_82BBCB40 **data;
    void *arena;
};

struct Program_82BBC618 {
    char pad0[0x60];
    Vector_82BBCB40 *exports;
    char pad64[0x44];
    void *list;
    void *symbols;
    char padB0[0x81c - 0xb0];
    unsigned int pendingSlot;
};

struct LinkageInfo_82BBC618 {
    int requiredType[16];
    int requiredIndex[16];
    int requiredComponent[16][4];
    int requiredUsage[16][4];
    int requiredUsageIndex[16][4];
    bool pinned[16];
    VReg_82BBCB40 *symbol[16];
    int type[16];
    int index[16];
    int component[16][4];
    int usage[16][4];
    int usageIndex[16][4];
    bool hasRequiredAssignments;
    bool realtime;
    Compiler_82BBCB40 *compiler;

    int Assign(Program_82BBC618 *graph, int kind, int first, int end);
};

extern "C" {
void fn_82AB15D0(int, const char *, const char *, const char *, int);
void **fn_82B7BD28(void *, unsigned int);
VReg_82BBCB40 *fn_82BAF540(void *, int, int);
VReg_82BBCB40 *fn_82BAF560(void *, int, int);
int fn_82BBC038(LinkageInfo_82BBC618 *, int, int);
unsigned char fn_82BBC410(LinkageInfo_82BBC618 *, int);
int fn_82BBC4C0(LinkageInfo_82BBC618 *, int);
Node_82BBCB40 **fn_82BC0088(Vector_82BBCB40 *, unsigned int);
Node_82BBCB40 *fn_82BC37B8(void *, VReg_82BBCB40 *, Mask_82BBCB40, Compiler_82BBCB40 *);
void fn_82BC5538(void *, Node_82BBCB40 *);
__declspec(noreturn) void longjmp(int *, int);
}

#define LINKAGE_ASSERT(expr, line)                                                                       \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr,                                                 \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"            \
                "compiler\\ir\\linkageinfo.cpp",                                                         \
                line)

int LinkageInfo_82BBC618::Assign(Program_82BBC618 *graph, int kind, int first, int end)
{
    int last = 0;
    int i;
    int j;

    if (hasRequiredAssignments) {
        bool matched[16];
        int nextIndex = 0;
        for (i = 0; i < 16; ++i) {
            matched[i] = false;
            if (type[i] == 0x21 && index[i] + 1 > nextIndex)
                nextIndex = index[i] + 1;
        }
        for (i = 0; i < 16; ++i) {
            if (fn_82BBC410(this, i)) {
                if (matched[i])
                    LINKAGE_ASSERT("matched[i] == false", 0xd2);
                j = fn_82BBC4C0(this, i);
                if (j >= 0) {
                    if (matched[j]) {
                        Compiler_82BBCB40 *context = compiler;
                        context->error = 0x18;
                        longjmp(context->jumpBuffer, 1);
                    }
                    if (j != i) {
                        if (pinned[i] || pinned[j])
                            LINKAGE_ASSERT("!interpolator_is_pinned[i] && !interpolator_is_pinned[j]",
                                           0xd9);
                        ((SwapLinkage *)this)->SwapInterpolators((SwapProgram *)graph, i, j);
                    }
                    matched[i] = true;
                }
            }
        }
        for (i = 0; i < 16; ++i) {
            if (!matched[i] && symbol[i]) {
                Node_82BBCB40 *node = symbol[i]->output;
                if (reinterpret_cast<int>(node))
                    node->vt->remove(node);
                symbol[i] = 0;
            }
            if (!fn_82BBC410(this, i))
                continue;
            if (requiredType[i] != 0x12)
                last = i;
            if (!matched[i]) {
                Mask_82BBCB40 mask;
                bool needed = false;
                for (j = 0; j < 4; ++j) {
                    if (requiredComponent[i][j] == 2) {
                        needed = true;
                        mask.channel[j] = 2;
                    } else if (requiredComponent[i][j] == 4) {
                        needed = true;
                        mask.channel[j] = 3;
                    } else {
                        mask.channel[j] = 2;
                    }
                }
                if (needed) {
                    int usageNum = requiredType[i] == 0x21 ? nextIndex++ : requiredIndex[i];
                    if (fn_82BAF540(graph->symbols, requiredType[i], usageNum)) {
                        LINKAGE_ASSERT("!cfg->SymbolTable()->Find( required_interpolators_type[i], "
                                       "interp_usage_num )",
                                       0x11a);
                    }
                    void *symbols = graph->symbols;
                    VReg_82BBCB40 *interp = fn_82BAF560(symbols, requiredType[i], usageNum);
                    if (interp->index != i) {
                        if (pinned[i] || pinned[interp->index])
                            LINKAGE_ASSERT("!interpolator_is_pinned[i] && "
                                           "!interpolator_is_pinned[interp->GetIndex()]",
                                           0x120);
                        ((SwapLinkage *)this)->SwapInterpolators((SwapProgram *)graph, i, interp->index);
                    }
                    void *arena = compiler->arena;
                    void **memory = fn_82B7BD28(arena, 0x3c4);
                    *memory = arena;
                    Node_82BBCB40 *node =
                        memory + 1 ? fn_82BC37B8(memory + 1, interp, mask, compiler) : 0;
                    fn_82BC5538(graph->list, node);
                    *fn_82BC0088(graph->exports, graph->exports->size) = node;
                }
            } else {
                if (!symbol[i])
                    LINKAGE_ASSERT("symbol[i] != 0", 0x129);
                Node_82BBCB40 *output = symbol[i]->output;
                if (!output)
                    LINKAGE_ASSERT("export_inst", 0x12d);
                Mask_82BBCB40 mask = output->mask;
                for (j = 0; j < 4; ++j) {
                    if (mask.channel[j] == 1) {
                        if (requiredComponent[i][j] == 2)
                            mask.channel[j] = 2;
                        else
                            mask.channel[j] = requiredComponent[i][j] == 4 ? 3 : 2;
                    } else if (mask.channel[j] == 0 && requiredComponent[i][j] == 0) {
                        mask.channel[j] = 2;
                    }
                }
                output->mask = mask;
            }
        }
    } else {
        if (first < end && (kind == 0x13 || kind == 0x21)) {
            for (i = 0; i < 16; ++i) {
                if (type[i] == kind && index[i] >= first && index[i] < end) {
                    j = index[i] - first;
                    if (pinned[j] || pinned[i])
                        LINKAGE_ASSERT("!interpolator_is_pinned[j] && !interpolator_is_pinned[i]", 0x150);
                    ((SwapLinkage *)this)->SwapInterpolators((SwapProgram *)graph, i, j);
                    pinned[j] = true;
                    break;
                }
            }
        }
        for (i = 0; i < 15; ++i) {
            for (j = i + 1; j < 16; ++j) {
                if (fn_82BBC038(this, i, j) < 0)
                    ((SwapLinkage *)this)->SwapInterpolators((SwapProgram *)graph, i, j);
            }
            if (symbol[i] && type[i] != 0x12)
                last = i;
        }
    }
    return last;
}
