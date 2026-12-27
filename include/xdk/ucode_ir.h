#ifndef XDK_UCODE_IR_H
#define XDK_UCODE_IR_H

typedef struct XdkIRInst XdkIRInst;
typedef struct XdkBasicBlock XdkBasicBlock;
typedef struct XdkCFG XdkCFG;
typedef struct XdkVRegInfo XdkVRegInfo;
typedef struct XdkVRegTable XdkVRegTable;

typedef union XdkSwizzle {
    unsigned int word;
    unsigned char channel[4];
} XdkSwizzle;

/* Byte initializers keep CFG selectors in the constant pool under LTCG. */
typedef union XdkSwizzleConst {
    unsigned char channel[4];
    XdkSwizzle swizzle;
} XdkSwizzleConst;

typedef struct XdkKonst {
    unsigned int by_name;
    unsigned int value;
} XdkKonst;

/* The allocation has count words following the two counts. */
typedef struct XdkBits {
    unsigned int count;
    unsigned int nbits;
    unsigned int words[1];
} XdkBits;

typedef struct XdkPtrList {
    unsigned int capacity;
    unsigned int count;
    void **items;
    void *heap;
} XdkPtrList;

typedef struct XdkStateProvider XdkStateProvider;

typedef struct XdkStateProviderVtbl {
    void *slots[7];
    void *(*getStates)(XdkStateProvider *);
} XdkStateProviderVtbl;

struct XdkStateProvider {
    XdkStateProviderVtbl *vt;
};

typedef struct XdkLinkageInfo XdkLinkageInfo;

typedef struct XdkPassTimer {
    unsigned __int64 cycles;
    unsigned int calls;
    const char *name;
    unsigned char active;
} XdkPassTimer;

typedef struct XdkPassMemory {
    const char *name;
    unsigned int scratch;
    unsigned int graph;
    unsigned int compiler;
    unsigned char active;
} XdkPassMemory;

/* Xenon bitfields start at the most significant bit. */
typedef struct XdkOptFlags {
    unsigned int pad10 : 22;
    unsigned int flag9 : 1;
    unsigned int balance : 1;
    unsigned int pad6 : 2;
    unsigned int peephole2 : 1;
    unsigned int peephole1 : 1;
    unsigned int pad0 : 4;
} XdkOptFlags;

typedef struct XdkIRContext {
    char pad00[0x10];
    unsigned char jumpBuf[0x540];
    void *limits;
    int errorCode;
    char pad558[8];
    int nextInstId;
    unsigned char inVertexShader;
    char pad565[3];
    void *registry;
    char pad56c[5];
    unsigned char inSsaForm;
    char pad572[0x59c - 0x572];
    void (*freeFn)(void *, void *);
    void *(*allocFn)(void *, unsigned int);
    void *allocContext;
    void *compilerArena;
    void *heap;
    void *scratchArena;
    char pad5b4[0x1c];
    XdkStateProvider *device;
    char pad5d4[4];
    char *logBuffer;
    int logLength;
    int logCount;
    int nextTemp;
    char pad5e8[0xc];
    int lastRegNum;
    char pad5f8[8];
    void *states;
    unsigned int codeSizes[20];
    void *codePtrs[20];
    int lastRegisters[20];
    int counts6f4[20];
    unsigned int counts744[20];
    unsigned int usages794[20];
    XdkLinkageInfo *linkage;
    unsigned char depth;
    unsigned char pointSize;
    unsigned char flag7ea;
    unsigned char flag7eb;
    unsigned char flag7ec;
    unsigned char flag7ed;
    unsigned char flag7ee;
    char pad7ef;
    unsigned int pendingSlot;
    int shaderIndex;
    char pad7f8[0x851 - 0x7f8];
    unsigned char disassemble;
    char pad852[6];
    union {
        unsigned int optOptions;
        XdkOptFlags optFlags;
    };
    char pad85c[4];
    XdkPassTimer timer[16];
    XdkPassMemory memory[9];
    char padA94[0x1c];
    XdkCFG *cfg;
    char padAb4[0xc];
} XdkIRContext;

typedef struct XdkIRInstVtbl {
    void *slots[21];
    void (*setDestSwizzle)(XdkIRInst *, int, int, int);
    void *pad58[2];
    void (*remove)(XdkIRInst *);
} XdkIRInstVtbl;

/* The first words have opcode-dependent meanings. */
typedef struct XdkIRInstInfo {
    unsigned int word00;
    unsigned int condition;
    char pad08[8];
    void *extra;
    char pad14[0xc];
} XdkIRInstInfo;

struct XdkIRInst {
    XdkIRInstVtbl *vt;
    XdkIRInst *prev;
    XdkIRInst *next;
    unsigned int tempMask;
    int destCount;
    int srcCount;
    int opcode;
    XdkVRegInfo *reg[6];
    unsigned int pad34;
    int operand[6];
    int type[6];
    char pad68[0x18];
    XdkSwizzle swizzle[6];
    unsigned char negate[6];
    unsigned char modifier[6];
    unsigned char saturate;
    char padA5[3];
    XdkIRInstInfo info;
    int interp[6];
    int id;
    unsigned int flags;
    XdkIRInst *inputs[32];
    unsigned int pad168;
    int phiValues[32][4];
    char pad36c[0x10];
    int stamp;
    XdkKonst keys[4];
    unsigned int used[4];
    XdkSwizzle identSwizzle;
    XdkBasicBlock *owningBlock;
    XdkIRContext *ctx;
    int cfgStamp;
};

struct XdkBasicBlock {
    void *vt;
    XdkBasicBlock *prev;
    XdkBasicBlock *next;
    XdkIRContext *ctx;
    XdkCFG *owningCFG;
    void *instList[6]; /* two embedded list sentinels */
    XdkPtrList *list2c;
    int id;
    int order;
    XdkPtrList *successors;
    XdkPtrList *predecessors;
    char pad40[8];
    unsigned int limit48;
    unsigned int limit4c;
    unsigned int word50;
    XdkBasicBlock *idom;
    XdkPtrList *domChildren;
    XdkPtrList *domFrontier;
    char pad60[0x10];
    XdkIRInst *startInst;
    XdkIRInst *endInst;
    unsigned int word78;
    unsigned char flag7c;
    char pad7d[3];
    int cmpId;
    unsigned int flags;
};

struct XdkVRegInfo {
    void *vt;
    unsigned char flag04;
    unsigned char assigned;
    char pad06[2];
    int id;
    int usage;
    int index;
    int useCount;
    int defCount;
    unsigned char flag1c;
    unsigned char flag1d;
    char pad1e[2];
    int type;
    XdkPtrList *uses;
    XdkPtrList *defs;
    void *ssaStack;
};

struct XdkLinkageInfo {
    int requiredType[16];
    int requiredIndex[16];
    int requiredComponent[16][4];
    int requiredUsage[16][4];
    int requiredUsageIndex[16][4];
    unsigned char pinned[16];
    XdkVRegInfo *symbol[16];
    int type[16];
    int index[16];
    int component[16][4];
    int usage[16][4];
    int usageIndex[16][4];
    unsigned char hasRequiredAssignments;
    unsigned char realtime;
    char pad752[2];
    XdkIRContext *compiler;
};

struct XdkCFG {
    unsigned char flag00;
    char pad01[7];
    int word08;
    XdkIRContext *ctx;
    void *state;
    char pad14[4];
    unsigned int slots[16];
    char pad58[8];
    XdkPtrList *exports;
    XdkIRInst *root;
    unsigned int word68;
    XdkIRInst *colorExport;
    XdkIRInst *depthExport;
    XdkIRInst *positionExport;
    XdkIRInst *pointSizeExport;
    unsigned char flag7c;
    unsigned char flag7d;
    unsigned char hasPointSize;
    char pad7f;
    void *blockList[6]; /* two embedded list sentinels */
    void *buf98;
    void *buf9c;
    void *bufa0;
    XdkBasicBlock *entryBlock;
    XdkBasicBlock *exitBlock;
    XdkVRegTable *regs;
    XdkBits *liveBits;
    char padB4[4];
    XdkLinkageInfo linkage;
    unsigned int word810;
    XdkPtrList *list814;
    unsigned char flag818;
    unsigned char flag819;
    char pad81a[2];
    int pendingSlot;
    int word820;
    int word824;
    int exportMode;
    char pad82c[8];
    unsigned char hasInputArray;
    char pad835[3];
    int inputStart;
    int inputEnd;
    int inputOffset;
    unsigned char hasInterpArray;
    char pad845[3];
    int interpType;
    int interpStart;
    int interpEnd;
    int interpOffset;
    XdkBits *inputs;
    XdkBits *outputs;
    unsigned char inVertexShader;
    char pad861[3];
    int stamp;
    int instStamp;
    int swizzleCount;
    char pad870[0x10];
};

/* Ucode operand edges link both consumers and producers. The target
 * compiler allocates the bitfields from the most significant bit down. */
typedef struct XdkUcodeInstr XdkUcodeInstr;

typedef struct XdkUcodeUseFlags {
    unsigned int pad31 : 1;
    unsigned int temp : 1;
    unsigned int pad28 : 2;
    unsigned int kind : 3;
    unsigned int component : 12;
    unsigned int swizzle : 8;
    unsigned int modifiers : 5;
} XdkUcodeUseFlags;

typedef struct XdkUcodeUse {
    XdkUcodeUseFlags flags;
    struct XdkUcodeUse *next;
    struct XdkUcodeUse *nextUser;
    XdkUcodeInstr *value;
    XdkUcodeInstr *user;
} XdkUcodeUse;

typedef struct XdkUcodeLinks {
    unsigned int next;
    unsigned int prev;
} XdkUcodeLinks;

typedef struct XdkUcodeInstrFlags {
    unsigned int pad27 : 5;
    unsigned int queued : 1;
    unsigned int pending : 1;
    unsigned int pad22 : 3;
    unsigned int operandCount : 3;
    unsigned int pad17 : 2;
    unsigned int extraCount : 3;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
} XdkUcodeInstrFlags;

/* Observed block prefix, including four pending component references. */
typedef struct XdkUcodeBlock {
    char pad00[0x28];
    unsigned int *bits;
    int pad2c;
    unsigned int pad30 : 10;
    unsigned int flag21 : 1;
    unsigned int pad20 : 1;
    unsigned int flag19 : 1;
    unsigned int index : 19;
    char pad34[0x18];
    unsigned int pad4c : 13;
    unsigned int group : 19;
    char pad50[0xc];
    XdkUcodeInstr *pending[4];
} XdkUcodeBlock;

/* Operand pointers or constant data follow this header, depending on opcode. */
struct XdkUcodeInstr {
    XdkUcodeUse *uses;
    XdkUcodeUse *users;
    XdkUcodeInstrFlags flags;
    int pad0c[4];
    XdkUcodeBlock *block;
    XdkUcodeInstr *nextFree;
    XdkUcodeLinks links;
};

#endif
