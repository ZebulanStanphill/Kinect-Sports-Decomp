extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern unsigned char fn_82BD32C0(void *inst);
extern unsigned char fn_82BD32F8(void *inst);

#define SCHED_FILE                                                                                           \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                            \
    "compiler\\opt\\sched.cpp"

#define SCHED_ASSERT_TEXT(e, text, line)                                                                     \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, SCHED_FILE, line)

enum {
    TP_NORMAL = 0,
    SP_NORMAL = 1,
    TP_NOYIELD = 2,
    SP_NOYIELD = 3
};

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
                        SCHED_ASSERT_TEXT(disabler_tail->sibling == 0, "disabler_tail->sibling == 0", 0x1ac);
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
                        SCHED_ASSERT_TEXT(disabler_tail->sibling == 0, "disabler_tail->sibling == 0", 0x1c2);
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
