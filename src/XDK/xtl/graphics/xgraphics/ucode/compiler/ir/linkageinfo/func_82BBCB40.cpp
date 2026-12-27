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

    void SwapInterpolators(Program_82BBC618 *, unsigned int, unsigned int);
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

#define LINKAGE_ASSERT(expr, line) \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\" \
                "compiler\\ir\\linkageinfo.cpp", line)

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
                            LINKAGE_ASSERT("!interpolator_is_pinned[i] && !interpolator_is_pinned[j]", 0xd9);
                        SwapInterpolators(graph, i, j);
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
                                       "interp_usage_num )", 0x11a);
                    }
                    void *symbols = graph->symbols;
                    VReg_82BBCB40 *interp = fn_82BAF560(symbols, requiredType[i], usageNum);
                    if (interp->index != i) {
                        if (pinned[i] || pinned[interp->index])
                            LINKAGE_ASSERT("!interpolator_is_pinned[i] && "
                                           "!interpolator_is_pinned[interp->GetIndex()]", 0x120);
                        SwapInterpolators(graph, i, interp->index);
                    }
                    void *arena = compiler->arena;
                    void **memory = fn_82B7BD28(arena, 0x3c4);
                    *memory = arena;
                    Node_82BBCB40 *node = memory + 1 ? fn_82BC37B8(memory + 1, interp, mask, compiler) : 0;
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
                    SwapInterpolators(graph, i, j);
                    pinned[j] = true;
                    break;
                }
            }
        }
        for (i = 0; i < 15; ++i) {
            for (j = i + 1; j < 16; ++j) {
                if (fn_82BBC038(this, i, j) < 0)
                    SwapInterpolators(graph, i, j);
            }
            if (symbol[i] && type[i] != 0x12)
                last = i;
        }
    }
    return last;
}
