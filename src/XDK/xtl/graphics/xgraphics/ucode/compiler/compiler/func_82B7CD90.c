#include "xdk/ucode_ir.h"

typedef struct CompileInput {
    XdkIRContext *ctx;
    unsigned int flags;
    int count;
    void *local[2];
    void **items;
} CompileInput;

typedef struct GraphStats {
    int usage;
    int last;
} GraphStats;

extern void fn_82B7C7B8(XdkIRContext *);
extern void **fn_82B7BD28(void *heap, unsigned int bytes);
extern void fn_82B7BEB0(void *heap, void *p);
extern void fn_82B7CA68(XdkIRContext *);
extern void fn_82B7CD20(XdkIRContext *);
extern XdkLinkageInfo *fn_82BBBD28(void *, XdkIRContext *);
extern void *fn_82BA7868(void *, void *, XdkIRContext *);
extern XdkCFG *fn_82BA3BD8(void *, XdkLinkageInfo *, void *, XdkIRContext *);
extern void fn_82BA6F68(XdkCFG *, void *);
extern void fn_82BA7A80(void *);
extern unsigned int fn_82BA7120(void *);
extern void fn_82BA70A8(void *);
extern void fn_82BB4D80(XdkCFG *);
extern void fn_82BBB7D8(XdkCFG *);
extern void fn_82BBBB18(XdkCFG *);
extern void fn_82BA6E60(XdkCFG *);
extern void fn_82BBA0B0(XdkCFG *);
extern void fn_82BA0358(XdkCFG *, XdkLinkageInfo *);
extern void fn_82BB9DD0(XdkCFG *);
extern void fn_82BB3E60(XdkCFG *);
extern void fn_82BB2520(XdkCFG *);
extern void fn_82BB1AF8(XdkCFG *);
extern void fn_82BAED58(XdkCFG *, unsigned int *, int);
extern void XdkCompilerPrint(void *, const char *, ...);
extern unsigned char fn_82BA03A0(XdkCFG *);
extern unsigned char fn_82BA03B0(XdkCFG *);
extern int fn_82BA03A8(XdkCFG *);
extern void fn_82BA3ED0(XdkCFG *);

static __forceinline void snapshot(XdkIRContext *c, int stage)
{
    c->memory[stage].active = 1;
    c->memory[stage].scratch = fn_82BA7120(c->scratchArena);
    c->memory[stage].graph = fn_82BA7120(c->heap);
    c->memory[stage].compiler = fn_82BA7120(c->compilerArena);
    fn_82BA70A8(c->scratchArena);
}

static __forceinline void *allocate(void *heap, unsigned int size)
{
    void **block = fn_82B7BD28(heap, size + sizeof(void *));
    *block = heap;
    return block + 1;
}

static __forceinline void release(void *p)
{
    void **block = (void **)p - 1;
    fn_82B7BEB0(*block, block);
}

void fn_82B7CD90(XdkIRContext *c, CompileInput *input)
{
    int i;
    void *mem;
    fn_82B7C7B8(c);
    for (i = 0; i < 16; ++i) {
        c->timer[i].calls = 0;
        c->timer[i].cycles = 0;
        c->timer[i].active = 0;
    }
    c->timer[0].name = "INITIAL_INPUT";
    c->timer[1].name = "IL2IR";
    c->timer[4].name = "BUILD_SSA";
    c->timer[5].name = "PEEPHOLE";
    c->timer[6].name = "BALANCE";
    c->timer[7].name = "LINKAGE";
    c->timer[8].name = "SCHED";
    c->timer[9].name = "REPLACE_PHI";
    c->timer[10].name = "GLOBAL_ALLOC";
    c->timer[11].name = "ASSEMBLY";
    c->timer[12].name = "ASSEMBLY-part1";
    c->timer[13].name = "ASSM_FIN";
    c->timer[14].name = "ASM_KONST";
    c->timer[15].name = "ASSEMBLY-part4";
    c->timer[3].name = "EXPAND";
    c->timer[2].name = "CONVERT";
    c->memory[0].name = "INITIAL_INPUT";
    c->memory[1].name = "BUILD_SSA";
    c->memory[2].name = "PEEPHOLE";
    c->memory[3].name = "BALANCE";
    c->memory[4].name = "LINKAGE";
    c->memory[5].name = "SCHED";
    c->memory[6].name = "REPLACE_PHI";
    c->memory[7].name = "GLOBAL_ALLOC";
    c->memory[8].name = "ASSEMBLY";

    mem = allocate(c->compilerArena, sizeof(XdkLinkageInfo));
    c->linkage = mem ? fn_82BBBD28(mem, c) : 0;
    for (i = input->count - 1; i >= 0; --i) {
        void *shader;
        void *ir;
        XdkCFG *cfg;
        GraphStats *stats;

        c->shaderIndex = i;
        fn_82B7CA68(c);
        shader = i < 2 ? input->local[i] : input->items[i];
        mem = allocate(c->scratchArena, 0x48);
        ir = mem ? fn_82BA7868(mem, shader, c) : 0;
        mem = allocate(c->heap, sizeof(XdkCFG));
        cfg = mem ? fn_82BA3BD8(mem, c->linkage, c->states, c) : 0;
        fn_82BA6F68(cfg, ir);
        if (ir) {
            fn_82BA7A80(ir);
            release(ir);
        }
        snapshot(c, 0);
        fn_82BB4D80(cfg);
        snapshot(c, 1);
        if ((unsigned char)c->optFlags.peephole1)
            fn_82BBB7D8(cfg);
        if ((unsigned char)c->optFlags.peephole2)
            fn_82BBBB18(cfg);
        fn_82BA6E60(cfg);
        snapshot(c, 2);
        if ((unsigned char)c->optFlags.balance)
            fn_82BBA0B0(cfg);
        snapshot(c, 3);
        fn_82BA0358(cfg, c->linkage);
        snapshot(c, 4);
        fn_82BB9DD0(cfg);
        snapshot(c, 5);
        fn_82BB3E60(cfg);
        snapshot(c, 6);
        fn_82BB2520(cfg);
        snapshot(c, 7);
        fn_82BB1AF8(cfg);
        fn_82BAED58(cfg, &c->codeSizes[i], i);
        snapshot(c, 8);
        XdkCompilerPrint(c, "INFO: %d Registers allocated\n", cfg->word820 + 1);
        c->lastRegisters[i] = cfg->word820 < 0 ? 0 : cfg->word820;
        c->counts6f4[i] = cfg->word824;
        c->flag7ed = fn_82BA03A0(cfg) | c->flag7ed;
        c->flag7ee = fn_82BA03B0(cfg) | c->flag7ee;
        c->pointSize |= cfg->pointSizeExport && cfg->hasPointSize;
        c->flag7ea |= cfg->pointSizeExport && cfg->flag7d;
        c->depth = (cfg->depthExport != 0) | c->depth;
        c->flag7eb = cfg->flag7c | c->flag7eb;
        if (fn_82BA03A0(cfg))
            c->pendingSlot = fn_82BA03A8(cfg);
        stats = (GraphStats *)cfg->pad82c;
        c->usages794[i] = stats->usage;
        c->counts744[i] = stats->last + 1;
        fn_82B7CD20(c);
        fn_82BA3ED0(cfg);
        release(cfg);
        fn_82BA70A8(c->heap);
        fn_82BA70A8(c->scratchArena);
    }
}
