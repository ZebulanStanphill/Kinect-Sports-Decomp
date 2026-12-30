#define SCHED_FILE                                                                                       \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                        \
    "compiler\\opt\\sched.cpp"

#define SCHED_ASSERT_TEXT(e, text, line)                                                                 \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, SCHED_FILE, line)

typedef struct InstVTable_82BB4FB0 {
    char pad0[0x14];
    unsigned char (*is_sp)(void *);
    unsigned char (*is_tp)(void *);
} InstVTable_82BB4FB0;

typedef struct Inst_82BB4FB0 {
    InstVTable_82BB4FB0 *vt;
} Inst_82BB4FB0;

typedef struct SchedNode_82BB4FB0 {
    char pad0[0x28];
    Inst_82BB4FB0 *inst;
    char pad2C[0x10];
    int delay;
    struct SchedNode_82BB4FB0 *sibling;
} SchedNode_82BB4FB0;

typedef struct Group_82BB4FB0 {
    SchedNode_82BB4FB0 *slots[2];
} Group_82BB4FB0;

typedef struct YieldState_82BB4FB0 {
    SchedNode_82BB4FB0 *yield_disabler;
    int cur_state;
} YieldState_82BB4FB0;

#define SCHED_FILE_82BB5308                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched."   \
    "cpp"
#define SCHED_ASSERT_TEXT_82BB5308(e, text, line)                                                        \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, SCHED_FILE_82BB5308, line)

typedef struct YieldState_82BB5308 {
    void *yield_disabler;
    int cur_state;
} YieldState_82BB5308;
typedef struct Item Item;

typedef struct ItemVt {
    void (*f0)(Item *self);
} ItemVt;

struct Item {
    ItemVt *vt;
};

typedef struct Obj {
    int pad[2];
    Item *items[2];
} Obj;

#define SCHED_ASSERT(e, line)                                                                            \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                   \
                "e:\\xenon\\xdk-main-"                                                                   \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",       \
                line)

typedef struct Reg_82BB54A0 {
    char pad0[0x38];
    int reg_num; /* 0x38 */
    char pad3c[0x50 - 0x3c];
    int reg_type; /* 0x50 */
} Reg_82BB54A0;
typedef struct Instruction_82BB5528 Instruction_82BB5528;

typedef struct Vtable_82BB5528 {
    void *slots0[6];
    unsigned char (*test18)(Instruction_82BB5528 *);
    void *slots1c[6];
    unsigned char (*test34)(Instruction_82BB5528 *);
} Vtable_82BB5528;

struct Instruction_82BB5528 {
    Vtable_82BB5528 *vtable;
    char pad[0x14];
    int opcode;
};

typedef struct Node_82BB5528 {
    char pad[0x28];
    Instruction_82BB5528 *instruction;
} Node_82BB5528;

typedef struct Slots_82BB5528 {
    Node_82BB5528 *slots[2];
    char list[0xc];
} Slots_82BB5528;

typedef struct Opcode_82BB5528 {
    unsigned int pad : 29;
    unsigned int paired : 1;
    unsigned int remaining : 2;
    char data[0x30];
} Opcode_82BB5528;

#include "xdk/ucode_ir.h"

typedef struct Scheduler_82BB5630 {
    XdkIRContext *context;
    XdkCFG *cfg;
    char pad08[0x84];
    int badConstants;
    int fixupMoves;
} Scheduler_82BB5630;

typedef struct VRegProps_82BB5630 {
    char pad00[6];
    unsigned char constType;
    char pad07[5];
} VRegProps_82BB5630;

typedef struct InstVtbl_82BB5630 {
    void *slot0;
    int (*operationInputs)(XdkIRInst *);
} InstVtbl_82BB5630;

#define SCHED_FILE_82BB5630                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"                                            \
    "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp"
#define SCHED_ASSERT_82BB5630(test, expr, line)                                                          \
    do {                                                                                                 \
        if (!(test))                                                                                     \
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, SCHED_FILE_82BB5630, line);             \
    } while (0)

#define CHECK_CONSTANT(parm, line)                                                                       \
    SCHED_ASSERT_82BB5630(parm, "orig_parm", line);                                                      \
    SCHED_ASSERT_82BB5630(lbl_820E7F98[parm->type[0]].constType,                                         \
                          "vreg_props_table[orig_parm->GetOperandType(0)].const_type != 0", line + 1)
typedef struct N N;

struct N {
    int a;
    int b;
    int next;
};

typedef struct {
    char pad[0x24];
    int list[2];
    N *head;
} P;
typedef struct Instruction_82BB5AC0 Instruction_82BB5AC0;

typedef struct Vtable_82BB5AC0 {
    void *slots0[6];
    unsigned char (*test18)(Instruction_82BB5AC0 *); /* 0x18 */
} Vtable_82BB5AC0;

struct Instruction_82BB5AC0 {
    Vtable_82BB5AC0 *vtable;
};

typedef struct SchedNode_82BB5AC0 {
    char pad0[0xc];
    int earliest; /* 0xc */
    char pad10[0x4];
    int latencyBefore; /* 0x14 */
    int latencyAfter;  /* 0x18 */
    char pad1c[0x4];
    int height;                        /* 0x20 */
    int topdown_count;                 /* 0x24 */
    Instruction_82BB5AC0 *instruction; /* 0x28 */
    char pad2c[0x10];
    int uses; /* 0x3c */
} SchedNode_82BB5AC0;

typedef struct Block_82BB5AC0 {
    char pad0[0x10];
    int start;  /* 0x10 */
    int end;    /* 0x14 */
    int offset; /* 0x18 */
} Block_82BB5AC0;

typedef struct Context_82BB5AC0 {
    char pad0[0xaa8];
    int maxDistance; /* 0xaa8 */
} Context_82BB5AC0;

typedef struct Scheduler_82BB5AC0 {
    Context_82BB5AC0 *context; /* 0x0 */
    char pad4[0x4];
    Block_82BB5AC0 *block; /* 0x8 */
    char padC[0x10];
    int maxHeight; /* 0x1c */
    char pad20[0x4c];
    int cycle;     /* 0x6c */
    int lastCycle; /* 0x70 */
} Scheduler_82BB5AC0;

typedef struct SchedNode_82BB5C08 {
    char pad0[0x1c];
    int issue_cycle; /* 0x1c */
    char pad20[0x24 - 0x20];
    int topdown_count; /* 0x24 */
} SchedNode_82BB5C08;

typedef struct Sched_82BB5C08 {
    char pad0[0x3c];
    char ready[1]; /* 0x3c */
} Sched_82BB5C08;

typedef struct OpcodeInfo_82BB5CB0 {
    unsigned int pad : 29;
    unsigned int isBarrier : 1;
    unsigned int low : 2;
    char pad4[0x30];
} OpcodeInfo_82BB5CB0;

typedef struct Inst_82BB5CB0 {
    char pad0[0x18];
    int opcode; /* 0x18 */
} Inst_82BB5CB0;

typedef struct Node_82BB5CB0 {
    char pad0[0x8];
    struct Node_82BB5CB0 *next; /* 0x8 */
    char padc[0x1c];
    Inst_82BB5CB0 *inst; /* 0x28 */
} Node_82BB5CB0;

typedef struct Target_82BB5CB0 Target_82BB5CB0;

typedef struct TargetVtbl_82BB5CB0 {
    void *slots[5];
    unsigned char (*IsModeA)(Target_82BB5CB0 *self); /* 0x14 */
    unsigned char (*IsModeB)(Target_82BB5CB0 *self); /* 0x18 */
    unsigned char (*IsModeC)(Target_82BB5CB0 *self); /* 0x1c */
} TargetVtbl_82BB5CB0;

struct Target_82BB5CB0 {
    TargetVtbl_82BB5CB0 *vt;
};

typedef struct Sched_82BB5CB0 {
    char pad0[0x8];
    Target_82BB5CB0 *target; /* 0x8 */
    char padc[0x20];
    Node_82BB5CB0 *nodes; /* 0x2c */
} Sched_82BB5CB0;
typedef struct Info_82BB5E00 Info_82BB5E00;
typedef struct Inst_82BB5E00 Inst_82BB5E00;

struct Info_82BB5E00 {
    int pad0;
    unsigned char flag;
    char pad5[7];
};

struct Inst_82BB5E00 {
    char pad0[0x10];
    int f10;
    char pad14[0x50 - 0x14];
    int op;
    char pad54[0xe4 - 0x54];
    unsigned pad : 25;
    unsigned b6 : 1;
    unsigned b5 : 1;
    unsigned b2_4 : 3;
    unsigned b1 : 1;
    unsigned b0 : 1;
};

typedef unsigned char bool;
typedef struct Obj_82BB6040 Obj_82BB6040;

typedef struct ObjVt {
    void *s[4];
    unsigned char (*f10)(Obj_82BB6040 *o);
} ObjVt;

struct Obj_82BB6040 {
    ObjVt *vt;
};

typedef struct {
    int a;
    int b;
    Obj_82BB6040 *objs[2];
} S;
typedef struct Obj_82BB60B0 Obj_82BB60B0;

typedef struct ObjVt_82BB60B0 {
    void *s[5];
    unsigned char (*f)(Obj_82BB60B0 *o);
} ObjVt_82BB60B0;

struct Obj_82BB60B0 {
    ObjVt_82BB60B0 *vt;
};

typedef struct {
    int a;
    int b;
    Obj_82BB60B0 *objs[2];
} S_82BB60B0;
typedef struct Obj_82BB6120 Obj_82BB6120;

typedef struct ObjVt_82BB6120 {
    void *s[7];
    unsigned char (*f)(Obj_82BB6120 *o);
} ObjVt_82BB6120;

struct Obj_82BB6120 {
    ObjVt_82BB6120 *vt;
};

typedef struct {
    int a;
    int b;
    Obj_82BB6120 *objs[2];
} S_82BB6120;
typedef struct Obj_82BB6190 Obj_82BB6190;

typedef struct ObjVt_82BB6190 {
    void *s[6];
    unsigned char (*f)(Obj_82BB6190 *o);
} ObjVt_82BB6190;

struct Obj_82BB6190 {
    ObjVt_82BB6190 *vt;
};

typedef struct {
    int a;
    int b;
    Obj_82BB6190 *objs[2];
} S_82BB6190;

#define SCHED_FILE_82BB6200                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched."   \
    "cpp"

typedef struct Inst_82BB6200 Inst_82BB6200;

typedef struct InstVtbl_82BB6200 {
    void *slots[17];
    unsigned char (*IsMovBase)(Inst_82BB6200 *);
} InstVtbl_82BB6200;

struct Inst_82BB6200 {
    InstVtbl_82BB6200 *vt;
    char pad4[0xa8 - 0x4];
    int block; /* 0xa8 */
};
typedef struct ScheduleNode ScheduleNode;
typedef struct Instruction Instruction;

typedef struct InstructionVtable {
    void *beforeCanYield[6];
    unsigned char (*canYield)(Instruction *instruction);
    void *beforeStartsYield[7];
    unsigned char (*startsYield)(Instruction *instruction);
} InstructionVtable;

struct Instruction {
    const InstructionVtable *vtable;
    char pad04[0xe0];
    unsigned int flags;
};

typedef struct Dependency {
    ScheduleNode *node;
    char pad04[0xc];
    unsigned char kind;
} Dependency;

typedef struct DependencyList {
    unsigned int capacity;
    unsigned int size;
    Dependency **entries;
} DependencyList;

struct ScheduleNode {
    char pad00[0x1c];
    int issueCycle;
    char pad20[8];
    Instruction *instruction;
    char pad2c[8];
    DependencyList *predecessors;
};

typedef struct ScheduleState {
    ScheduleNode *yieldDisabler;
    int state;
    int yieldCycle;
    int lastYieldCycle;
} ScheduleState;

#define SCHED_ASSERT_82BB62E0(text, line)                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text,                                                 \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"              \
                "\\compiler\\opt\\sched.cpp",                                                            \
                line)

typedef struct InstVTable_82BB6580 {
    char pad0[0x2c];
    void *(*v2c)(void *);
} InstVTable_82BB6580;

typedef struct InstFlags_82BB6580 {
    unsigned int pad0_21 : 22;
    unsigned int bit9 : 1;
    unsigned int pad23_31 : 9;
} InstFlags_82BB6580;

typedef struct Inst_82BB6580 {
    InstVTable_82BB6580 *vt;
    char pad4[4];
    struct Inst_82BB6580 *next;
    char padC[8];
    int num_srcs;
    int opcode;
    char pad1C[0xc4];
    int id;

    union {
        unsigned int raw;
        InstFlags_82BB6580 bits;
    } flags;

    char padE8[4];
    struct Inst_82BB6580 *srcs[1];
} Inst_82BB6580;

typedef struct Block_82BB6580 {
    char pad0[8];
    struct Block_82BB6580 *next;
    char padC[0x10];
    Inst_82BB6580 *first_inst;
} Block_82BB6580;

typedef struct Func_82BB6580 {
    char pad0[0x88];
    Block_82BB6580 *first_block;
} Func_82BB6580;

typedef struct CompilerFlags_82BB6580 {
    unsigned int pad0_20 : 21;
    unsigned int bit10 : 1;
    unsigned int pad22_31 : 10;
} CompilerFlags_82BB6580;

typedef struct Compiler_82BB6580 {
    char pad0[0x560];
    int max_id;
    char pad564[0x38];
    void (*free_fn)(void *, void *);
    char pad5A0[4];
    void *free_ctx;
    char pad5A8[0x2b0];
    CompilerFlags_82BB6580 flags;
} Compiler_82BB6580;

typedef struct Sched_82BB6580 {
    Compiler_82BB6580 *compiler;
    Func_82BB6580 *func;
} Sched_82BB6580;
typedef struct Node Node;
typedef struct Q Q;

typedef struct Arr {
    int pad0;
    unsigned count; /* 0x4 */
    Node **data;    /* 0x8 */
} Arr;

typedef struct QVt {
    void *s[11];
    void *(*f2c)(Q *); /* 0x2c */
} QVt;

struct Q {
    QVt *vt; /* 0x0 */
    int pad4;
    int next; /* 0x8 */
    int padc[2];
    int count; /* 0x14 */
    int pad18[8];
    unsigned bit; /* 0x38 */
    int pad3c[42];
    unsigned flags; /* 0xe4 */
    int pade8;
    Q *elems[1]; /* 0xec */
};

typedef struct NVt {
    void *s[2];
    unsigned char (*f8)(Node *); /* 0x8 */
} NVt;

struct Node {
    NVt *vt; /* 0x0 */
    int pad4;
    int next; /* 0x8 */
    int padc[4];
    Q *qlist; /* 0x1c */
    int pad20[6];
    Arr *arr38; /* 0x38 */
    Arr *arr3c; /* 0x3c */
    int pad40[9];
    unsigned *bs64; /* 0x64 */
    unsigned *bs68; /* 0x68 */
};

typedef struct S550_82BB68B0 {
    int pad0;
    void *v; /* 0x4 */
} S550_82BB68B0;

typedef struct Sub_82BB68B0 {
    char pad[0x550];
    S550_82BB68B0 *p550;
} Sub_82BB68B0;

typedef struct Ctx_82BB68B0 {
    int pad0[3];
    Sub_82BB68B0 *sub; /* 0xc */
    char pad10[0x70];
    char f80[8]; /* 0x80 */
    Node *head;  /* 0x88 */
} Ctx_82BB68B0;

typedef struct A_82BB68B0 {
    char pad[0x5b0];
    int x; /* 0x5b0 */
} A_82BB68B0;

typedef struct P_82BB68B0 {
    A_82BB68B0 *a;
    Ctx_82BB68B0 *b;
} P_82BB68B0;
typedef struct NodeList_82BB6C20 NodeList_82BB6C20;

typedef struct Node_82BB6C20 {
    const void *vtable;      /* 0x00 */
    int f4;                  /* 0x04 */
    int f8;                  /* 0x08 */
    int fc;                  /* 0x0C */
    float weight;            /* 0x10 */
    int f14;                 /* 0x14 */
    int f18;                 /* 0x18 */
    int f1c;                 /* 0x1C */
    int f20;                 /* 0x20 */
    int f24;                 /* 0x24 */
    unsigned int key;        /* 0x28 */
    unsigned int index;      /* 0x2C */
    NodeList_82BB6C20 *uses; /* 0x30 */
    NodeList_82BB6C20 *defs; /* 0x34 */
    unsigned char scheduled; /* 0x38 */
    int f3c;                 /* 0x3C */
    int f40;                 /* 0x40 */
} Node_82BB6C20;

typedef struct NodeBlock_82BB6C20 {
    int heap;
    Node_82BB6C20 node;
} NodeBlock_82BB6C20;

typedef struct ListBlock_82BB6C20 {
    int heap;
    char list[0x10];
} ListBlock_82BB6C20;

struct NodeList_82BB6C20 {
    unsigned int capacity;
    unsigned int size;
    Node_82BB6C20 **data;
};

typedef struct Compiler_82BB6C20 {
    char pad0[0x5b0];
    int heap; /* 0x5B0 */
} Compiler_82BB6C20;

typedef struct Scheduler_82BB6C20 {
    Compiler_82BB6C20 *compiler; /* 0x00 */
    char pad4[0x10];
    NodeList_82BB6C20 *nodes; /* 0x14 */
} Scheduler_82BB6C20;

typedef XdkIRInst Inst;
typedef struct Node_82BB6DE8 Node_82BB6DE8;

typedef struct Dep_82BB6DE8 {
    Node_82BB6DE8 *pred;
    Node_82BB6DE8 *succ;
    int kind;
    int dist;
    unsigned char special;
} Dep_82BB6DE8;

struct Node_82BB6DE8 {
    const void *vt;
    Node_82BB6DE8 *prev;
    Node_82BB6DE8 *next;
    int earliest;
    float priority;
    int latencyBefore;
    int latencyAfter;
    int issueCycle;
    int readyCycle;
    int topdownCount;
    Inst *inst;
    int index;
    XdkPtrList *outputs;
    XdkPtrList *inputs;
    unsigned char localTemp;
    int useRefCount;
    Node_82BB6DE8 *nextMove;
};

typedef struct NodeList_82BB6DE8 {
    void *vt;
    Node_82BB6DE8 *prev;
    Node_82BB6DE8 *next;
    void *tail[3];
} NodeList_82BB6DE8;

typedef struct Scheduler_82BB6DE8 {
    XdkIRContext *context;
    XdkCFG *cfg;
    void *target;
    void *slots;
    XdkBasicBlock *block;
    XdkPtrList *externalNodes;
    XdkPtrList *nodes;
} Scheduler_82BB6DE8;

#define SCHED_FILE_82BB6DE8                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"                                            \
    "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp"
#define SCHED_ASSERT_82BB6DE8(test, expr, line)                                                          \
    do {                                                                                                 \
        if (!(test))                                                                                     \
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, SCHED_FILE_82BB6DE8, line);             \
    } while (0)

typedef struct InstFlags_82BB6DE8 {
    unsigned int high : 22;
    unsigned int partial : 1;
    unsigned int pad7 : 2;
    unsigned int active : 1;
    unsigned int global : 1;
    unsigned int pad2 : 3;
    unsigned int flag1 : 1;
    unsigned int valid : 1;
} InstFlags_82BB6DE8;

#define FLAGS(inst) (*(InstFlags_82BB6DE8 *)&(inst)->flags)

typedef struct InstVtbl_82BB6DE8 {
    void *slot00;
    int (*operationInputs)(Inst *);
    void *slots08[3];
    unsigned char (*test14)(Inst *);
    unsigned char (*test18)(Inst *);
    void *slots1c[2];
    unsigned char (*test24)(Inst *);
    unsigned char (*test28)(Inst *);
    void *(*phi)(Inst *);
    void *slot30;
    unsigned char (*test34)(Inst *);
    unsigned char (*test38)(Inst *);
    void *slots3c[3];
    unsigned char (*test48)(Inst *);
} InstVtbl_82BB6DE8;

#define VT(inst) ((InstVtbl_82BB6DE8 *)(inst)->vt)

typedef struct VRegProps_82BB6DE8 {
    char pad00[4];
    unsigned char temp;
    char pad05[7];
} VRegProps_82BB6DE8;

typedef unsigned __int64 (*CompareReg)(int, int);
typedef int (*HashReg)(Reg_82BB54A0 *);

typedef struct RegTable_82BB6DE8 {
    unsigned int size;
    unsigned int count;
    XdkPtrList **buckets;
    CompareReg compare;
    HashReg hash;
    void *heap;
} RegTable_82BB6DE8;
struct ScheduledInstruction;

typedef struct Vec_82BB7C70 {
    int f0;
    unsigned size;
    void **data;
} Vec_82BB7C70;

typedef struct Cfg_82BB7C70 {
    char pad[0x10];
    int f10;
    int f14;
    int f18;
} Cfg_82BB7C70;

typedef struct Child_82BB7C70 {
    char pad[0xc];
    int fc;
    char pad2[4];
    int f14;
    char pad3[0xc];
    int f24;
    struct ScheduledInstruction *instruction;
} Child_82BB7C70;

typedef struct Kid_82BB7C70 {
    int f0;
    Child_82BB7C70 *child;
    int f8;
    int fc;
} Kid_82BB7C70;
struct Node_82BB7C70;

typedef struct Link_82BB7C70 {
    struct Node_82BB7C70 *target;
    int f4;
    int f8;
} Link_82BB7C70;

typedef struct Node_82BB7C70 {
    char pad[0xc];
    int fc;
    float f10;
    int f14;
    int f18;
    char pad2[0xc];
    int f28;
    char pad3[4];
    Vec_82BB7C70 *kids;
    Vec_82BB7C70 *links;
    int f38;
    int f3c;
} Node_82BB7C70;

typedef struct Obj_82BB7C70 {
    char pad[8];
    Cfg_82BB7C70 *cfg;
    char pad2[0xc];
    Vec_82BB7C70 *nodes;
    char pad3[0x50];
    int f6c;
} Obj_82BB7C70;

typedef struct {
    Node_82BB7C70 *target;
    int flags;
} LinkSnapshot;

typedef struct Node_82BB80E8 {
    int f0, f4;
    struct Node_82BB80E8 *next;
    int fc, f10;
    int key;
} Node_82BB80E8;
struct VT_82BB80E8;

typedef struct If_82BB80E8 {
    struct VT_82BB80E8 *vt;
} If_82BB80E8;

typedef struct VT_82BB80E8 {
    void *s0, *s4, *s8;
    void (*fc)(If_82BB80E8 *);
} VT_82BB80E8;

typedef struct Sz_82BB80E8 {
    int f0;
    int f4;
} Sz_82BB80E8;

typedef struct Obj_82BB80E8 {
    int f0, f4;
    If_82BB80E8 *f8;
    char pad0[0x18 - 0xc];
    Sz_82BB80E8 *f18;
    int f1c;
    char pad1[0x2c - 0x20];
    Node_82BB80E8 *f2c;
    char pad2[0x44 - 0x30];
    Node_82BB80E8 *f44;
    char pad3[0x5c - 0x48];
    Node_82BB80E8 *f5c;
    char pad4[0x6c - 0x60];
    int f6c;
} Obj_82BB80E8;

typedef struct Flags_82BB8248 {
    unsigned int pad : 25;
    unsigned int active : 1;
    unsigned int tail : 6;
} Flags_82BB8248;

typedef struct BindingType {
    unsigned short high, low;
} BindingType;

typedef struct Register {
    char pad[0x38];
    unsigned reg;
    char reserved[0x14];
    BindingType type;
    char data[0x90];
    unsigned flags;
} Register;

typedef struct {
    unsigned pad22 : 22;
    unsigned b9 : 1;
    unsigned pad2 : 2;
    unsigned b6 : 1;
    unsigned b5 : 1;
    unsigned pad3 : 3;
    unsigned b1 : 1;
    unsigned pad0 : 1;
} Flags_82BB8578;

#define FL(r) ((Flags_82BB8578 *)((r) + 0xe4))

#define FMT "Assertion failed: %s (%s:%u)"
#define PATH                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched."   \
    "cpp"
typedef struct Node_82BB8B88 Node_82BB8B88;

typedef struct Dep_82BB8B88 {
    Node_82BB8B88 *pred;
    Node_82BB8B88 *succ;
    int kind;
    int dist;
    unsigned char special;
} Dep_82BB8B88;

struct Node_82BB8B88 {
    const void *vt;
    Node_82BB8B88 *prev;
    Node_82BB8B88 *next;
    int earliest;
    float priority;
    int latencyBefore;
    int latencyAfter;
    int issueCycle;
    int readyCycle;
    int topdownCount;
    Inst *inst;
    int index;
    XdkPtrList *outputs;
    XdkPtrList *inputs;
    unsigned char localTemp;
    int useRefCount;
    Node_82BB8B88 *nextMove;
};

typedef struct Target_82BB8B88 Target_82BB8B88;

typedef struct TargetVtbl_82BB8B88 {
    void *slot0;
    unsigned char (*canIssue)(Target_82BB8B88 *, Inst *);
    void *slots08[5];
    unsigned char (*canPair)(Target_82BB8B88 *);
} TargetVtbl_82BB8B88;

struct Target_82BB8B88 {
    TargetVtbl_82BB8B88 *vt;
};

typedef struct Slots_82BB8B88 {
    char pad00[8];
    int cycle;
} Slots_82BB8B88;

typedef struct NodeList_82BB8B88 {
    void *vt;
    Node_82BB8B88 *prev;
    Node_82BB8B88 *next;
    void *tail[3];
} NodeList_82BB8B88;

typedef struct Scheduler_82BB8B88 {
    XdkIRContext *context;
    XdkCFG *cfg;
    Target_82BB8B88 *target;
    Slots_82BB8B88 *slots;
    XdkBasicBlock *block;
    XdkPtrList *externalNodes;
    XdkPtrList *nodes;
    int cycle;
    int word20;
    NodeList_82BB8B88 ready;
    NodeList_82BB8B88 hold;
    NodeList_82BB8B88 tried;
    char pad6c[0xc];
    Node_82BB8B88 *lastMove;
    char pad7c[0xc];
    int partialFixes;
} Scheduler_82BB8B88;

#define SCHED_FILE_82BB8B88                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"                                            \
    "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp"
#define SCHED_ASSERT_82BB8B88(test, expr, line)                                                          \
    do {                                                                                                 \
        if (!(test))                                                                                     \
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, SCHED_FILE_82BB8B88, line);             \
    } while (0)

typedef struct InstFlags_82BB8B88 {
    unsigned int high : 22;
    unsigned int partial : 1;
    unsigned int pad7 : 2;
    unsigned int active : 1;
    unsigned int global : 1;
    unsigned int pad2 : 3;
    unsigned int flag1 : 1;
    unsigned int valid : 1;
} InstFlags_82BB8B88;

#define FLAGS_82BB8B88(inst) (*(InstFlags_82BB8B88 *)&(inst)->flags)

typedef struct InstVtbl_82BB8B88 {
    void *slots00[17];
    unsigned char (*isMovBase)(Inst *);
    void *slots48[2];
    int (*getChannel)(Inst *, int, int);
    void *slot54;
    void (*setChannel)(Inst *, int, int, int);
} InstVtbl_82BB8B88;

typedef struct OpcodeInfo_82BB8B88 {
    unsigned int high : 29;
    unsigned int paired : 1;
    unsigned int low : 2;
    int alternate;
    char pad08[0x2c];
} OpcodeInfo_82BB8B88;
typedef struct Instruction_82BB9428 Instruction_82BB9428;
typedef struct ScheduleNode_82BB9428 ScheduleNode_82BB9428;
typedef struct Scheduler_82BB9428 Scheduler_82BB9428;
typedef struct Slots_82BB5528_82BB9428 Slots_82BB5528_82BB9428;
typedef struct Node_82BB5528_82BB9428 Node_82BB5528_82BB9428;
typedef struct IRInst_82BA05E8 IRInst_82BA05E8;
typedef struct Counters_82BD31A8 Counters_82BD31A8;
typedef struct Obj_82BD31A8 Obj_82BD31A8;

typedef struct InstVt_82BB9428 {
    void *pad00[17];
    unsigned char (*isControl)(Instruction_82BB9428 *self);
} InstVt_82BB9428;

struct Instruction_82BB9428 {
    const InstVt_82BB9428 *vt;
    char pad04[0x10];
    int count;
    char pad18[0x20];
    int block;
    char pad3c[0x70];
    Instruction_82BB9428 *previous;
    char padB0[0x34];
    unsigned int : 22;
    unsigned int hasOperand : 1;
    unsigned int : 9;
    Instruction_82BB9428 *operands[(0x3b8 - 0xe8) / 4];
};

typedef struct CountersVt_82BB9428 {
    void *pad00[2];
    void (*add)(Counters_82BD31A8 *self, Instruction_82BB9428 *instruction);
} CountersVt_82BB9428;

struct Counters_82BD31A8 {
    const CountersVt_82BB9428 *vt;
};

struct ScheduleNode_82BB9428 {
    char pad00[0xc];
    int priority;
    char pad10[0xc];
    int issue_cycle;
    int ready_cycle;
    int topdown_count;
    Instruction_82BB9428 *inst;
};

struct Scheduler_82BB9428 {
    char pad00[8];
    Counters_82BD31A8 *counters;
    int *queue;
    char pad10[0xc];
    int cycle;
    Slots_82BB5528_82BB9428 *slots;
    char pad24[0x4c];
    int priority;
    char pad74[4];
    ScheduleNode_82BB9428 *previous;
};

#define SCHEDULE_FILE                                                                                    \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched."   \
    "cpp"

typedef struct Node_82BB9628 {
    char pad[8];
    struct Node_82BB9628 *next;
    char pad2[0x1c];
    struct Win_82BB9628 *w;
} Node_82BB9628;

typedef struct Win_82BB9628 {
    char pad[0xe4];
    unsigned int flags;
} Win_82BB9628;

typedef struct Slots_82BB9628 {
    struct Slot_82BB9628 *e[2];
    Node_82BB9628 *f10;
} Slots_82BB9628;

typedef struct Slot_82BB9628 {
    char pad[0x28];
    Win_82BB9628 *w;
} Slot_82BB9628;

typedef struct Obj_82BB9628 {
    char pad[0xc];
    void *f0c;
    void *f10;
    char pad14[0xc];
    Slot_82BB9628 **f20;
} Obj_82BB9628;
typedef struct Inst_82BB9760 Inst_82BB9760;
typedef struct Sched_82BB9760 Sched_82BB9760;
typedef struct Reset_82BB9760 Reset_82BB9760;

typedef struct InstVt_82BB9760 {
    void *pad[9];
    unsigned char (*isFirst)(Inst_82BB9760 *);
    unsigned char (*isSecond)(Inst_82BB9760 *);
    void *(*getTarget)(Inst_82BB9760 *);
} InstVt_82BB9760;

struct Inst_82BB9760 {
    InstVt_82BB9760 *vt;
    int prev;
    int next;
    char padC[0x2c];
    unsigned operand;
    char pad3C[0xa8];
    unsigned flags;
};

typedef struct Node_82BB9760 {
    char pad[0x24];
    int dependencies;
    Inst_82BB9760 *inst;
    char pad2C[0x10];
    int uses;
} Node_82BB9760;

typedef struct Nodes_82BB9760 {
    int capacity;
    unsigned count;
    Node_82BB9760 **data;
} Nodes_82BB9760;

typedef struct Stats_82BB9760 {
    int a, b, start, end;
} Stats_82BB9760;

typedef struct Block_82BB9760 {
    char pad[0x1c];
    Inst_82BB9760 *first;
    char pad20[0x18];
    struct Blocks_82BB9760 *children;
    char pad3C[0x28];
    unsigned *liveIn;
    unsigned *liveOut;
    char pad6C[0x10];
    unsigned char marked;
} Block_82BB9760;

typedef struct Blocks_82BB9760 {
    int capacity;
    unsigned count;
    Block_82BB9760 **data;
} Blocks_82BB9760;

struct Reset_82BB9760 {
    void (**vt)(Reset_82BB9760 *);
};

struct Sched_82BB9760 {
    int pad[2];
    Reset_82BB9760 *reset;
    Stats_82BB9760 *stats;
    Block_82BB9760 *block;
    Nodes_82BB9760 *inputs;
    Nodes_82BB9760 *nodes;
    int cycle;
    int pad20;
    char pending[0x4c];
    int count;
    unsigned *live;
    int slots;
};

typedef struct Target_82BB9AE8 {
    int unk0;
    int registerCount;
} Target_82BB9AE8;

typedef struct Context_82BB9AE8 {
    char pad0[0x550];
    Target_82BB9AE8 *target; /* 0x550 */
    char pad554[0x5b0 - 0x554];
    unsigned int heap; /* 0x5b0 */
} Context_82BB9AE8;

typedef struct Block_82BB9AE8 {
    char pad0[0x8];
    struct Block_82BB9AE8 *next; /* 0x8 */
    char padC[0x14 - 0xc];
    int instructions; /* 0x14 */
} Block_82BB9AE8;

typedef struct Program_82BB9AE8 {
    char pad0[0xc];
    Context_82BB9AE8 *context; /* 0xc */
    char pad10[0x88 - 0x10];
    Block_82BB9AE8 *blocks; /* 0x88 */
} Program_82BB9AE8;

typedef struct Range_82BB9AE8 {
    int start;
    int end;
    int count;
    int last;
} Range_82BB9AE8;

typedef struct Queue_82BB9AE8 {
    int head;
    int tail;
    int list;
} Queue_82BB9AE8;

typedef struct Scheduler_82BB9AE8 {
    Context_82BB9AE8 *context; /* 0x0 */
    Program_82BB9AE8 *program; /* 0x4 */
    void *nodes;               /* 0x8 */
    Range_82BB9AE8 *range;     /* 0xc */
    int unk10;                 /* 0x10 */
    void *readySet;            /* 0x14 */
    void *waitSet;             /* 0x18 */
    int blockCycles;           /* 0x1c */
    Queue_82BB9AE8 *queue;     /* 0x20 */
    char pad24[0x74 - 0x24];
    int *registers;       /* 0x74 */
    int unk78;            /* 0x78 */
    int totalCycles;      /* 0x7c */
    int maxLocalRegister; /* 0x80 */
    int partialWrites;    /* 0x84 */
    int partialFixes;     /* 0x88 */
    int unk8C;            /* 0x8c */
    int unk90;            /* 0x90 */
} Scheduler_82BB9AE8;

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern unsigned char fn_82BD32C0(void *inst);
extern unsigned char fn_82BD32F8(void *inst);

enum {
    TP_NORMAL = 0,
    SP_NORMAL = 1,
    TP_NOYIELD = 2,
    SP_NOYIELD = 3
};

void fn_82BB4FB0(YieldState_82BB4FB0 *self, Group_82BB4FB0 *group)
{
    SchedNode_82BB4FB0 *disabler_tail = 0;
    int i;

    if (self->cur_state == SP_NOYIELD || self->cur_state == TP_NOYIELD) {
        unsigned char all_done = 1;
        SchedNode_82BB4FB0 *sn;

        SCHED_ASSERT_TEXT(self->yield_disabler != 0, "yield_disabler", 0x181);
        sn = self->yield_disabler;
        do {
            SCHED_ASSERT_TEXT((self->cur_state == TP_NOYIELD && fn_82BD32C0(sn->inst)) ||
                                  (self->cur_state == SP_NOYIELD && fn_82BD32F8(sn->inst)),
                              "(cur_state == TP_NOYIELD && IsTexturePipeYieldDisabler(sn->inst)) || "
                              "(cur_state == SP_NOYIELD && IsShaderPipeYieldDisabler(sn->inst))",
                              0x187);
            if (sn->delay > 0) {
                all_done = 0;
            }
            disabler_tail = sn;
            sn = sn->sibling;
        } while (sn != 0);

        if (all_done) {
            self->yield_disabler = 0;
            if (self->cur_state == SP_NOYIELD) {
                self->cur_state = SP_NORMAL;
            } else if (self->cur_state == TP_NOYIELD) {
                self->cur_state = TP_NORMAL;
            }
        }
    }

    for (i = 0; i < 2; i++) {
        if (group->slots[i] != 0) {
            Inst_82BB4FB0 *inst = group->slots[i]->inst;
            if (inst->vt->is_sp(inst)) {
                SCHED_ASSERT_TEXT(self->cur_state != TP_NOYIELD, "cur_state != TP_NOYIELD", 0x19e);
                if (fn_82BD32F8(inst)) {
                    if (self->cur_state == TP_NORMAL || self->cur_state == SP_NORMAL) {
                        self->cur_state = SP_NOYIELD;
                    }
                    if (self->yield_disabler != 0) {
                        SCHED_ASSERT_TEXT(disabler_tail != 0, "disabler_tail", 0x1a5);
                        disabler_tail->sibling = group->slots[i];
                        SCHED_ASSERT_TEXT(group->slots[i]->sibling == 0, "group->slots[i]->sibling == 0",
                                          0x1a7);
                        disabler_tail = disabler_tail->sibling;
                    } else {
                        self->yield_disabler = group->slots[i];
                        disabler_tail = self->yield_disabler;
                        SCHED_ASSERT_TEXT(disabler_tail->sibling == 0, "disabler_tail->sibling == 0",
                                          0x1ac);
                    }
                } else {
                    if (self->cur_state == TP_NORMAL) {
                        self->cur_state = SP_NORMAL;
                    }
                }
            } else if (inst->vt->is_tp(inst)) {
                SCHED_ASSERT_TEXT(self->cur_state != SP_NOYIELD, "cur_state != SP_NOYIELD", 0x1b4);
                if (fn_82BD32C0(inst)) {
                    if (self->cur_state == TP_NORMAL || self->cur_state == SP_NORMAL) {
                        self->cur_state = TP_NOYIELD;
                    }
                    if (self->yield_disabler != 0) {
                        SCHED_ASSERT_TEXT(disabler_tail != 0, "disabler_tail", 0x1bb);
                        disabler_tail->sibling = group->slots[i];
                        SCHED_ASSERT_TEXT(group->slots[i]->sibling == 0, "group->slots[i]->sibling == 0",
                                          0x1bd);
                        disabler_tail = disabler_tail->sibling;
                    } else {
                        self->yield_disabler = group->slots[i];
                        disabler_tail = self->yield_disabler;
                        SCHED_ASSERT_TEXT(disabler_tail->sibling == 0, "disabler_tail->sibling == 0",
                                          0x1c2);
                    }
                } else {
                    if (self->cur_state == SP_NORMAL) {
                        self->cur_state = TP_NORMAL;
                    }
                }
            }
        }
    }
}

extern char lbl_82196F10[];

void fn_82BB5308(YieldState_82BB5308 *self, void *mova_sn)
{
    SCHED_ASSERT_TEXT_82BB5308(self->cur_state == SP_NORMAL || self->cur_state == SP_NOYIELD,
                               "cur_state == SP_NORMAL || cur_state == SP_NOYIELD", 0x1d2);
    if (self->cur_state == SP_NORMAL) {
        self->yield_disabler = mova_sn;
        self->cur_state = SP_NOYIELD;
    } else if (self->cur_state == SP_NOYIELD) {
        SCHED_ASSERT_TEXT_82BB5308(self->yield_disabler == mova_sn, "yield_disabler == mova_sn", 0x1d8);
    } else {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, SCHED_FILE_82BB5308, 0x1da);
    }
}

unsigned int fn_82BB53C0(int param_1)

{
    unsigned int uVar1;

    uVar1 = 0;
    if (*(unsigned int *)(param_1 + 4) != 0) {
        do {
            if ((*(unsigned int *)(((int)((uVar1 & 0xffffffff) >> 5) + 2) * 4 + param_1) >>
                     ((unsigned int)uVar1 & 0x1f) &
                 1) == 0) {
                return uVar1;
            }
            uVar1 = uVar1 + 1;
        } while ((uVar1 & 0xffffffff) < (unsigned __int64)*(unsigned int *)(param_1 + 4));
    }
    return 0xffffffffffffffff;
}

void fn_82BB5410(int param_1)

{
    *(unsigned int *)(param_1 + 4) = 0;
    return;
}

void fn_82BB5420(Obj *o)
{
    int i;
    for (i = 0; i < 2; i++) {
        o->items[i]->vt->f0(o->items[i]);
    }
}

unsigned __int64 fn_82BB5470(int param_1, int param_2)

{
    if ((*(int *)(param_1 + 0x38) == *(int *)(param_2 + 0x38)) &&
        (*(int *)(param_1 + 0x50) == *(int *)(param_2 + 0x50))) {
        return 0;
    }
    return 0xffffffffffffffff;
}

int fn_82BB54A0(Reg_82BB54A0 *r)
{
    int reg_num = r->reg_num;
    int reg_type = r->reg_type;
    SCHED_ASSERT(reg_num < (1<<16), 0x12c);
    SCHED_ASSERT(reg_type < (1<<15), 0x12d);
    return (reg_type << 16) + reg_num;
}

extern Opcode_82BB5528 lbl_8316FF50[];
extern void fn_82BBFE78(void *, Node_82BB5528 *);

void fn_82BB5528(Slots_82BB5528 *self, Node_82BB5528 *node)
{
    Node_82BB5528 **slots = self->slots;
    if (node->instruction->vtable->test34(node->instruction)) {
        fn_82BBFE78(self->list, node);
    } else if (!node->instruction->vtable->test18(node->instruction) &&
               (unsigned char)lbl_8316FF50[node->instruction->opcode].paired) {
        if (slots[1] != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "slots[1] == 0",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"
                        "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
                        0x13a);
        }
        slots[1] = node;
    } else {
        if (slots[0] != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "slots[0] == 0",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"
                        "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
                        0x137);
        }
        slots[0] = node;
    }
}

extern const VRegProps_82BB5630 lbl_820E7F98[];
extern void fn_82BA02A8(XdkIRContext *, const char *, ...);
extern void fn_82BA05E8(XdkIRInst *, int, XdkIRInst *);
extern XdkIRInst *fn_82BC24F0(int, XdkIRContext *);
extern void fn_82BC31C8(XdkIRInst *, int, int, int);
extern void fn_82BC5628(XdkBasicBlock *, XdkIRInst *, XdkIRInst *);
extern int fn_82BD2C30(XdkIRInst *, unsigned char *);

static __forceinline int OperationInputs(XdkIRInst *inst)
{
    return ((InstVtbl_82BB5630 *)inst->vt)->operationInputs(inst);
}

static __forceinline XdkIRInst *NewMove(Scheduler_82BB5630 *self)
{
    XdkIRInst *move = fn_82BC24F0(49, self->context);
    move->type[0] = 0;
    move->operand[0] = move->id;
    return move;
}

static __forceinline void CopySplat(XdkIRInst *move, XdkSwizzle s)
{
    if (s.channel[0] == s.channel[1] && s.channel[1] == s.channel[2] && s.channel[2] == s.channel[3]) {
        move->swizzle[1] = s;
        fn_82BC31C8(move, s.channel[0], s.channel[0], 0);
    }
}

void fn_82BB5630(Scheduler_82BB5630 *self)
{
    XdkBasicBlock *block;
    XdkIRInst *inst;
    unsigned char absOnConst;
    for (block = self->cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = block->instList[2]; (int)inst->next; inst = inst->next) {
            XdkIRInst *move, *parm;
            int i;
            unsigned char fixed;
            XdkSwizzle s;

            if (!(inst->flags & 1) || fn_82BD2C30(inst, &absOnConst) != -1)
                continue;

            ++self->badConstants;
            fixed = 0;
            move = NewMove(self);
            for (i = 1; i <= OperationInputs(inst) && !fixed; ++i) {
                parm = inst->inputs[i];
                if (lbl_820E7F98[parm->type[0]].constType) {
                    fn_82BA05E8(inst, i, move);
                    if (fn_82BD2C30(inst, &absOnConst) != -1) {
                        fn_82BA05E8(move, 1, parm);
                        CopySplat(move, inst->swizzle[i]);
                        fn_82BC5628(block, inst, move);
                        fixed = 1;
                    } else {
                        fn_82BA05E8(inst, i, parm);
                    }
                }
            }

            if (fixed) {
                ++self->fixupMoves;
                continue;
            }

            self->fixupMoves += 2;
            SCHED_ASSERT_82BB5630(OperationInputs(inst) > 2, "inst->OperationInputs() > 2", 614);
            parm = inst->inputs[1];
            CHECK_CONSTANT(parm, 617);
            fn_82BA05E8(inst, 1, move);
            fn_82BA05E8(move, 1, parm);
            CopySplat(move, inst->swizzle[1]);
            fn_82BC5628(block, inst, move);

            move = NewMove(self);
            parm = inst->inputs[2];
            CHECK_CONSTANT(parm, 634);
            fn_82BA05E8(inst, 2, move);
            fn_82BA05E8(move, 1, parm);
            s = inst->swizzle[2];
            if (s.channel[0] == s.channel[1] && s.channel[0] == s.channel[2] &&
                s.channel[0] == s.channel[3]) {
                move->swizzle[1] = s;
                fn_82BC31C8(move, s.channel[0], s.channel[0], 0);
            }
            fn_82BC5628(block, inst, move);
            SCHED_ASSERT_82BB5630(fn_82BD2C30(inst, &absOnConst) != -1,
                                  "R400ConstantModel::InstConstantState(inst, abs_on_const) != -1", 645);
        }
    }
    fn_82BA02A8(self->context, "Scheduler : Bad constant combinations %d fix-up moves %d\n",
                self->badConstants, self->fixupMoves);
}

extern int fn_82BB4E08(void *, N *);
extern void fn_82BBFD90(void *, N *);
extern void fn_82BBFE50(void *, void *);

void fn_82BB5A58(P *p, void *x)
{
    N *n;
    for (n = p->head; n->next != 0; n = (N *)n->next) {
        if (fn_82BB4E08(x, n) > 0) {
            fn_82BBFD90(x, n);
            return;
        }
    }
    fn_82BBFE50(p->list, x);
}

static __forceinline int BlockPosition(Block_82BB5AC0 *block)
{
    if (block->start > block->end) {
        return block->start + block->offset;
    }
    return (block->end + block->start) / 2 + block->offset;
}

unsigned char fn_82BB5AC0(Scheduler_82BB5AC0 *self, SchedNode_82BB5AC0 *sn)
{
    int distance;

    if (sn->topdown_count != 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "sn->topdown_count == 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"
                    "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
                    0x56c);
    }
    if (sn->height > self->maxHeight) {
        return 0;
    }
    if (!sn->instruction->vtable->test18(sn->instruction) && sn->uses > 0 &&
        sn->earliest <= self->lastCycle) {
        if (BlockPosition(self->block) > self->cycle) {
            distance = BlockPosition(self->block) - sn->latencyAfter;
        } else {
            distance = self->cycle - sn->latencyBefore;
        }
        if (distance > self->context->maxDistance) {
            return 0;
        }
    }
    return 1;
}

void fn_82BB5C08(Sched_82BB5C08 *s, SchedNode_82BB5C08 *sn)
{
    SCHED_ASSERT(sn->issue_cycle == 0-1, 0x58a);
    SCHED_ASSERT(sn->topdown_count == 0, 0x58b);
    if (fn_82BB5AC0((Scheduler_82BB5AC0 *)s, (SchedNode_82BB5AC0 *)sn)) {
        fn_82BB5A58((P *)s, sn);
    } else {
        fn_82BBFE50(s->ready, sn);
    }
}

extern int fn_82BC23E0(Inst_82BB5CB0 *inst);

static __forceinline int IsTail(Node_82BB5CB0 *node)
{
    return (int)node->next == 0;
}

Node_82BB5CB0 *fn_82BB5CB0(Sched_82BB5CB0 *self, unsigned char *wide)
{
    Node_82BB5CB0 *node;
    if (self->target->vt->IsModeA(self->target)) {
        for (node = self->nodes; !IsTail(node); node = node->next) {
            if ((unsigned char)((OpcodeInfo_82BB5CB0 *)&lbl_8316FF50)[node->inst->opcode].isBarrier) {
                *wide = 0;
                return node;
            }
            if (fn_82BC23E0(node->inst) >= 3) {
                *wide = 1;
                return node;
            }
        }
        *wide = 0;
        return self->nodes;
    }
    if (self->target->vt->IsModeB(self->target)) {
        for (node = self->nodes; !IsTail(node); node = node->next) {
            if (fn_82BC23E0(node->inst) >= 3) {
                *wide = 1;
                return node;
            }
        }
        *wide = 0;
        return 0;
    }
    if (self->target->vt->IsModeC(self->target)) {
        for (node = self->nodes; !IsTail(node); node = node->next) {
            if (fn_82BC23E0(node->inst) < 3) {
                *wide = 0;
                return node;
            }
        }
        *wide = 0;
        return self->nodes;
    }
    return 0;
}

static __forceinline unsigned char HasInfo(Inst_82BB5E00 *p)
{
    return p->f10 != 0 && !(unsigned char)p->b1 && ((Info_82BB5E00 *)&lbl_820E7F98)[p->op].flag != 0;
}

extern unsigned char fn_82BB5E00(Inst_82BB5E00 *p)
{
    return !(unsigned char)p->b5 && !(unsigned char)p->b6 && HasInfo(p);
}

extern int lbl_820E8368[];

void fn_82BB5E68(int param_1)

{
    *(unsigned int *)(param_1 + 4) = lbl_820E8368[*(int *)(param_1 + 4) * 4];
    return;
}

bool fn_82BB5E88(int param_1)

{
    return *(int *)(param_1 + 4) == 3;
}

extern unsigned char fn_82BB5EA0(char *p)
{
    return *(int *)(p + 4) == 0 || *(int *)(p + 4) == 2;
}

extern unsigned char fn_82BB5EC8(char *p)
{
    return *(int *)(p + 4) == 0 || *(int *)(p + 4) == 1;
}

extern int fn_82B7BD28();
extern unsigned int lbl_820E0374;
extern unsigned int lbl_820E0394;
extern unsigned int lbl_820E03B4;

unsigned int *fn_82BB5EF0(unsigned int *param_1, unsigned param_2)

{
    unsigned int *puVar1;
    unsigned int *puVar2;

    param_1[1] = 0;
    *param_1 = (unsigned int)&lbl_820E03B4;
    puVar1 = (unsigned int *)fn_82B7BD28(param_2, 0xc);
    puVar2 = puVar1 + 1;
    *puVar1 = (int)param_2;
    if (puVar2 != 0) {
        puVar2[1] = 0;
        *puVar2 = (unsigned)&lbl_820E0374;
    } else
        puVar2 = 0;
    param_1[2] = (unsigned int)puVar2;
    puVar1 = (unsigned int *)fn_82B7BD28(param_2, 0x10);
    puVar2 = puVar1 + 1;
    *puVar1 = (int)param_2;
    if (puVar2 != 0) {
        puVar2[1] = 0;
        *puVar2 = (unsigned)&lbl_820E0394;
    } else
        puVar2 = 0;
    param_1[3] = (unsigned int)puVar2;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    ((int (*)())fn_82BB5420)(param_1);
    return param_1;
}

unsigned __int64 fn_82BB5FA0(int param_1, unsigned __int64 param_2)

{
    unsigned char cVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar2 = 0;
    puVar3 = (unsigned int *)(param_1 + 8);
    do {
        cVar1 = (*(int (**)())(*(int *)*puVar3 + 4))((int *)*puVar3, param_2);
        if (cVar1 == '\0') {
            return 0;
        }
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
    } while (iVar2 < 2);
    return 1;
}

void fn_82BB6000(int param_1, int param_2)

{
    unsigned int *puVar1;
    int lVar2;

    puVar1 = (unsigned int *)(param_1 + 4);
    lVar2 = 2;
    do {
        puVar1 = puVar1 + 1;
        (*(int (**)())(*(int *)*puVar1 + 8))((int *)*puVar1, param_2);
        lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    return;
}

int fn_82BB6040(S *s)
{
    int i;
    for (i = 0; i < 2; i++) {
        if (s->objs[i]->vt->f10(s->objs[i])) {
            return 1;
        }
    }
    return 0;
}

int fn_82BB60B0(S_82BB60B0 *s)
{
    int i;
    for (i = 0; i < 2; i++) {
        if (!s->objs[i]->vt->f(s->objs[i])) {
            return 0;
        }
    }
    return 1;
}

int fn_82BB6120(S_82BB6120 *s)
{
    int i;
    for (i = 0; i < 2; i++) {
        if (!s->objs[i]->vt->f(s->objs[i])) {
            return 0;
        }
    }
    return 1;
}

int fn_82BB6190(S_82BB6190 *s)
{
    int i;
    for (i = 0; i < 2; i++) {
        if (!s->objs[i]->vt->f(s->objs[i])) {
            return 0;
        }
    }
    return 1;
}

extern void *fn_82BC30C0(Inst_82BB6200 *inst);

extern unsigned char fn_82BB6200(Inst_82BB6200 *in1, Inst_82BB6200 *in2)
{
    void *base1;
    void *base2;

    if (!in1->vt->IsMovBase(in1))
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "in1->IsMovBase()", SCHED_FILE_82BB6200, 0xd5);
    if (!in2->vt->IsMovBase(in2))
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "in2->IsMovBase()", SCHED_FILE_82BB6200, 0xd6);
    base1 = fn_82BC30C0(in1);
    base2 = fn_82BC30C0(in2);
    return in1->block == in2->block && base1 != 0 && base2 != 0 && base1 == base2;
}

extern Dependency **fn_82BC0088(DependencyList *list, unsigned int index);
extern unsigned char fn_82BD3260(Instruction *instruction);

void fn_82BB62E0(ScheduleState *state, ScheduleNode *node)
{
    int count;
    unsigned char startsYield;
    Dependency **entry;
    Dependency **predecessor;
    ScheduleNode *pred;
    DependencyList *list;
    int cycle;
    int offset;
    unsigned int index;

    startsYield = node->instruction->vtable->startsYield(node->instruction);
    if (startsYield) {
        state->yieldCycle = node->issueCycle;
    }
    startsYield = node->instruction->vtable->canYield(node->instruction);
    if (startsYield) {
        if (state->state == 1) {
            node->instruction->flags = node->instruction->flags | 0x1000;
            state->yieldCycle = node->issueCycle;
        } else if (state->state == 3) {
            SCHED_ASSERT_82BB62E0("cur_state != SP_NOYIELD", 0x15e);
        }
        startsYield = fn_82BD3260(node->instruction);
        if (startsYield) {
            state->lastYieldCycle = node->issueCycle;
        }
    }
    index = 0;
    count = node->predecessors->size;
    if (count > 0) {
        offset = 0;
        do {
            list = node->predecessors;
            if (index < list->size) {
                entry = (Dependency **)((char *)list->entries + offset);
            } else {
                entry = fn_82BC0088(list, index);
            }
            if ((*entry)->kind == 1) {
                list = node->predecessors;
                if (index < list->size) {
                    predecessor = (Dependency **)((char *)list->entries + offset);
                } else {
                    predecessor = fn_82BC0088(list, index);
                }
                pred = (*predecessor)->node;
                if (pred->issueCycle >= state->yieldCycle) {
                    if (state->state == 3 || state->state == 2) {
                        Instruction *instruction;
                        if (state->yieldDisabler == 0) {
                            SCHED_ASSERT_82BB62E0("yield_disabler", 0x16b);
                        }
                        if (state->yieldDisabler->issueCycle <= pred->issueCycle) {
                            SCHED_ASSERT_82BB62E0("yield_disabler->issue_cycle > pred->issue_cycle",
                                                  0x16c);
                        }
                        if (state->yieldDisabler->issueCycle <= state->yieldCycle) {
                            SCHED_ASSERT_82BB62E0("yield_disabler->issue_cycle > yield_cycle", 0x16d);
                        }
                        instruction = state->yieldDisabler->instruction;
                        instruction->flags = instruction->flags | 0x1000;
                        cycle = state->yieldDisabler->issueCycle;
                    } else {
                        node->instruction->flags = node->instruction->flags | 0x1000;
                        cycle = node->issueCycle;
                    }
                    state->yieldCycle = cycle;
                }
            }
            index = index + 1;
            offset = offset + 4;
        } while ((int)index < count);
    }
}

extern int fn_82B7BEB0();
extern unsigned int lbl_820E0214;

int fn_82BB6528(unsigned int param_1, unsigned int param_2)

{
    *(unsigned char ***)(param_1 + 0x14) = (unsigned char **)&lbl_820E0214;
    *(unsigned char ***)(param_1 + 8) = (unsigned char **)&lbl_820E0214;
    if (((param_2 & 1) != 0) && (param_1 > 0)) {
        fn_82B7BEB0(*(unsigned int *)(param_1 + -4), param_1 + -4);
    }
    return param_1;
}

extern int *fn_82B7C438(Compiler_82BB6580 *, int);
extern int fn_82BD3440(int, int *);
extern void fn_82BD34A0(int, int, int *);
extern Inst_82BB6580 *fn_82BA0450(Inst_82BB6580 *);
extern unsigned char fn_82BABD38(Inst_82BB6580 *);

void fn_82BB6580(Sched_82BB6580 *self)
{
    Compiler_82BB6580 *compiler = self->compiler;

    if ((unsigned char)compiler->flags.bit10 == 0) {
        Block_82BB6580 *bb;
        for (bb = self->func->first_block; (int)bb->next != 0; bb = bb->next) {
            Inst_82BB6580 *inst;
            for (inst = bb->first_inst; (int)inst->next != 0; inst = inst->next) {
                if ((inst->flags.raw & 1) != 0) {
                    inst->flags.raw |= 0x20;
                }
            }
        }
    } else {
        int count = compiler->max_id + 1;
        int *uf = fn_82B7C438(compiler, count * 4);
        int i;
        Block_82BB6580 *bb;
        int total_count;
        int global_count;

        for (i = 0; i < count; i++) {
            uf[i] = i;
        }

        for (bb = self->func->first_block; (int)bb->next != 0; bb = bb->next) {
            Inst_82BB6580 *inst;
            for (inst = bb->first_inst; (int)inst->next != 0; inst = inst->next) {
                if ((inst->flags.raw & 1) != 0) {
                    if (inst->vt->v2c(inst) != 0) {
                        fn_82BD34A0(0, fn_82BD3440(inst->id + 1, uf), uf);
                        inst->flags.raw |= 0x20;
                        for (i = 1; i <= inst->num_srcs; i++) {
                            fn_82BD34A0(0, fn_82BD3440(inst->srcs[i - 1]->id + 1, uf), uf);
                        }
                    } else if (inst->opcode == 0x32) {
                        fn_82BD34A0(0, fn_82BD3440(inst->id + 1, uf), uf);
                    } else {
                        for (i = 1; i <= inst->num_srcs; i++) {
                            Inst_82BB6580 *src = inst->srcs[i - 1];
                            if (*(int *)((char *)src + 0x3b4) != *(int *)((char *)inst + 0x3b4)) {
                                fn_82BD34A0(0, fn_82BD3440(src->id + 1, uf), uf);
                            }
                        }
                    }

                    if ((unsigned char)inst->flags.bits.bit9 != 0) {
                        int id1 = inst->id;
                        Inst_82BB6580 *other = fn_82BA0450(inst);
                        int a = id1 + 1;
                        int id2 = other->id;
                        int r1 = fn_82BD3440(a, uf);
                        int r2 = fn_82BD3440(id2 + 1, uf);
                        fn_82BD34A0(r1 < r2 ? r1 : r2, r1 < r2 ? r2 : r1, uf);
                    } else if (fn_82BABD38(inst)) {
                        int id1 = inst->id;
                        Inst_82BB6580 *other = inst->srcs[0];
                        int a = id1 + 1;
                        int id2 = other->id;
                        int r1 = fn_82BD3440(a, uf);
                        int r2 = fn_82BD3440(id2 + 1, uf);
                        fn_82BD34A0(r1 < r2 ? r1 : r2, r1 < r2 ? r2 : r1, uf);
                    }
                }
            }
        }

        total_count = 0;
        global_count = 0;
        for (bb = self->func->first_block; (int)bb->next != 0; bb = bb->next) {
            Inst_82BB6580 *inst;
            for (inst = bb->first_inst; (int)inst->next != 0; inst = inst->next) {
                if ((inst->flags.raw & 1) != 0) {
                    if (fn_82BD3440(inst->id + 1, uf) == 0) {
                        inst->flags.raw |= 0x20;
                        global_count++;
                    } else {
                        inst->flags.raw &= ~0x20u;
                    }
                    total_count++;
                }
            }
        }

        fn_82BA02A8((XdkIRContext *)self->compiler,
                    "Scheduler : %d out of %d instructions are marked global\n",
                    global_count, total_count);
        self->compiler->free_fn(self->compiler->free_ctx, uf);
    }
}

extern unsigned *fn_82BA0FD8(void *v, int x);
extern Node **fn_82BA4058(Ctx_82BB68B0 *c);
extern int fn_82BBFE28(void *p);

static __forceinline Node **Arr_At(Arr *a, unsigned k)
{
    if (k < a->count)
        return &a->data[k];
    return 0;
}

static __forceinline unsigned char Arr_Get(Arr *a, unsigned i, unsigned offset, Node **out)
{
    if (i > a->count)
        return 0;
    *out = *(Node **)(offset + (char *)a->data);
    return 1;
}

static __forceinline void Bs_Set(unsigned *bs, unsigned bit)
{
    bs[(bit >> 5) + 2] = (1u << (bit & 31)) | bs[(bit >> 5) + 2];
}

static __forceinline void Bs_Clear(unsigned *d)
{
    unsigned k;
    for (k = 0; k < d[0]; k++)
        d[k + 2] = 0;
}

static __forceinline void Bs_Copy(unsigned *d, unsigned *s)
{
    unsigned k;
    for (k = 0; k < d[0]; k++)
        d[k + 2] = s[k + 2];
}

static __forceinline void Bs_Or(unsigned *d, unsigned *s)
{
    unsigned k;
    for (k = 0; k < d[0]; k++)
        d[k + 2] = s[k + 2] | d[k + 2];
}

static __forceinline unsigned char Bs_Contains(unsigned *a, unsigned *b)
{
    int k;
    for (k = 0; k < a[0]; k++) {
        if ((b[k + 2] | a[k + 2]) != a[k + 2])
            return 0;
    }
    return 1;
}

void fn_82BB68B0(P_82BB68B0 *p)
{
    Node *node = p->b->head;
    void *v = p->b->sub->p550->v;
    Node **list;
    unsigned char changed;

    while (node->next != 0) {
        Q *q;
        A_82BB68B0 *a2;
        a2 = p->a;
        node->bs68 = fn_82BA0FD8(v, a2->x);
        node->bs64 = fn_82BA0FD8(v, p->a->x);
        for (q = node->qlist; q->next != 0; q = (Q *)q->next) {
            if (q->flags & 1) {
                int i;
                for (i = 1; i <= q->count; i++) {
                    Q *e = q->elems[i - 1];
                    if ((unsigned char)((e->flags >> 6) & 1) != 0) {
                        if (q->vt->f2c(q) != 0) {
                            Node **pp = Arr_At(node->arr3c, i - 1);
                            Bs_Set((*pp)->bs64, e->bit);
                        } else {
                            Bs_Set(node->bs64, e->bit);
                        }
                    }
                }
            }
        }
        node = (Node *)node->next;
    }

    list = fn_82BA4058(p->b);
    do {
        int i;
        changed = 0;
        for (i = 1; i <= fn_82BBFE28(p->b->f80); i++) {
            Node *obj = list[i];
            if (obj->vt->f8(obj) == 0) {
                unsigned j, offset;
                Node *e;
                unsigned char first;
                Bs_Clear(obj->bs68);
                first = 1;
                e = 0;
                for (offset = 0, j = 1; Arr_Get(obj->arr38, j, offset, &e); j++, offset += 4) {
                    if (first) {
                        Bs_Copy(obj->bs68, e->bs64);
                        first = 0;
                    } else {
                        Bs_Or(obj->bs68, e->bs64);
                    }
                }
                if (!Bs_Contains(obj->bs64, obj->bs68)) {
                    changed = 1;
                    Bs_Or(obj->bs64, obj->bs68);
                }
            }
        }
    } while (changed);
}

extern void *fn_82BA03B8(void *list, int heap);

static __forceinline Node_82BB6C20 **At(NodeList_82BB6C20 *list, unsigned int index)
{
    Node_82BB6C20 **entry;

    if (index < list->size) {
        entry = &list->data[index];
    } else {
        entry = ((Node_82BB6C20 * *(*)()) fn_82BC0088)(list, index);
    }
    return entry;
}

static __forceinline Node_82BB6C20 *ConstructNode(Node_82BB6C20 *node, unsigned int key,
                                                  unsigned int index)
{
    node->weight = 0.0f;
    node->f4 = 0;
    node->f8 = 0;
    node->vtable = ((const char *)&lbl_820E0214);
    node->f1c = -1;
    node->f20 = 0;
    node->f24 = 0;
    node->key = key;
    node->index = index;
    node->uses = 0;
    node->defs = 0;
    node->scheduled = 0;
    node->f3c = 0;
    node->f40 = 0;
    node->fc = 0;
    node->f14 = 0;
    node->f18 = 0;
    return node;
}

static __forceinline NodeList_82BB6C20 *MakeList(Scheduler_82BB6C20 *self, ListBlock_82BB6C20 *block)
{
    char *list = block->list;
    if (list != 0) {
        fn_82BA03B8(list, self->compiler->heap);
        return (NodeList_82BB6C20 *)list;
    }
    return 0;
}

Node_82BB6C20 *fn_82BB6C20(Scheduler_82BB6C20 *self, unsigned int key)
{
    unsigned int i;
    int heap;
    NodeBlock_82BB6C20 *nodeBlock;
    ListBlock_82BB6C20 *listBlock;
    Node_82BB6C20 *memory;
    Node_82BB6C20 *node;
    void *list;
    NodeList_82BB6C20 *nodes;

    for (i = 0; i < self->nodes->size; i++) {
        if ((*At(self->nodes, i))->key == key) {
            return *At(self->nodes, i);
        }
    }
    heap = self->compiler->heap;
    nodeBlock = (NodeBlock_82BB6C20 *)((void *(*)())fn_82B7BD28)(heap, sizeof(NodeBlock_82BB6C20));
    nodeBlock->heap = heap;
    memory = &nodeBlock->node;
    if (memory != 0) {
        node = ConstructNode(memory, key, self->nodes->size);
    } else {
        node = 0;
    }
    node->scheduled = 0;
    heap = self->compiler->heap;
    listBlock = (ListBlock_82BB6C20 *)((void *(*)())fn_82B7BD28)(heap, sizeof(ListBlock_82BB6C20));
    listBlock->heap = heap;
    list = listBlock->list;
    if (list != 0) {
        fn_82BA03B8(list, self->compiler->heap);
    } else {
        list = 0;
    }
    node->defs = (NodeList_82BB6C20 *)list;
    heap = self->compiler->heap;
    listBlock = (ListBlock_82BB6C20 *)((void *(*)())fn_82B7BD28)(heap, sizeof(ListBlock_82BB6C20));
    listBlock->heap = heap;
    node->uses = MakeList(self, listBlock);
    nodes = self->nodes;
    *At(nodes, nodes->size) = node;
    return node;
}

extern int fn_82BD3338(Inst *, Inst *, int, int, int);

static __forceinline void *Allocate(void *heap, unsigned int size)
{
    void **p = ((void **(*)())fn_82B7BD28)(heap, size + sizeof(void *));
    *p = heap;
    return p + 1;
}

static __forceinline Node_82BB6DE8 *NewNode(Scheduler_82BB6DE8 *self, Inst *inst, int index)
{
    Node_82BB6DE8 *node = Allocate(self->context->scratchArena, sizeof(Node_82BB6DE8));
    if (node) {
        node->prev = 0;
        node->next = 0;
        node->vt = ((const void **)&lbl_820E0214);
        node->priority = 0.0f;
        node->issueCycle = -1;
        node->readyCycle = 0;
        node->topdownCount = 0;
        node->inst = inst;
        node->index = index;
        node->outputs = 0;
        node->inputs = 0;
        node->localTemp = 0;
        node->useRefCount = 0;
        node->nextMove = 0;
        node->earliest = 0;
        node->latencyBefore = 0;
        node->latencyAfter = 0;
        return node;
    }
    return 0;
}

static __forceinline XdkPtrList *NewList(Scheduler_82BB6DE8 *self)
{
    XdkPtrList *list = Allocate(self->context->scratchArena, sizeof(XdkPtrList));
    if (list) {
        ((void (*)())fn_82BA03B8)(list, self->context->scratchArena);
        return list;
    }
    return 0;
}

static __forceinline void **At_82BB6DE8(XdkPtrList *list, unsigned int index)
{
    return index < list->count ? &list->items[index] : ((void **(*)())fn_82BC0088)(list, index);
}

static __forceinline void Append(XdkPtrList *list, void *item)
{
    *At_82BB6DE8(list, list->count) = item;
}

extern void fn_82BAF3D8(RegTable_82BB6DE8 *, void *, CompareReg, HashReg, int);
extern unsigned char fn_82BBFD48(NodeList_82BB6DE8 *);
extern void fn_82BBFDF0(NodeList_82BB6DE8 *);
extern Inst *fn_82BC0340(RegTable_82BB6DE8 *, Inst *);
extern void fn_82BC0400(RegTable_82BB6DE8 *, Inst *);
extern void fn_82BC04C0(RegTable_82BB6DE8 *, Inst *);
extern void fn_82BC05A8(RegTable_82BB6DE8 *);
extern unsigned char fn_82BD3228(Inst *);

static __forceinline unsigned char IsTemp(Inst *inst)
{
    return inst->destCount != 0 && !(unsigned char)FLAGS(inst).flag1 &&
           ((const VRegProps_82BB6DE8 *)&lbl_820E7F98)[inst->type[0]].temp != 0;
}

static __forceinline RegTable_82BB6DE8 *NewRegTable(Scheduler_82BB6DE8 *self)
{
    RegTable_82BB6DE8 *table = Allocate(self->context->scratchArena, sizeof(RegTable_82BB6DE8));
    if (table) {
        fn_82BAF3D8(table, self->context->scratchArena, fn_82BB5470, fn_82BB54A0, 16);
        return table;
    }
    return 0;
}

static __forceinline void Link(Node_82BB6DE8 *pred, Node_82BB6DE8 *succ, Dep_82BB6DE8 *dep)
{
    Append(pred->outputs, dep);
    Append(succ->inputs, dep);
}

static __forceinline void AddOrder(Scheduler_82BB6DE8 *self, Node_82BB6DE8 *pred, Node_82BB6DE8 *succ,
                                   Inst *from, Inst *to, int operand, int kind)
{
    Dep_82BB6DE8 *dep = Allocate(self->context->scratchArena, sizeof(Dep_82BB6DE8));
    dep->pred = pred;
    dep->succ = succ;
    dep->kind = kind;
    dep->dist = fn_82BD3338(from, to, operand, 0, kind);
    dep->special = 0;
    Link(pred, succ, dep);
}

static __forceinline void AddConstraint(Scheduler_82BB6DE8 *self, Node_82BB6DE8 *pred,
                                        Node_82BB6DE8 *succ, Inst *from)
{
    Dep_82BB6DE8 *dep = Allocate(self->context->scratchArena, sizeof(Dep_82BB6DE8));
    dep->pred = pred;
    dep->succ = succ;
    dep->kind = 3;
    dep->dist = fn_82BD3338(from, succ->inst, 0, 0, 3);
    dep->special = 0;
    Link(pred, succ, dep);
}

void fn_82BB6DE8(Scheduler_82BB6DE8 *self, XdkBasicBlock *block)
{
    int limit = (unsigned char)self->context->optFlags.flag9 ? 0x7fffffff : 0;
    unsigned char needOrder = 0;
    int count = 0;
    NodeList_82BB6DE8 pending;
    Inst *inst;
    int i;

    self->block = block;
    fn_82BBFDF0(&pending);
    /* Number local instructions and link each use to its definition. */
    for (inst = self->block->instList[2]; (int)inst->next; inst = inst->next) {
        Node_82BB6DE8 *sn;
        int j;
        if (!(inst->flags & 1))
            continue;
        inst->flags &= ~0x1000;
        if (VT(inst)->test24(inst) || VT(inst)->test28(inst))
            continue;
        if (VT(inst)->phi(inst)) {
            SCHED_ASSERT_82BB6DE8(!fn_82BB5E00((Inst_82BB5E00 *)inst), "!inst->DefIsLocalTemp()", 882);
            if (IsTemp(inst) && !(unsigned char)FLAGS(inst).active) {
                int type = inst->type[0];
                inst->operand[0] = ++self->context->lastRegNum;
                inst->type[0] = type;
            }
            continue;
        }
        if (fn_82BD3228(inst) || fn_82BD32F8(inst) || fn_82BD32C0(inst))
            needOrder = 1;
        inst->stamp = count;
        sn = NewNode(self, inst, count);
        sn->localTemp = fn_82BB5E00((Inst_82BB5E00 *)inst);
        sn->inputs = NewList(self);
        sn->outputs = NewList(self);
        for (j = 1; j <= inst->srcCount; ++j) {
            Inst *predInst;
            Node_82BB6DE8 *pred;
            Dep_82BB6DE8 *dep;
            SCHED_ASSERT_82BB6DE8((int)inst->inputs[j], "inst->GetParm(j)", 905);
            predInst = inst->inputs[j];
            if (!VT(predInst)->phi(predInst) && predInst->owningBlock == self->block) {
                SCHED_ASSERT_82BB6DE8(predInst->stamp < count, "pred_inst->GetVisited() < num_nodes",
                                      914);
                pred = *At_82BB6DE8(self->nodes, predInst->stamp);
                SCHED_ASSERT_82BB6DE8(pred->inst == predInst, "pred_sn->inst == pred_inst", 916);
            } else {
                pred = ((Node_82BB6DE8 * (*)()) fn_82BB6C20)(self, predInst);
            }
            dep = Allocate(self->context->scratchArena, sizeof(Dep_82BB6DE8));
            dep->pred = pred;
            dep->succ = sn;
            dep->kind = 0;
            dep->dist = fn_82BD3338(predInst, inst, 0, j, 0);
            if (!VT(inst)->test34(inst) && j <= VT(inst)->operationInputs(inst)) {
                Inst *source = predInst;
                if (VT(predInst)->test48(predInst))
                    source = predInst->inputs[1];
                dep->special = fn_82BD3260((Instruction *)source);
            } else {
                dep->special = 0;
            }
            Link(pred, sn, dep);
            if (VT(inst)->test48(inst) && (unsigned char)FLAGS(inst).partial && j == inst->srcCount) {
                Inst *src;
                Node_82BB6DE8 *srcNode;
                Dep_82BB6DE8 *extra;
                SCHED_ASSERT_82BB6DE8(j > 1, "j > 1", 944);
                src = inst->inputs[1];
                SCHED_ASSERT_82BB6DE8(src->stamp < count, "src_parm->GetVisited() < num_nodes", 947);
                srcNode = *At_82BB6DE8(self->nodes, src->stamp);
                SCHED_ASSERT_82BB6DE8(srcNode->inst == src, "src_sn->inst == src_parm", 949);
                extra = Allocate(self->context->scratchArena, sizeof(Dep_82BB6DE8));
                extra->pred = pred;
                extra->succ = srcNode;
                extra->kind = 4;
                extra->dist = fn_82BD3338(predInst, src, 0, 0, 4);
                *((void **(*)())fn_82BC0088)(pred->outputs, pred->outputs->count) = extra;
                Append(srcNode->inputs, extra);
            }
        }
        if (VT(inst)->test38(inst))
            fn_82BBFE50(&pending, sn);
        if (count == limit) {
            for (i = count - 1; i >= 0; --i) {
                Node_82BB6DE8 *pred = *At_82BB6DE8(self->nodes, i);
                Inst *from = pred->inst;
                if (!(unsigned char)FLAGS(from).flag1)
                    AddOrder(self, pred, sn, from, inst, 0, 1);
            }
        } else if (count > limit) {
            XdkPtrList *nodes = self->nodes;
            unsigned int last = count - 1;
            Node_82BB6DE8 *pred =
                *(last < nodes->count ? nodes->items + last : ((void **(*)())fn_82BC0088)(nodes, last));
            Inst *from = pred->inst;
            if (!VT(from)->test38(from))
                AddOrder(self, pred, sn, from, inst, 0, 1);
        }
        Append(self->nodes, sn);
        ++count;
    }

    SCHED_ASSERT_82BB6DE8(count == self->nodes->count, "num_nodes == local_nodes->Size()", 1010);
    /* Track later writes in reverse order to add output and anti-dependencies. */
    if (needOrder) {
        RegTable_82BB6DE8 *table = NewRegTable(self);
        Node_82BB6DE8 *nextA = 0;
        Node_82BB6DE8 *nextB = 0;
        for (i = count - 1; i >= 0; --i) {
            Node_82BB6DE8 *sn = *At_82BB6DE8(self->nodes, i);
            Inst *current = sn->inst;
            int j;
            if (fn_82BD3228(current)) {
                Inst *out = fn_82BC0340(table, current);
                if (out) {
                    Node_82BB6DE8 *succ;
                    SCHED_ASSERT_82BB6DE8(out->stamp < count, "succ_inst->GetVisited() < num_nodes",
                                          1060);
                    succ = *At_82BB6DE8(self->nodes, out->stamp);
                    SCHED_ASSERT_82BB6DE8(succ->inst == out, "succ_sn->inst == succ_inst", 1062);
                    AddOrder(self, sn, succ, current, out, 0, 1);
                    fn_82BC04C0(table, out);
                }
                fn_82BC0400(table, current);
            }
            if (fn_82BD32C0(current)) {
                if (nextA)
                    AddConstraint(self, sn, nextA, current);
                nextA = sn;
            }
            if (fn_82BD32F8(current)) {
                if (nextB)
                    AddConstraint(self, sn, nextB, current);
                nextB = sn;
            }
            for (j = 1; j <= current->srcCount; ++j) {
                if (fn_82BD3228(current->inputs[j])) {
                    Inst *out = fn_82BC0340(table, current->inputs[j]);
                    if (out && out != current) {
                        Node_82BB6DE8 *succ;
                        SCHED_ASSERT_82BB6DE8(out->stamp < count, "succ_inst->GetVisited() < num_nodes",
                                              1116);
                        succ = *At_82BB6DE8(self->nodes, out->stamp);
                        SCHED_ASSERT_82BB6DE8(succ->inst == out, "succ_sn->inst == succ_inst", 1118);
                        AddOrder(self, sn, succ, current, out, j, 2);
                    }
                }
            }
            if (VT(current)->test18(current) && nextB)
                AddConstraint(self, sn, nextB, current);
            if (VT(current)->test14(current) && nextA)
                AddConstraint(self, sn, nextA, current);
            if (fn_82BD3260((Instruction *)current) && !fn_82BBFD48(&pending)) {
                Node_82BB6DE8 *succ;
                for (succ = pending.next; (int)succ->next; succ = succ->next)
                    AddConstraint(self, sn, succ, current);
            }
        }
        if (table) {
            void **header;
            fn_82BC05A8(table);
            header = (void **)table - 1;
            ((void (*)())fn_82B7BEB0)(*header, header);
        }
    }
}

extern void fn_82BD3128(void *, int);

static void **At_82BB7C70(Vec_82BB7C70 *v, unsigned i)
{
    if (i < v->size)
        return v->data + i;
    return (void **)((void *(*)())fn_82BC0088)(v, i);
}

static __forceinline LinkSnapshot TakeSnapshot(Vec_82BB7C70 *links, unsigned int k)
{
    Link_82BB7C70 *link = (Link_82BB7C70 *)*At_82BB7C70(links, k);
    LinkSnapshot value;
    {
        Node_82BB7C70 **target = &value.target;
        *target = link->target;
    }
    value.flags = link->f8;
    return value;
}

void fn_82BB7C70(Obj_82BB7C70 *o)
{
    int n, i, j, k, cnt, t, m, a, b;
    Node_82BB7C70 *nd;
    Child_82BB7C70 *ch;
    Link_82BB7C70 *lk;
    Cfg_82BB7C70 *cfg;
    double c;
    unsigned char fl;
    int x;
    Vec_82BB7C70 *lv;
    Node_82BB7C70 *tg;
    int f8;
    o->f6c = 0;
    n = o->nodes->size;
    for (i = n - 1; i >= 0; i--) {
        nd = (Node_82BB7C70 *)*At_82BB7C70(o->nodes, i);
        j = 0;
        cnt = nd->kids->size;
        if (cnt > 0) {
            do {
                ch = ((Kid_82BB7C70 *)*At_82BB7C70(nd->kids, j))->child;
                ch->f24 = ch->f24 + 1;
                {
                    Kid_82BB7C70 **entry = (Kid_82BB7C70 **)At_82BB7C70(nd->kids, j);
                    t = ch->f14 + (*entry)->fc;
                    m = nd->f14;
                }
                if (m < t)
                    m = t;
                nd->f14 = m;
                fl = fn_82BD3260((Instruction *)ch->instruction);
                t = ch->fc;
                m = nd->fc;
                if (fl)
                    t = t + 1;
                if (m < t)
                    m = t;
                j = j + 1;
                nd->fc = m;
            } while (j < cnt);
        }
        fn_82BD3128(o->cfg, nd->f28);
        cfg = o->cfg;
        a = cfg->f10;
        b = cfg->f14;
        if (a > b) {
            x = cfg->f18 + a;
        } else {
            x = (a + b) / 2 + cfg->f18;
        }
        lv = nd->links;
        k = 0;
        nd->f18 = x;
        cnt = lv->size;
        if (cnt > 0) {
            do {
                lk = (Link_82BB7C70 *)*At_82BB7C70(nd->links, k);
                if (lk->f8 == 0) {
                    tg = lk->target;
                    tg->f3c = tg->f3c + 1;
                }
                k = k + 1;
            } while (k < cnt);
        }
        m = o->f6c;
        if (m < nd->f14)
            m = nd->f14;
        o->f6c = m;
    }
    i = 0;
    if (n > 0) {
        c = 1.0;
        do {
            nd = (Node_82BB7C70 *)*At_82BB7C70(o->nodes, i);
            k = 0;
            cnt = nd->links->size;
            if (cnt > 0) {
                do {
                    LinkSnapshot snap = TakeSnapshot(nd->links, k);
                    tg = snap.target;
                    f8 = snap.flags;
                    if (f8 == 0 && (t = tg->f3c) > 0) {
                        nd->f10 = (float)(c / (double)t) + nd->f10;
                    }
                    k = k + 1;
                } while (k < cnt);
            }
            if (nd->f3c > 0)
                nd->f10 = (float)((double)nd->f10 - c);
            i = i + 1;
        } while (i < n);
    }
}

void fn_82BB7F78(unsigned int param_1, int param_2)

{
    int iVar1;
    int iVar2;
    int *piVar3;
    int iVar4;
    int iVar5;
    unsigned int uVar6;

    if (*(int *)(param_2 + 0x1c) < 0) {
        ((int (*)())fn_82AB15D0)(
            0, "Assertion failed: %s (%s:%u)", "sn->issue_cycle >= 0",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
            0x598);
    }
    if (*(int *)(param_2 + 0x24) != 0) {
        ((int (*)())fn_82AB15D0)(
            0, "Assertion failed: %s (%s:%u)", "sn->topdown_count == 0",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
            0x599);
    }
    uVar6 = 0;
    iVar1 = *(int *)(*(int *)(param_2 + 0x30) + 4);
    if (0 < iVar1) {
        iVar5 = 0;
        do {
            iVar2 = *(int *)(param_2 + 0x30);
            if ((uVar6) < (unsigned int)*(unsigned int *)(iVar2 + 4)) {
                piVar3 = (int *)(*(int *)(iVar2 + 8) + iVar5);
            } else {
                piVar3 = (int *)((int (*)())fn_82BC0088)(iVar2, uVar6);
            }
            iVar2 = *(int *)(*piVar3 + 4);
            *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -1;
            iVar4 = *(int *)(param_2 + 0x30);
            if ((uVar6) < (unsigned int)*(unsigned int *)(iVar4 + 4)) {
                piVar3 = (int *)(*(int *)(iVar4 + 8) + iVar5);
            } else {
                piVar3 = (int *)((int (*)())fn_82BC0088)(iVar4, uVar6);
            }
            iVar4 = *(int *)(iVar2 + 0x20);
            if (iVar4 < *(int *)(*piVar3 + 0xc) + *(int *)(param_2 + 0x1c)) {
                iVar4 = *(int *)(param_2 + 0x30);
                if ((uVar6) < (unsigned int)*(unsigned int *)(iVar4 + 4)) {
                    piVar3 = (int *)(*(int *)(iVar4 + 8) + iVar5);
                } else {
                    piVar3 = (int *)((int (*)())fn_82BC0088)(iVar4, uVar6);
                }
                iVar4 = *(int *)(*piVar3 + 0xc) + *(int *)(param_2 + 0x1c);
            }
            *(int *)(iVar2 + 0x20) = iVar4;
            if (*(int *)(iVar2 + 0x24) == 0) {
                ((int (*)())fn_82BB5C08)(param_1, iVar2);
            }
            uVar6 = uVar6 + 1;
            iVar5 = iVar5 + 4;
        } while ((int)uVar6 < iVar1);
    }
    return;
}

extern int fn_82BBFDD0(void *);

void fn_82BB80E8(Obj_82BB80E8 *o)
{
    Node_82BB80E8 *p;
    Node_82BB80E8 *nx;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar1;

    o->f8->vt->fc(o->f8);
    iVar3 = o->f1c + 1;
    o->f1c = iVar3;
    if (iVar3 > o->f18->f4 << 1) {
        ((int (*)())fn_82AB15D0)(
            0, "Assertion failed: %s (%s:%u)", "cur_cycle <= (int)(2 * local_nodes->Size())",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
            0x6cb);
    }
    if (o->f1c > o->f18->f4 << 1) {
        *(unsigned char *)0 = 0xd;
    }
    iVar4 = 0;
    iVar5 = *(int *)((char *)o + 0x2c);
    iVar1 = *(int *)(iVar5 + 8);
    while (iVar1 != 0) {
        if (iVar4 < *(int *)(iVar5 + 0x14)) {
            iVar4 = *(int *)(iVar5 + 0x14);
        }
        iVar5 = iVar1;
        iVar1 = *(int *)(iVar1 + 8);
    }
    p = o->f5c;
    nx = p->next;
    while (nx != 0) {
        if (iVar4 < p->key) {
            iVar4 = p->key;
        }
        fn_82BBFDD0(p);
        ((int (*)())fn_82BB5A58)(o, p);
        p = nx;
        nx = nx->next;
    }
    o->f6c = iVar4;
    p = o->f44;
    nx = p->next;
    while (nx != 0) {
        if (iVar4 < p->key) {
            iVar4 = p->key;
        }
        if (fn_82BB5AC0((Scheduler_82BB5AC0 *)o, (SchedNode_82BB5AC0 *)p)) {
            fn_82BBFDD0(p);
            ((int (*)())fn_82BB5A58)(o, p);
        }
        p = nx;
        nx = nx->next;
    }
    o->f6c = iVar4;
}

extern int fn_82BD31A8();

void fn_82BB8248(int scheduler, int issued)

{
    int iVar1;
    unsigned int uVar2;
    unsigned int uVar3;
    int iVar4;
    unsigned int uVar5;
    unsigned int *puVar6;
    int *piVar7;
    int lVar8;
    int iVar9;
    int iVar10;
    unsigned int uVar11;
    int iVar12;

    iVar1 = *(int *)(*(int *)(issued + 0x34) + 4);
    uVar11 = 0;
    if (0 < iVar1) {
        iVar10 = 0;
        do {
            iVar12 = *(int *)(issued + 0x34);
            if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar12 + 4)) {
                piVar7 = (int *)(*(int *)(iVar12 + 8) + iVar10);
            } else {
                piVar7 = (int *)((int (*)())fn_82BC0088)(iVar12, uVar11);
            }
            if (*(int *)(*piVar7 + 8) == 0) {
                iVar12 = *(int *)(issued + 0x34);
                if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar12 + 4)) {
                    puVar6 = (unsigned int *)(*(int *)(iVar12 + 8) + iVar10);
                } else {
                    puVar6 = (unsigned int *)((int (*)())fn_82BC0088)(iVar12, uVar11);
                }
                iVar12 = *(int *)*puVar6;
                lVar8 = *(unsigned int *)(iVar12 + 0x3c) - 1;
                *(int *)(iVar12 + 0x3c) = (int)lVar8;
                if (lVar8 == 0) {
                    if ((unsigned char)((Flags_82BB8248 *)(*(int *)(iVar12 + 0x28) + 0xe4))->active !=
                        0) {
                        unsigned int *activeRegisters;
                        uVar2 = *(unsigned int *)(*(int *)(iVar12 + 0x28) + 0x38);
                        uVar5 = uVar2 & 31;
                        activeRegisters = *(unsigned int **)(scheduler + 0x74);
                        if ((activeRegisters[(uVar2 >> 5) + 2] >> uVar5 & 1) == 0) {
                            ((int (*)())fn_82AB15D0)(
                                0, "Assertion failed: %s (%s:%u)", "active_regs->get(src_reg)",
                                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"
                                "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
                                0x72d);
                        }
                        activeRegisters = *(unsigned int **)(scheduler + 0x74);
                        activeRegisters[(uVar2 >> 5) + 2] &= ~(1u << uVar5);
                    }
                }
            }
            uVar11 = uVar11 + 1;
            iVar10 = iVar10 + 4;
        } while ((int)uVar11 < iVar1);
    }
    iVar1 = *(int *)(scheduler + 0x78);
    while (1) {
        piVar7 = (int *)(iVar1 + 0x40);
        if ((void *)*piVar7 == 0)
            break;
        iVar1 = *piVar7;
    }
    *piVar7 = issued;
    fn_82BD31A8(*(unsigned int *)(scheduler + 8), *(unsigned int *)(issued + 0x28));
    uVar3 = *(unsigned int *)(*(int *)(scheduler + 0x78) + 0x1c);
    *(unsigned int *)(issued + 0x20) = uVar3;
    *(unsigned int *)(issued + 0x1c) = uVar3;
    iVar1 = *(int *)(*(int *)(issued + 0x28) + 0xac);
    if ((void *)iVar1 == 0) {
        ((int (*)())fn_82AB15D0)(0, "Assertion failed: %s (%s:%u)", "adr_proj",
                                 "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"
                                 "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
                                 0x73e);
    }
    iVar10 = *(int *)(*(int *)(*(int *)(scheduler + 0x78) + 0x28) + 0xac);
    uVar2 = *(unsigned int *)(iVar10 + 0x38);
    uVar3 = *(unsigned int *)(iVar10 + 0x50);
    *(unsigned int *)(iVar1 + 0x38) = uVar2;
    *(unsigned int *)(iVar1 + 0x50) = uVar3;
    if ((unsigned char)((Flags_82BB8248 *)(iVar10 + 0xe4))->active != 0) {
        unsigned int *bitset = *(unsigned int **)(scheduler + 0x74);
        int index = (uVar2 >> 5) + 2;
        unsigned int bit = 1u << (uVar2 & 31);
        unsigned int *p = &bitset[index];
        *p = *p | bit;
        *(unsigned int *)(iVar1 + 0xe4) = *(unsigned int *)(iVar1 + 0xe4) | 0x40;
    }
    uVar11 = 0;
    iVar10 = *(int *)(*(int *)(issued + 0x30) + 4);
    if (0 < iVar10) {
        iVar12 = 0;
        do {
            iVar4 = *(int *)(issued + 0x30);
            if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar4 + 4)) {
                piVar7 = (int *)(*(int *)(iVar4 + 8) + iVar12);
            } else {
                piVar7 = (int *)((int (*)())fn_82BC0088)(iVar4, uVar11);
            }
            iVar4 = *(int *)(*piVar7 + 4);
            *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + -1;
            iVar9 = *(int *)(issued + 0x30);
            if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar9 + 4)) {
                piVar7 = (int *)(*(int *)(iVar9 + 8) + iVar12);
            } else {
                piVar7 = (int *)((int (*)())fn_82BC0088)(iVar9, uVar11);
            }
            iVar9 = *(int *)(iVar4 + 0x20);
            if (iVar9 < *(int *)(*piVar7 + 0xc) + *(int *)(issued + 0x1c)) {
                iVar9 = *(int *)(issued + 0x30);
                if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar9 + 4)) {
                    piVar7 = (int *)(*(int *)(iVar9 + 8) + iVar12);
                } else {
                    piVar7 = (int *)((int (*)())fn_82BC0088)(iVar9, uVar11);
                }
                iVar9 = *(int *)(*piVar7 + 0xc) + *(int *)(issued + 0x1c);
            }
            *(int *)(iVar4 + 0x20) = iVar9;
            if (*(int *)(iVar4 + 0x24) == 0) {
                if ((unsigned)*(int *)(iVar4 + 0x28) != (unsigned)iVar1) {
                    ((int (*)())fn_82BB5C08)(scheduler, iVar4);
                } else {
                    *(int *)(issued + 0x3c) = *(int *)(issued + 0x3c) + -1;
                    fn_82BD31A8(*(unsigned int *)(scheduler + 8), *(unsigned int *)(iVar4 + 0x28));
                    iVar9 = *(int *)(*(int *)(scheduler + 0x78) + 0x1c) + 1;
                    *(int *)(iVar4 + 0x20) = iVar9;
                    *(int *)(iVar4 + 0x1c) = iVar9;
                    ((int (*)())fn_82BB7F78)(scheduler, iVar4);
                }
            }
            uVar11 = uVar11 + 1;
            iVar12 = iVar12 + 4;
        } while ((int)uVar11 < iVar10);
    }
    return;
}

static __forceinline void MarkBinding(unsigned physical, unsigned *bitmap)
{
    bitmap[(physical >> 5) + 2] |= 1u << (physical & 31);
}

void fn_82BB8578(int *scheduler, int scheduleNode)
{
    int n;
    int i;
    int offset;
    int v;
    int *p;
    int r;
    int cnt;
    unsigned registerIndex;
    unsigned sh;
    int w;
    int reg;
    int other;
    unsigned char ok;

    n = *(int *)(*(int *)(scheduleNode + 0x34) + 4);
    i = 0;
    if (0 < n) {
        offset = 0;
        do {
            v = *(int *)(scheduleNode + 0x34);
            if ((unsigned)i < *(unsigned *)(v + 4))
                p = (int *)(*(int *)(v + 8) + offset);
            else
                p = ((int *(*)())fn_82BC0088)(v, i);
            if (*(int *)(*p + 8) == 0) {
                v = *(int *)(scheduleNode + 0x34);
                if ((unsigned)i < *(unsigned *)(v + 4))
                    p = (int *)(*(int *)(v + 8) + offset);
                else
                    p = ((int *(*)())fn_82BC0088)(v, i);
                r = *(int *)*p;
                cnt = *(int *)(r + 0x3c) - 1;
                *(int *)(r + 0x3c) = cnt;
                if (cnt == 0 && (unsigned char)FL(*(int *)(r + 0x28))->b6 != 0) {
                    registerIndex = *(unsigned *)(*(int *)(r + 0x28) + 0x38);
                    sh = registerIndex & 0x1f;
                    w = ((registerIndex >> 5) + 2) * 4;
                    if (((*(unsigned *)(w + scheduler[0x1d]) >> sh) & 1) == 0) {
                        fn_82AB15D0(0, FMT, "active_regs->get(src_reg)", PATH, 0x770);
                    }
                    *(unsigned *)(w + scheduler[0x1d]) = *(unsigned *)(w + scheduler[0x1d]) & ~(1u << sh);
                }
                i++;
                offset += 4;
            } else {
                i++;
                offset += 4;
            }
        } while (i < n);
    }
    reg = *(int *)(scheduleNode + 0x28);
    if ((unsigned char)FL(reg)->b9 != 0)
        scheduler[0x21] = scheduler[0x21] + 1;
    if (*(char *)(scheduleNode + 0x38) != 0 && 0 < *(int *)(scheduleNode + 0x3c)) {
        if ((unsigned char)FL(reg)->b9 == 0 ||
            (other = ((int (*)())fn_82BA0450)(reg), (unsigned char)FL(other)->b5 != 0)) {
            registerIndex = ((int (*)())fn_82BB53C0)(scheduler[0x1d]);
        } else {
            registerIndex = *(unsigned *)(other + 0x38);
            if (((*(unsigned *)(((registerIndex >> 5) + 2) * 4 + scheduler[0x1d]) >>
                  (registerIndex & 0x1f)) &
                 1) != 0) {
                fn_82AB15D0(0, FMT, "!active_regs->get(dst_reg)", PATH, 0x782);
            }
        }
        if ((int)registerIndex < 0 ||
            (int)registerIndex >= *(int *)(*(int *)(*(int *)(scheduler[1] + 0xc) + 0x550) + 4)) {
            fn_82AB15D0(0, FMT, "dst_reg >= 0 && dst_reg < the_cfg->context->hardware->max_regs", PATH,
                        0x787);
        }
        w = ((registerIndex >> 5) + 2) * 4;
        *(unsigned *)(w + scheduler[0x1d]) =
            (1u << (registerIndex & 0x1f)) | *(unsigned *)(w + scheduler[0x1d]);
        {
            Register *binding = (Register *)reg;
            BindingType type = binding->type;
            unsigned newFlags = binding->flags | 0x40;
            {
                unsigned *pReg = &binding->reg;
                *pReg = registerIndex;
            }
            binding->type = type;
            binding->flags = newFlags;
        }
        if ((int)registerIndex > scheduler[0x20])
            scheduler[0x20] = registerIndex;
        return;
    }
    if (*(int *)(reg + 0x10) == 0 || (unsigned char)FL(reg)->b1 != 0 ||
        ((char *)&lbl_820E7F98)[*(int *)(reg + 0x50) * 0xc + 4] == 0)
        ok = 0;
    else
        ok = 1;
    if (!ok)
        return;
    if ((unsigned char)FL(reg)->b6 == 0) {
        int context;
        v = *(int *)(reg + 0x50);
        context = *scheduler;
        w = *(int *)(context + 0x5f4) + 1;
        *(int *)(context + 0x5f4) = w;
        *(int *)(reg + 0x38) = w;
        *(int *)(reg + 0x50) = v;
        return;
    }
    {
        unsigned *bitset = (unsigned *)scheduler[0x1d];
        MarkBinding(*(unsigned *)(reg + 0x38), bitset);
    }
}

extern int fn_82BC6DC0();

void fn_82BB8880(int param_1)

{
    int iVar1;
    int iVar2;
    unsigned int *puVar3;
    int iVar4;
    unsigned char cVar6;
    int *piVar5;
    int iVar7;
    unsigned int uVar8;
    int iVar9;
    unsigned int uVar10;

    cVar6 = ((int (*)())fn_82BBFD48)(param_1 + 0x24);
    if (cVar6 == '\0') {
        ((int (*)())fn_82AB15D0)(
            0, "Assertion failed: %s (%s:%u)", "ready_list.IsEmpty()",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
            0x535);
    }
    cVar6 = ((int (*)())fn_82BBFD48)(param_1 + 0x3c);
    if (cVar6 == '\0') {
        ((int (*)())fn_82AB15D0)(
            0, "Assertion failed: %s (%s:%u)", "hold_list.IsEmpty()",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
            0x536);
    }
    cVar6 = ((int (*)())fn_82BBFD48)(param_1 + 0x54);
    if (cVar6 == '\0') {
        ((int (*)())fn_82AB15D0)(
            0, "Assertion failed: %s (%s:%u)", "tried_list.IsEmpty()",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
            0x537);
    }
    uVar8 = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 4);
    if (0 < iVar1) {
        iVar7 = 0;
        do {
            iVar2 = *(int *)(param_1 + 0x18);
            if ((uVar8) < (unsigned int)*(unsigned int *)(iVar2 + 4)) {
                piVar5 = (int *)(*(int *)(iVar2 + 8) + iVar7);
            } else {
                piVar5 = (int *)((int (*)())fn_82BC0088)(iVar2, uVar8);
            }
            puVar3 = (unsigned int *)*piVar5;
            *(unsigned int *)(puVar3[10] + 0x37c) = 0;
            if ((int)puVar3[9] != 0) {
                ((int (*)())fn_82AB15D0)(
                    0, "Assertion failed: %s (%s:%u)", "sn->topdown_count == 0",
                    "e:\\xenon\\xdk-main-"
                    "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
                    0x53e);
            }
            if ((int)puVar3[7] < 0) {
                ((int (*)())fn_82AB15D0)(
                    0, "Assertion failed: %s (%s:%u)", "sn->issue_cycle >= 0",
                    "e:\\xenon\\xdk-main-"
                    "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
                    0x53f);
            }
            uVar10 = 0;
            iVar2 = *(int *)(puVar3[0xc] + 4);
            if (0 < iVar2) {
                iVar9 = 0;
                do {
                    iVar4 = puVar3[0xc];
                    if ((uVar10) < (unsigned int)*(unsigned int *)(iVar4 + 4)) {
                        piVar5 = (int *)(*(int *)(iVar4 + 8) + iVar9);
                    } else {
                        piVar5 = (int *)((int (*)())fn_82BC0088)(iVar4, uVar10);
                    }
                    iVar4 = *piVar5;
                    if ((unsigned)iVar4 != 0) {
                        {
                            int *p = (int *)iVar4 - 1;
                            fn_82B7BEB0(*p, p);
                        }
                    }
                    uVar10 = uVar10 + 1;
                    iVar9 = iVar9 + 4;
                } while ((int)uVar10 < iVar2);
            }
            if (puVar3[0xc] != 0) {
                fn_82BC6DC0(puVar3[0xc], 1);
            }
            if (puVar3[0xd] != 0) {
                fn_82BC6DC0(puVar3[0xd], 1);
            }
            (*(int (**)())*puVar3)(puVar3, 1);
            uVar8 = uVar8 + 1;
            iVar7 = iVar7 + 4;
        } while ((int)uVar8 < iVar1);
    }
    uVar8 = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    if (0 < iVar1) {
        iVar7 = 0;
        do {
            iVar2 = *(int *)(param_1 + 0x14);
            if ((uVar8) < (unsigned int)*(unsigned int *)(iVar2 + 4)) {
                piVar5 = (int *)(*(int *)(iVar2 + 8) + iVar7);
            } else {
                piVar5 = (int *)((int (*)())fn_82BC0088)(iVar2, uVar8);
            }
            puVar3 = (unsigned int *)*piVar5;
            uVar10 = 0;
            iVar2 = *(int *)(puVar3[0xc] + 4);
            if (0 < iVar2) {
                iVar9 = 0;
                do {
                    iVar4 = puVar3[0xc];
                    if ((uVar10) < (unsigned int)*(unsigned int *)(iVar4 + 4)) {
                        piVar5 = (int *)(*(int *)(iVar4 + 8) + iVar9);
                    } else {
                        piVar5 = (int *)((int (*)())fn_82BC0088)(iVar4, uVar10);
                    }
                    iVar4 = *piVar5;
                    if ((unsigned)iVar4 != 0) {
                        {
                            int *p = (int *)iVar4 - 1;
                            fn_82B7BEB0(*p, p);
                        }
                    }
                    uVar10 = uVar10 + 1;
                    iVar9 = iVar9 + 4;
                } while ((int)uVar10 < iVar2);
            }
            if (puVar3[0xc] != 0) {
                fn_82BC6DC0(puVar3[0xc], 1);
            }
            if (puVar3[0xd] != 0) {
                fn_82BC6DC0(puVar3[0xd], 1);
            }
            (*(int (**)())*puVar3)(puVar3, 1);
            uVar8 = uVar8 + 1;
            iVar7 = iVar7 + 4;
        } while ((int)uVar8 < iVar1);
    }
    *(unsigned int *)(*(int *)(param_1 + 0x18) + 4) = 0;
    *(unsigned int *)(*(int *)(param_1 + 0x14) + 4) = 0;
    return;
}

static __forceinline Node_82BB8B88 *NewNode_82BB8B88(Scheduler_82BB8B88 *self, Inst *inst, int index)
{
    Node_82BB8B88 *node = Allocate(self->context->scratchArena, sizeof(Node_82BB8B88));
    if (node) {
        node->prev = 0;
        node->next = 0;
        node->vt = ((const void **)&lbl_820E0214);
        node->priority = 0.0f;
        node->issueCycle = -1;
        node->readyCycle = 0;
        node->topdownCount = 0;
        node->inst = inst;
        node->index = index;
        node->outputs = 0;
        node->inputs = 0;
        node->localTemp = 0;
        node->useRefCount = 0;
        node->nextMove = 0;
        node->earliest = 0;
        node->latencyBefore = 0;
        node->latencyAfter = 0;
        return node;
    }
    return 0;
}

static __forceinline XdkPtrList *NewList_82BB8B88(Scheduler_82BB8B88 *self)
{
    XdkPtrList *list = Allocate(self->context->scratchArena, sizeof(XdkPtrList));
    if (list) {
        ((void (*)())fn_82BA03B8)(list, self->context->scratchArena);
        return list;
    }
    return 0;
}

static __forceinline void Append_82BB8B88(XdkPtrList *list, void *item)
{
    *((void **(*)())fn_82BC0088)(list, list->count) = item;
}

static __forceinline void **At_82BB8B88(XdkPtrList *list, unsigned int index)
{
    return index < list->count ? &list->items[index] : ((void **(*)())fn_82BC0088)(list, index);
}

extern const XdkSwizzle lbl_820E0044[];
extern unsigned char fn_82BB4F18(Slots_82BB8B88 *, Inst *);
extern void fn_82BC2438(Inst *, Inst *);
extern unsigned char fn_82BC32F0(Inst *);

static __forceinline int GetChannel(Inst *inst, int operand, int channel)
{
    return ((InstVtbl_82BB8B88 *)inst->vt)->getChannel(inst, operand, channel);
}

static __forceinline unsigned char HasAlternate(Inst *inst)
{
    return (unsigned char)((const OpcodeInfo_82BB8B88 *)&lbl_8316FF50)[inst->opcode].paired &&
           ((const OpcodeInfo_82BB8B88 *)&lbl_8316FF50)[inst->opcode].alternate != 0;
}

static __forceinline Dep_82BB8B88 *Input(Node_82BB8B88 *node, int i)
{
    return *At_82BB8B88(node->inputs, i);
}

static __forceinline Inst *MakeMove(Scheduler_82BB8B88 *self, Inst *inst, unsigned char useWide)
{
    Inst *move;
    int i;
    move = useWide ? ((Inst * (*)()) fn_82BC24F0)(102, self->context)
                   : ((Inst * (*)()) fn_82BC24F0)(49, self->context);
    move->type[0] = 0;
    move->operand[0] = move->id;
    fn_82BC2438(move, inst);
    if (useWide) {
        if (GetChannel(move, 0, 0) == 0)
            move->swizzle[1] = lbl_820E0044[0];
        else if (GetChannel(move, 0, 1) == 0)
            move->swizzle[1] = lbl_820E0044[1];
        else if (GetChannel(move, 0, 2) == 0)
            move->swizzle[1] = lbl_820E0044[2];
        else if (GetChannel(move, 0, 3) == 0)
            move->swizzle[1] = lbl_820E0044[3];
    } else {
        for (i = 0; i < 4; ++i) {
            if (GetChannel(move, 0, i) == 1)
                ((InstVtbl_82BB8B88 *)move->vt)->setChannel(move, 1, i, (i + 1) % 4);
        }
    }
    return move;
}

Node_82BB8B88 *fn_82BB8B88(Scheduler_82BB8B88 *self)
{
    Node_82BB8B88 *sn = self->ready.next;
    Node_82BB8B88 *pw, *node, *result;
    Inst *inst, *value, *move;
    unsigned char wide;
    int i, count, index;

    while ((int)sn->next) {
        Node_82BB8B88 *tried;
        Inst *candidate = sn->inst;
        if (((InstVtbl_82BB8B88 *)candidate->vt)->isMovBase(candidate) && self->lastMove &&
            self->lastMove->issueCycle >= self->slots->cycle &&
            fn_82BB6200((Inst_82BB6200 *)self->lastMove->inst, (Inst_82BB6200 *)candidate)) {
            ((void (*)())fn_82BBFDD0)(sn);
            fn_82BB8248((int)self, (int)sn);
            fn_82BB5308((YieldState_82BB5308 *)self->slots, self->lastMove);
            sn = self->ready.next;
            continue;
        }
        if (sn->useRefCount > 0 && (unsigned char)FLAGS_82BB8B88(candidate).partial) {
            Inst *input = ((Inst * (*)()) fn_82BA0450)(candidate);
            Node_82BB8B88 *def = 0;
            int refs = 0;
            int n = sn->inputs->count;
            int j;
            for (j = 0; j < n; ++j) {
                Node_82BB8B88 *pred = Input(sn, j)->pred;
                if (pred->inst == input && Input(sn, j)->kind == 0) {
                    def = pred;
                    ++refs;
                }
            }
            SCHED_ASSERT_82BB8B88(def, "pdef_sn != 0", 1496);
            if (((unsigned char)FLAGS_82BB8B88(input).global &&
                 (unsigned char)FLAGS_82BB8B88(input).active && sn->localTemp) ||
                def->useRefCount > refs) {
                if (def->issueCycle < self->cycle) {
                    sn = sn->next;
                    continue;
                }
                goto tryLater;
            }
        }
        if (self->target->vt->canIssue(self->target, candidate)) {
            if (fn_82BB4F18(self->slots, candidate)) {
                ((void (*)())fn_82BBFDD0)(sn);
                return sn;
            }
        } else if (self->target->vt->canPair(self->target) && HasAlternate(candidate)) {
            int x, y;
            unsigned char mode;
            ((void (*)())fn_82BD31A8)(self->target, candidate);
            x = GetChannel(candidate, 1, 0);
            y = GetChannel(candidate, 2, 0);
            mode = fn_82BC32F0(candidate);
            if (self->target->vt->canIssue(self->target, candidate) &&
                fn_82BB4F18(self->slots, candidate)) {
                fn_82BD3128(self->target, (int)candidate);
                ((void (*)())fn_82BBFDD0)(sn);
                result = sn;
                goto done;
            }
            ((void (*)(Inst *, int, int, unsigned char))fn_82BC31C8)(candidate, x, y, mode);
            fn_82BD3128(self->target, (int)candidate);
        }
    tryLater:
        tried = sn;
        sn = sn->next;
        ((void (*)())fn_82BBFDD0)(tried);
        fn_82BBFE50(&self->tried, tried);
    }

    /* No candidate issued. Split a partial write by inserting a move. */
    if (!fn_82BBFD48((NodeList_82BB6DE8 *)&self->ready) &&
        (pw = ((Node_82BB8B88 * (*)()) fn_82BB5CB0)(self, &wide)) != 0) {
        ((void (*)())fn_82BBFDD0)(pw);
        inst = pw->inst;
        SCHED_ASSERT_82BB8B88(pw->useRefCount > 0 && (unsigned char)FLAGS_82BB8B88(inst).partial,
                              "pw_sn->use_ref_count > 0 && inst->HasPartialWriteInput()", 1566);
        value = ((Inst * (*)()) fn_82BA0450)(inst);
        move = MakeMove(self, inst, wide);
        fn_82BA05E8(move, 1, value);
        if ((unsigned char)FLAGS_82BB8B88(inst).partial) {
            inst->inputs[inst->srcCount] = move;
        } else {
            inst->inputs[++inst->srcCount] = move;
            inst->flags |= 0x200;
        }

        index = self->nodes->count;
        move->stamp = index;
        node = NewNode_82BB8B88(self, move, index);
        move->flags &= ~0x20;
        node->localTemp = pw->localTemp;
        node->inputs = NewList_82BB8B88(self);
        node->outputs = NewList_82BB8B88(self);
        node->issueCycle = -1;
        node->topdownCount = 0;
        node->readyCycle = self->cycle;
        Append_82BB8B88(self->nodes, node);

        count = pw->inputs->count;
        for (i = 0; i < count; ++i) {
            Dep_82BB8B88 *old = Input(pw, i);
            Node_82BB8B88 *pred = old->pred;
            if (pred->inst == value && old->kind == 0) {
                Dep_82BB8B88 *dep;
                /* Redirect the old edge to the move, then link the move to the original user. */
                Node_82BB8B88 **succ = &old->succ;
                *succ = node;
                old->dist = fn_82BD3338(value, move, 0, 1, 0);
                Append_82BB8B88(node->inputs, old);
                SCHED_ASSERT_82BB8B88(pred->issueCycle + old->dist <= self->cycle,
                                      "pred->issue_cycle + old_dep->dist <= cur_cycle", 1639);
                dep = Allocate(self->context->scratchArena, sizeof(Dep_82BB8B88));
                dep->pred = node;
                succ = &dep->succ;
                *succ = pw;
                dep->kind = 0;
                dep->dist = fn_82BD3338(move, inst, 0, inst->srcCount, 0);
                SCHED_ASSERT_82BB8B88(dep->dist == 0, "new_dep->dist == 0", 1647);
                Append_82BB8B88(node->outputs, dep);
                *At_82BB8B88(pw->inputs, i) = dep;
                ++node->useRefCount;
                pw->readyCycle = self->cycle + dep->dist;
                ++pw->topdownCount;
                break;
            }
        }
        ++self->partialFixes;
        fn_82BD3128(self->target, (int)move);
        result = node;
    } else {
        return 0;
    }
done:
    return result;
}

static __forceinline unsigned char HasOperand(Instruction_82BB9428 *inst)
{
    return (unsigned char)inst->hasOperand;
}

void fn_82BB9428(Scheduler_82BB9428 *self, ScheduleNode_82BB9428 *sn)
{
    int cur_cycle;
    int priority;
    int *pReady_cycle = &sn->ready_cycle;

    if (sn->issue_cycle != -1)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "sn->issue_cycle == 0-1", SCHEDULE_FILE, 0x6f4);
    if (sn->topdown_count != 0)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "sn->topdown_count == 0", SCHEDULE_FILE, 0x6f5);
    {
        int ready = *pReady_cycle;
        int cycle = self->cycle;
        if (ready > cycle)
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "sn->ready_cycle <= cur_cycle", SCHEDULE_FILE,
                        0x6f6);
    }
    fn_82BB5528((Slots_82BB5528 *)self->slots, (Node_82BB5528 *)sn);
    cur_cycle = self->cycle;
    priority = sn->priority;
    (*pReady_cycle) = cur_cycle;
    sn->issue_cycle = cur_cycle;
    if (priority < self->priority)
        self->priority = priority;

    fn_82BB7F78((unsigned int)self, (int)sn);
    fn_82BB8578((int *)self, (int)sn);
    if (self->previous != 0) {
        Instruction_82BB9428 *inst = sn->inst;
        Instruction_82BB9428 *previous = self->previous->inst->previous;
        if (inst->vt->isControl(inst)) {
            Instruction_82BB9428 *branch = sn->inst->operands[1];
            if (branch->block == previous->block && branch != previous)
                fn_82BA05E8((XdkIRInst *)sn->inst, 1, (XdkIRInst *)previous);
        } else {
            inst = sn->inst;
            if (inst == previous && (unsigned char)inst->hasOperand) {
                ScheduleNode_82BB9428 *previousNode = self->previous;
                unsigned char hasOperand = HasOperand(sn->inst);
                Instruction_82BB9428 *value = previousNode->inst->operands[1];
                int slot;
                if (hasOperand) {
                    slot = inst->count;
                    inst->operands[slot] = value;
                } else {
                    slot = inst->count + 1;
                    inst->count = slot;
                    inst->operands[slot] = value;
                    inst->hasOperand = 1;
                }
            }
        }
    }
    if (sn->inst->vt->isControl(sn->inst))
        self->previous = sn;
    self->counters->vt->add(self->counters, sn->inst);
    ((void (*)())fn_82BD31A8)(self->counters, (Obj_82BD31A8 *)sn->inst);
    fn_82BB62E0((ScheduleState *)self->queue, (ScheduleNode *)sn);
}

extern void fn_82BC5538(void *, Win_82BB9628 *);

void fn_82BB9628(Obj_82BB9628 *p)
{
    unsigned int x;
    Win_82BB9628 *w;
    Win_82BB9628 *t;
    int off;
    Node_82BB9628 *n;
    Node_82BB9628 *nx;

    while ((x = ((unsigned int (*)())fn_82BB8B88)(p)) != 0) {
        fn_82BB9428((Scheduler_82BB9428 *)p, (ScheduleNode_82BB9428 *)x);
    }
    fn_82BB4FB0(p->f0c, (Group_82BB4FB0 *)p->f20);
    w = 0;
    off = 0;
    do {
        if (*(Slot_82BB9628 **)((char *)p->f20 + off) != 0) {
            t = (*(Slot_82BB9628 **)((char *)p->f20 + off))->w;
            *(Slot_82BB9628 **)((char *)p->f20 + off) = 0;
            fn_82BC5538(p->f10, t);
            t->flags = t->flags | 4;
            w = t;
        }
        off += 4;
    } while (off < 8);
    n = *(Node_82BB9628 **)((char *)p->f20 + 0x10);
    nx = n->next;
    while (nx != 0) {
        t = n->w;
        ((void (*)())fn_82BBFDD0)(n);
        fn_82BC5538(p->f10, t);
        t->flags = t->flags | 4;
        w = t;
        n = nx;
        nx = nx->next;
    }
    if (w != 0) {
        w->flags = w->flags & 0xfffffffb;
    }
    fn_82BB80E8((Obj_82BB80E8 *)p);
    if (fn_82BBFD48((NodeList_82BB6DE8 *)((char *)p + 0x24)) != 0) {
        do {
            if (fn_82BBFD48((NodeList_82BB6DE8 *)((char *)p + 0x3c)) != 0) {
                return;
            }
            fn_82BB80E8((Obj_82BB80E8 *)p);
        } while (fn_82BBFD48((NodeList_82BB6DE8 *)((char *)p + 0x24)) != 0);
    }
}

static __forceinline Node_82BB9760 **nodeAt_82BB9760(Nodes_82BB9760 *v, unsigned i)
{
    if (i < v->count)
        return &v->data[i];
    return ((Node_82BB9760 * *(*)()) fn_82BC0088)(v, i);
}

static __forceinline unsigned char childAt_82BB9760(Blocks_82BB9760 *v, unsigned i, Block_82BB9760 **out)
{
    if (i + 1 > v->count)
        return 0;
    *out = v->data[i];
    return 1;
}

static __forceinline unsigned live_82BB9760(unsigned *bits, unsigned operand)
{
    return (bits[(operand >> 5) + 2] >> (operand & 31)) & 1;
}

void fn_82BB9760(Sched_82BB9760 *s, Block_82BB9760 *blk)
{
    unsigned *dst, *src;
    unsigned i;
    int j, count;
    Node_82BB9760 *node;
    Inst_82BB9760 *inst, *last;
    Stats_82BB9760 *stats;
    Block_82BB9760 *child;

    fn_82BB6DE8((Scheduler_82BB6DE8 *)s, (XdkBasicBlock *)blk);
    fn_82BB7C70((Obj_82BB7C70 *)s);
    dst = s->live;
    src = blk->liveIn;
    for (i = 0; i < dst[0]; i++)
        dst[i + 2] = src[i + 2];

    for (i = 0; i < s->inputs->count; i++) {
        inst = (*nodeAt_82BB9760(s->inputs, i))->inst;
        if ((unsigned char)(inst->flags >> 6 & 1)) {
            if (!live_82BB9760(blk->liveIn, inst->operand))
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "blk->liveIn->get(inst->GetOperand(0))",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                            "\\compiler\\opt\\sched.cpp",
                            0x4f7);
            if (live_82BB9760(blk->liveOut, inst->operand))
                (*nodeAt_82BB9760(s->inputs, i))->uses++;
        }
    }
    s->reset->vt[0](s->reset);
    stats = s->stats;
    stats->a = 0;
    stats->b = 0;
    stats->start = 0;
    stats->end = -1;
    s->cycle = 0;
    s->slots = 0;
    s->count = 0;
    count = s->nodes->count;
    for (j = 0; j < count; j++) {
        node = *nodeAt_82BB9760(s->nodes, j);
        if (node->dependencies == 0)
            fn_82BB5C08((Sched_82BB5C08 *)s, (SchedNode_82BB5C08 *)node);
    }
    last = 0;
    for (inst = s->block->first; inst->next != 0; inst = (Inst_82BB9760 *)inst->next) {
        if (inst->flags & 1) {
            if (!inst->vt->isFirst(inst) && !inst->vt->isSecond(inst) && !inst->vt->getTarget(inst)) {
                ((void (*)())fn_82BBFDD0)(inst);
            } else if (inst->vt->getTarget(inst)) {
                last = inst;
                inst->flags |= 4;
            } else {
                inst->flags &= ~4u;
            }
        }
    }
    if (last)
        last->flags &= ~4u;

    while (!fn_82BBFD48((NodeList_82BB6DE8 *)s->pending))
        fn_82BB9628((Obj_82BB9628 *)s);
    if (s->stats->end >= s->stats->start) {
        child = 0;
        for (i = 0; childAt_82BB9760(blk->children, i, &child); i++)
            child->marked = 1;
    }
    fn_82BB8880((int)s);
}

extern void fn_82BB1BE8(Program_82BB9AE8 *program, int reg);
extern void fn_82BCFB88(Program_82BB9AE8 *program);

static __forceinline unsigned int *HeapAlloc_82BB9AE8(Scheduler_82BB9AE8 *self, unsigned int size)
{
    unsigned int heap = self->context->heap;
    unsigned int *block = ((unsigned int *(*)())fn_82B7BD28)(heap, size);
    *block = heap;
    return block + 1;
}

static __forceinline void HeapFree_82BB9AE8(void *object)
{
    unsigned int *block = (unsigned int *)object - 1;
    ((void (*)())fn_82B7BEB0)(*block, block);
}

static __forceinline void *NewSet_82BB9AE8(Scheduler_82BB9AE8 *self)
{
    void *set = HeapAlloc_82BB9AE8(self, 0x14);
    if (set != 0) {
        fn_82BA03B8(set, self->context->heap);
    } else {
        set = 0;
    }
    return set;
}

static __forceinline Queue_82BB9AE8 *NewQueue_82BB9AE8(Scheduler_82BB9AE8 *self)
{
    Queue_82BB9AE8 *queue = (Queue_82BB9AE8 *)HeapAlloc_82BB9AE8(self, 0x24);
    Queue_82BB9AE8 *result;
    if (queue != 0) {
        fn_82BBFDF0((NodeList_82BB6DE8 *)&queue->list);
        queue->head = 0;
        queue->tail = 0;
        result = queue;
    } else {
        result = 0;
    }
    return result;
}

void fn_82BB9AE8(Scheduler_82BB9AE8 *self, Program_82BB9AE8 *program)
{
    void *nodes;
    Range_82BB9AE8 *range;
    Block_82BB9AE8 *block;
    int reg;
    void **waitSlot;

    self->program = program;
    self->context = program->context;
    nodes = HeapAlloc_82BB9AE8(self, 0x20);
    if (nodes != 0) {
        nodes = ((void *(*)())fn_82BB5EF0)(nodes, self->context->heap);
    } else {
        nodes = 0;
    }
    self->nodes = nodes;
    range = (Range_82BB9AE8 *)HeapAlloc_82BB9AE8(self, 0x14);
    if (range != 0) {
        range->start = 0;
        range->end = 0;
        range->count = 0;
        range->last = -1;
    } else {
        range = 0;
    }
    self->range = range;
    self->readySet = NewSet_82BB9AE8(self);
    waitSlot = &self->waitSet;
    *waitSlot = NewSet_82BB9AE8(self);
    self->queue = NewQueue_82BB9AE8(self);
    self->registers =
        ((int *(*)())fn_82BA0FD8)(self->context->target->registerCount, self->context->heap);
    self->totalCycles = 0;
    self->maxLocalRegister = -1;
    self->partialWrites = 0;
    self->partialFixes = 0;
    self->unk8C = 0;
    self->unk90 = 0;
    fn_82BB5630((Scheduler_82BB5630 *)self);
    fn_82BB6580((Sched_82BB6580 *)self);
    fn_82BB68B0((P_82BB68B0 *)self);
    for (block = self->program->blocks; (int)block->next != 0; block = block->next) {
        if (fn_82BBFE28(&block->instructions) > 2) {
            fn_82BB9760((Sched_82BB9760 *)self, (Block_82BB9760 *)block);
            self->totalCycles += self->blockCycles;
        }
    }
    for (reg = 0; reg <= self->maxLocalRegister; reg++) {
        fn_82BB1BE8(self->program, reg);
    }
    fn_82BA02A8((XdkIRContext *)self->context, "Scheduler : Total cycles %d\n", self->totalCycles);
    if (self->maxLocalRegister >= 0) {
        fn_82BA02A8((XdkIRContext *)self->context, "Scheduler : Max local register %d\n",
                    self->maxLocalRegister);
    }
    fn_82BA02A8((XdkIRContext *)self->context, "Scheduler : Total partial writes %d fix %d\n",
                self->partialWrites, self->partialFixes);
    fn_82BCFB88(program);
    if (self->registers != 0) {
        HeapFree_82BB9AE8(self->registers);
    }
    if (self->queue != 0) {
        ((void (*)())fn_82BB6528)(self->queue, 1);
    }
    if (*waitSlot != 0) {
        ((void (*)())fn_82BC6DC0)(*waitSlot, 1);
    }
    if (self->readySet != 0) {
        ((void (*)())fn_82BC6DC0)(self->readySet, 1);
    }
    if (self->range != 0) {
        HeapFree_82BB9AE8(self->range);
    }
    if (self->nodes != 0) {
        HeapFree_82BB9AE8(self->nodes);
    }
}

extern unsigned int *auStack_5c;
extern unsigned int *auStack_74;
extern unsigned int *auStack_8c;
extern unsigned int *auStack_b0;
extern int fn_82BA1048();

void fn_82BB9DD0(unsigned __int64 param_1)

{
    unsigned char cVar1;

    struct {
        unsigned char b0[4];
        unsigned char gap[32];
        unsigned char a[24], b[24], c[76];
    } stack;

    ((int (*)())fn_82BBFDF0)(stack.a);
    ((int (*)())fn_82BBFDF0)(stack.b);
    ((int (*)())fn_82BBFDF0)(stack.c);
    ((int (*)())fn_82BB9AE8)(stack.b0, param_1);
    cVar1 = fn_82BA1048(param_1);
    if (cVar1 == '\0') {
        ((int (*)())fn_82AB15D0)(
            0, "Assertion failed: %s (%s:%u)", "this->Validate()",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
            0x1eb);
    }
    return;
}
