#include "xdk/ucode_ir.h"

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

extern const void *lbl_820E0214[];
extern void **fn_82B7BD28(void *, unsigned int);
extern void fn_82BA03B8(XdkPtrList *, void *);
extern void **fn_82BC0088(XdkPtrList *, unsigned int);
extern int fn_82BD3338(Inst *, Inst *, int, int, int);
extern void fn_82AB15D0(void *, const char *, const char *, const char *, int);
#define SCHED_FILE                                                                                           \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"                                                \
    "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp"
#define SCHED_ASSERT(test, expr, line)                                                                       \
    do {                                                                                                     \
        if (!(test))                                                                                         \
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, SCHED_FILE, line);                          \
    } while (0)

static __forceinline void *Allocate(void *heap, unsigned int size)
{
    void **p = fn_82B7BD28(heap, size + sizeof(void *));
    *p = heap;
    return p + 1;
}

static __forceinline Node_82BB6DE8 *NewNode(Scheduler_82BB6DE8 *self, Inst *inst, int index)
{
    Node_82BB6DE8 *node = Allocate(self->context->scratchArena, sizeof(Node_82BB6DE8));
    if (node) {
        node->prev = 0;
        node->next = 0;
        node->vt = lbl_820E0214;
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
        fn_82BA03B8(list, self->context->scratchArena);
        return list;
    }
    return 0;
}

static __forceinline void **At(XdkPtrList *list, unsigned int index)
{
    return index < list->count ? &list->items[index] : fn_82BC0088(list, index);
}

static __forceinline void Append(XdkPtrList *list, void *item)
{
    *At(list, list->count) = item;
}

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

typedef int (*CompareReg)(Inst *, Inst *);
typedef int (*HashReg)(Inst *);

typedef struct RegTable_82BB6DE8 {
    unsigned int size;
    unsigned int count;
    XdkPtrList **buckets;
    CompareReg compare;
    HashReg hash;
    void *heap;
} RegTable_82BB6DE8;

extern const VRegProps_82BB6DE8 lbl_820E7F98[];
extern void fn_82B7BEB0(void *, void *);
extern void fn_82BAF3D8(RegTable_82BB6DE8 *, void *, CompareReg, HashReg, int);
extern int fn_82BB5470(Inst *, Inst *);
extern int fn_82BB54A0(Inst *);
extern unsigned char fn_82BB5E00(Inst *);
extern Node_82BB6DE8 *fn_82BB6C20(Scheduler_82BB6DE8 *, Inst *);
extern unsigned char fn_82BBFD48(NodeList_82BB6DE8 *);
extern void fn_82BBFDF0(NodeList_82BB6DE8 *);
extern void fn_82BBFE50(NodeList_82BB6DE8 *, Node_82BB6DE8 *);
extern Inst *fn_82BC0340(RegTable_82BB6DE8 *, Inst *);
extern void fn_82BC0400(RegTable_82BB6DE8 *, Inst *);
extern void fn_82BC04C0(RegTable_82BB6DE8 *, Inst *);
extern void fn_82BC05A8(RegTable_82BB6DE8 *);
extern unsigned char fn_82BD3228(Inst *);
extern unsigned char fn_82BD3260(Inst *);
extern unsigned char fn_82BD32C0(Inst *);
extern unsigned char fn_82BD32F8(Inst *);

static __forceinline unsigned char IsTemp(Inst *inst)
{
    return inst->destCount != 0 && !(unsigned char)FLAGS(inst).flag1 && lbl_820E7F98[inst->type[0]].temp != 0;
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

static __forceinline void AddConstraint(Scheduler_82BB6DE8 *self, Node_82BB6DE8 *pred, Node_82BB6DE8 *succ,
                                        Inst *from)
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
            SCHED_ASSERT(!fn_82BB5E00(inst), "!inst->DefIsLocalTemp()", 882);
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
        sn->localTemp = fn_82BB5E00(inst);
        sn->inputs = NewList(self);
        sn->outputs = NewList(self);
        for (j = 1; j <= inst->srcCount; ++j) {
            Inst *predInst;
            Node_82BB6DE8 *pred;
            Dep_82BB6DE8 *dep;
            SCHED_ASSERT((int)inst->inputs[j], "inst->GetParm(j)", 905);
            predInst = inst->inputs[j];
            if (!VT(predInst)->phi(predInst) && predInst->owningBlock == self->block) {
                SCHED_ASSERT(predInst->stamp < count, "pred_inst->GetVisited() < num_nodes", 914);
                pred = *At(self->nodes, predInst->stamp);
                SCHED_ASSERT(pred->inst == predInst, "pred_sn->inst == pred_inst", 916);
            } else {
                pred = fn_82BB6C20(self, predInst);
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
                dep->special = fn_82BD3260(source);
            } else {
                dep->special = 0;
            }
            Link(pred, sn, dep);
            if (VT(inst)->test48(inst) && (unsigned char)FLAGS(inst).partial && j == inst->srcCount) {
                Inst *src;
                Node_82BB6DE8 *srcNode;
                Dep_82BB6DE8 *extra;
                SCHED_ASSERT(j > 1, "j > 1", 944);
                src = inst->inputs[1];
                SCHED_ASSERT(src->stamp < count, "src_parm->GetVisited() < num_nodes", 947);
                srcNode = *At(self->nodes, src->stamp);
                SCHED_ASSERT(srcNode->inst == src, "src_sn->inst == src_parm", 949);
                extra = Allocate(self->context->scratchArena, sizeof(Dep_82BB6DE8));
                extra->pred = pred;
                extra->succ = srcNode;
                extra->kind = 4;
                extra->dist = fn_82BD3338(predInst, src, 0, 0, 4);
                *fn_82BC0088(pred->outputs, pred->outputs->count) = extra;
                Append(srcNode->inputs, extra);
            }
        }
        if (VT(inst)->test38(inst))
            fn_82BBFE50(&pending, sn);
        if (count == limit) {
            for (i = count - 1; i >= 0; --i) {
                Node_82BB6DE8 *pred = *At(self->nodes, i);
                Inst *from = pred->inst;
                if (!(unsigned char)FLAGS(from).flag1)
                    AddOrder(self, pred, sn, from, inst, 0, 1);
            }
        } else if (count > limit) {
            XdkPtrList *nodes = self->nodes;
            unsigned int last = count - 1;
            Node_82BB6DE8 *pred = *(last < nodes->count ? nodes->items + last : fn_82BC0088(nodes, last));
            Inst *from = pred->inst;
            if (!VT(from)->test38(from))
                AddOrder(self, pred, sn, from, inst, 0, 1);
        }
        Append(self->nodes, sn);
        ++count;
    }

    SCHED_ASSERT(count == self->nodes->count, "num_nodes == local_nodes->Size()", 1010);
    /* Track later writes in reverse order to add output and anti-dependencies. */
    if (needOrder) {
        RegTable_82BB6DE8 *table = NewRegTable(self);
        Node_82BB6DE8 *nextA = 0;
        Node_82BB6DE8 *nextB = 0;
        for (i = count - 1; i >= 0; --i) {
            Node_82BB6DE8 *sn = *At(self->nodes, i);
            Inst *current = sn->inst;
            int j;
            if (fn_82BD3228(current)) {
                Inst *out = fn_82BC0340(table, current);
                if (out) {
                    Node_82BB6DE8 *succ;
                    SCHED_ASSERT(out->stamp < count, "succ_inst->GetVisited() < num_nodes", 1060);
                    succ = *At(self->nodes, out->stamp);
                    SCHED_ASSERT(succ->inst == out, "succ_sn->inst == succ_inst", 1062);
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
                        SCHED_ASSERT(out->stamp < count, "succ_inst->GetVisited() < num_nodes", 1116);
                        succ = *At(self->nodes, out->stamp);
                        SCHED_ASSERT(succ->inst == out, "succ_sn->inst == succ_inst", 1118);
                        AddOrder(self, sn, succ, current, out, j, 2);
                    }
                }
            }
            if (VT(current)->test18(current) && nextB)
                AddConstraint(self, sn, nextB, current);
            if (VT(current)->test14(current) && nextA)
                AddConstraint(self, sn, nextA, current);
            if (fn_82BD3260(current) && !fn_82BBFD48(&pending)) {
                Node_82BB6DE8 *succ;
                for (succ = pending.next; (int)succ->next; succ = succ->next)
                    AddConstraint(self, sn, succ, current);
            }
        }
        if (table) {
            void **header;
            fn_82BC05A8(table);
            header = (void **)table - 1;
            fn_82B7BEB0(*header, header);
        }
    }
}
