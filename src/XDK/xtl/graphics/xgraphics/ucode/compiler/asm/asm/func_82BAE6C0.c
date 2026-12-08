typedef struct Inst_82BAE6C0 {
    unsigned char pad0[0x34];
    int kind;   /* 0x34 */
    int source; /* 0x38 */
    unsigned char pad3c[0x50 - 0x3c];
    int opcode; /* 0x50 */
    unsigned char pad54[0x80 - 0x54];
    unsigned int mask; /* 0x80 */
} Inst_82BAE6C0;

typedef struct Asm_82BAE6C0 {
    unsigned char pad0[0xc];
    int context;                      /* 0x0c */
    unsigned char *target;            /* 0x10 */
    unsigned char block[0x7c - 0x14]; /* 0x14 */
    unsigned char flag;               /* 0x7c */
} Asm_82BAE6C0;

extern unsigned int lbl_820DF0C4;
extern float lbl_820DFA04;

extern Inst_82BAE6C0 *fn_82BA92B0(void *node);
extern Inst_82BAE6C0 *fn_82BC24F0(int kind, int context);
extern void fn_82BC34D8(Inst_82BAE6C0 *inst, unsigned char *target, int mode, float a, float b, float c,
                        float d);
extern void fn_82BC5538(Asm_82BAE6C0 *self, Inst_82BAE6C0 *inst);
extern void fn_82BABEF0(void *node, void *block, unsigned char flag);

void fn_82BAE6C0(Asm_82BAE6C0 *self, void *node)
{
    Inst_82BAE6C0 *src;
    Inst_82BAE6C0 *inst;
    if (*self->target == 0) {
        int source;
        src = fn_82BA92B0(node);
        inst = fn_82BC24F0(0x5a, self->context);
        source = src->source;
        inst->opcode = 0;
        inst->mask = lbl_820DF0C4;
        inst->source = source;
        inst->kind = 3;
        fn_82BC34D8(inst, self->target, 1, lbl_820DFA04, lbl_820DFA04, lbl_820DFA04, lbl_820DFA04);
        fn_82BC5538(self, inst);
    }
    fn_82BABEF0(node, self->block, self->flag);
}
