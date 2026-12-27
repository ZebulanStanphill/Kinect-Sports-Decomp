#include "xdk/ucode_ir.h"

typedef XdkIRInst Inst;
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

static __forceinline Node_82BB8B88 *NewNode(Scheduler_82BB8B88 *self, Inst *inst, int index)
{
    Node_82BB8B88 *node = Allocate(self->context->scratchArena, sizeof(Node_82BB8B88));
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

static __forceinline XdkPtrList *NewList(Scheduler_82BB8B88 *self)
{
    XdkPtrList *list = Allocate(self->context->scratchArena, sizeof(XdkPtrList));
    if (list) {
        fn_82BA03B8(list, self->context->scratchArena);
        return list;
    }
    return 0;
}

static __forceinline void Append(XdkPtrList *list, void *item)
{
    *fn_82BC0088(list, list->count) = item;
}

static __forceinline void **At(XdkPtrList *list, unsigned int index)
{
    return index < list->count ? &list->items[index] : fn_82BC0088(list, index);
}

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

#define FLAGS(inst) (*(InstFlags_82BB8B88 *)&(inst)->flags)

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

extern const OpcodeInfo_82BB8B88 lbl_8316FF50[];
extern const XdkSwizzle lbl_820E0044[];
extern Inst *fn_82BA0450(Inst *);
extern void fn_82BA05E8(Inst *, int, Inst *);
extern unsigned char fn_82BB4F18(Slots_82BB8B88 *, Inst *);
extern void fn_82BB5308(Slots_82BB8B88 *, Node_82BB8B88 *);
extern Node_82BB8B88 *fn_82BB5CB0(Scheduler_82BB8B88 *, unsigned char *);
extern unsigned char fn_82BB6200(Inst *, Inst *);
extern void fn_82BB8248(Scheduler_82BB8B88 *, Node_82BB8B88 *);
extern unsigned char fn_82BBFD48(NodeList_82BB8B88 *);
extern void fn_82BBFDD0(Node_82BB8B88 *);
extern void fn_82BBFE50(NodeList_82BB8B88 *, Node_82BB8B88 *);
extern void fn_82BC2438(Inst *, Inst *);
extern Inst *fn_82BC24F0(int, XdkIRContext *);
extern void fn_82BC31C8(Inst *, int, int, unsigned char);
extern unsigned char fn_82BC32F0(Inst *);
extern void fn_82BD3128(Target_82BB8B88 *, Inst *);
extern void fn_82BD31A8(Target_82BB8B88 *, Inst *);

static __forceinline int GetChannel(Inst *inst, int operand, int channel)
{
    return ((InstVtbl_82BB8B88 *)inst->vt)->getChannel(inst, operand, channel);
}

static __forceinline unsigned char HasAlternate(Inst *inst)
{
    return (unsigned char)lbl_8316FF50[inst->opcode].paired && lbl_8316FF50[inst->opcode].alternate != 0;
}

static __forceinline Dep_82BB8B88 *Input(Node_82BB8B88 *node, int i)
{
    return *At(node->inputs, i);
}

static __forceinline Inst *MakeMove(Scheduler_82BB8B88 *self, Inst *inst, unsigned char useWide)
{
    Inst *move;
    int i;
    move = useWide ? fn_82BC24F0(102, self->context) : fn_82BC24F0(49, self->context);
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
            fn_82BB6200(self->lastMove->inst, candidate)) {
            fn_82BBFDD0(sn);
            fn_82BB8248(self, sn);
            fn_82BB5308(self->slots, self->lastMove);
            sn = self->ready.next;
            continue;
        }
        if (sn->useRefCount > 0 && (unsigned char)FLAGS(candidate).partial) {
            Inst *input = fn_82BA0450(candidate);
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
            SCHED_ASSERT(def, "pdef_sn != 0", 1496);
            if (((unsigned char)FLAGS(input).global && (unsigned char)FLAGS(input).active && sn->localTemp) ||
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
                fn_82BBFDD0(sn);
                return sn;
            }
        } else if (self->target->vt->canPair(self->target) && HasAlternate(candidate)) {
            int x, y;
            unsigned char mode;
            fn_82BD31A8(self->target, candidate);
            x = GetChannel(candidate, 1, 0);
            y = GetChannel(candidate, 2, 0);
            mode = fn_82BC32F0(candidate);
            if (self->target->vt->canIssue(self->target, candidate) && fn_82BB4F18(self->slots, candidate)) {
                fn_82BD3128(self->target, candidate);
                fn_82BBFDD0(sn);
                result = sn;
                goto done;
            }
            fn_82BC31C8(candidate, x, y, mode);
            fn_82BD3128(self->target, candidate);
        }
    tryLater:
        tried = sn;
        sn = sn->next;
        fn_82BBFDD0(tried);
        fn_82BBFE50(&self->tried, tried);
    }

    /* No candidate issued. Split a partial write by inserting a move. */
    if (!fn_82BBFD48(&self->ready) && (pw = fn_82BB5CB0(self, &wide)) != 0) {
        fn_82BBFDD0(pw);
        inst = pw->inst;
        SCHED_ASSERT(pw->useRefCount > 0 && (unsigned char)FLAGS(inst).partial,
                     "pw_sn->use_ref_count > 0 && inst->HasPartialWriteInput()", 1566);
        value = fn_82BA0450(inst);
        move = MakeMove(self, inst, wide);
        fn_82BA05E8(move, 1, value);
        if ((unsigned char)FLAGS(inst).partial) {
            inst->inputs[inst->srcCount] = move;
        } else {
            inst->inputs[++inst->srcCount] = move;
            inst->flags |= 0x200;
        }

        index = self->nodes->count;
        move->stamp = index;
        node = NewNode(self, move, index);
        move->flags &= ~0x20;
        node->localTemp = pw->localTemp;
        node->inputs = NewList(self);
        node->outputs = NewList(self);
        node->issueCycle = -1;
        node->topdownCount = 0;
        node->readyCycle = self->cycle;
        Append(self->nodes, node);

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
                Append(node->inputs, old);
                SCHED_ASSERT(pred->issueCycle + old->dist <= self->cycle,
                             "pred->issue_cycle + old_dep->dist <= cur_cycle", 1639);
                dep = Allocate(self->context->scratchArena, sizeof(Dep_82BB8B88));
                dep->pred = node;
                succ = &dep->succ;
                *succ = pw;
                dep->kind = 0;
                dep->dist = fn_82BD3338(move, inst, 0, inst->srcCount, 0);
                SCHED_ASSERT(dep->dist == 0, "new_dep->dist == 0", 1647);
                Append(node->outputs, dep);
                *At(pw->inputs, i) = dep;
                ++node->useRefCount;
                pw->readyCycle = self->cycle + dep->dist;
                ++pw->topdownCount;
                break;
            }
        }
        ++self->partialFixes;
        fn_82BD3128(self->target, move);
        result = node;
    } else {
        return 0;
    }
done:
    return result;
}
