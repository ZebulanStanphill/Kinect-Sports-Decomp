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

extern void fn_82AB15D0(int level, const char *format, ...);
extern Dependency **fn_82BC0088(DependencyList *list, unsigned int index);
extern unsigned char fn_82BD3260(Instruction *instruction);

#define SCHED_ASSERT(text, line)                                                                             \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text,                                                     \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"                  \
                "\\compiler\\opt\\sched.cpp",                                                                \
                line)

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
            SCHED_ASSERT("cur_state != SP_NOYIELD", 0x15e);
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
                            SCHED_ASSERT("yield_disabler", 0x16b);
                        }
                        if (state->yieldDisabler->issueCycle <= pred->issueCycle) {
                            SCHED_ASSERT("yield_disabler->issue_cycle > pred->issue_cycle", 0x16c);
                        }
                        if (state->yieldDisabler->issueCycle <= state->yieldCycle) {
                            SCHED_ASSERT("yield_disabler->issue_cycle > yield_cycle", 0x16d);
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
