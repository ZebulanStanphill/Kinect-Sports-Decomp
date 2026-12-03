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

extern int *fn_82B7C438(Compiler_82BB6580 *, int);
extern int fn_82BD3440(int, int *);
extern void fn_82BD34A0(int, int, int *);
extern Inst_82BB6580 *fn_82BA0450(Inst_82BB6580 *);
extern unsigned char fn_82BABD38(Inst_82BB6580 *);
extern void fn_82BA02A8(Compiler_82BB6580 *, const char *, int, int);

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

        fn_82BA02A8(self->compiler, "Scheduler : %d out of %d instructions are marked global\n", global_count,
                    total_count);
        self->compiler->free_fn(self->compiler->free_ctx, uf);
    }
}
