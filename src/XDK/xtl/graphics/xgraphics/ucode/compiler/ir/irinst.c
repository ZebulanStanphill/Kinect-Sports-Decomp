#define IRINST_FILE                                                                                      \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\irinst."   \
    "cpp"

#define IR_ASSERT_TEXT(e, text, line)                                                                    \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, IRINST_FILE, line)

typedef struct Reg_82BC2580 {
    char pad00[0xc];
    int usage; /* 0x0c */
    int index; /* 0x10 */
    char pad14[0xc];
    int type; /* 0x20 */
} Reg_82BC2580;

typedef struct Inst_82BC2580 Inst_82BC2580;

typedef struct InstVtbl_82BC2580 {
    void *slots[5];
    unsigned char (*IsSourceSlot)(Inst_82BC2580 *self); /* 0x14 */
    void (*ResolveSource)(Inst_82BC2580 *self);         /* 0x18 */
} InstVtbl_82BC2580;

struct Inst_82BC2580 {
    InstVtbl_82BC2580 *vt; /* 0x000 */
    char pad04[0xc];
    int numDst; /* 0x010 */
    int numSrc; /* 0x014 */
    char pad18[4];
    Reg_82BC2580 *aRegs[7]; /* 0x01c */
    int aOperand[6];        /* 0x038 */
    int aOperandType[6];    /* 0x050 */
    char pad68[0x3b4 - 0x68];
    void *owningBlock; /* 0x3b4 */
};

typedef struct Entry_82BC27A0 {
    unsigned char pad0[7];
    unsigned char kind;
    unsigned char pad8[4];
} Entry_82BC27A0;

typedef struct Obj_82BC27A0 {
    unsigned char pad0[0x50];
    unsigned int index;
} Obj_82BC27A0;

typedef struct OpInfo_82BC2800 {
    unsigned int hi : 29;
    unsigned int b2 : 1;
    unsigned int lo : 2;
    int rest[12];
} OpInfo_82BC2800;

typedef struct Pair_82BC2800 {
    int a;
    int b;
} Pair_82BC2800;

typedef struct Inst_82BC2800 {
    void *vtable;         /* 0x000 */
    int f04;              /* 0x004 */
    int f08;              /* 0x008 */
    unsigned int f0c;     /* 0x00c */
    int f10;              /* 0x010 */
    int f14;              /* 0x014 */
    int op;               /* 0x018 */
    int f1c[6];           /* 0x01c */
    int f34;              /* 0x034 */
    int f38[6];           /* 0x038 */
    int f50[6];           /* 0x050 */
    int pad68[6];         /* 0x068 */
    unsigned int f80[6];  /* 0x080 */
    unsigned char f98[6]; /* 0x098 */
    unsigned char f9e[6]; /* 0x09e */
    unsigned char fa4;    /* 0x0a4 */
    char pada5[0x23];
    int fc8[6];            /* 0x0c8 */
    int fe0[2];            /* 0x0e0 */
    int fe8[32];           /* 0x0e8 */
    int f168;              /* 0x168 */
    int f16c[32][4];       /* 0x16c */
    int pad36c[4];         /* 0x36c */
    int f37c;              /* 0x37c */
    Pair_82BC2800 f380[4]; /* 0x380 */
    int f3a0[4];           /* 0x3a0 */
    unsigned int f3b0;     /* 0x3b0 */
} Inst_82BC2800;

#include "xdk/ucode_ir.h"

typedef struct S {
    char pad[0x18];
    int x18;
} S;

typedef struct Caps_82BC2EF0 {
    char pad0[0x860];
    unsigned char extended;
} Caps_82BC2EF0;

typedef struct Compiler_82BC2EF0 {
    char pad0[0xab0];
    Caps_82BC2EF0 *caps;
} Compiler_82BC2EF0;
typedef struct Instruction_82BC2FA8 Instruction_82BC2FA8;

struct Instruction_82BC2FA8 {
    int (**vtable)(Instruction_82BC2FA8 *);
    int unused4;
    Instruction_82BC2FA8 *next; /* 0x8 */
    char pad[8];
    int inputCount; /* 0x14 */
    char pad18[0xcc];
    unsigned int flags;              /* 0xe4 */
    Instruction_82BC2FA8 *inputs[1]; /* 0xe8 */
};

typedef struct IRInst_82BC3070 {
    char pad0[0x10];
    int f10; /* 0x10 */
    char pad14[0x38 - 0x14];
    int f38; /* 0x38 */
    char pad3c[0x50 - 0x3c];
    int opcode; /* 0x50 */
    char pad54[0xe4 - 0x54];
    unsigned int flags; /* 0xe4 */
} IRInst_82BC3070;
struct N_82BC30C0;

typedef struct {
    char pad[0x44];
    unsigned char (*f44)(struct N_82BC30C0 *);
} Vt_82BC30C0;

typedef struct N_82BC30C0 {
    Vt_82BC30C0 *vt;
    char pad[0xb4 - 4];
    int cache;
    char pad2[0xec - 0xb8];
    int next;
} N_82BC30C0;

typedef struct Info_82BC3138 {
    int pad0[8];
    int offset; /* 0x20 */
    int count;  /* 0x24 */

} Info_82BC3138;

typedef struct Compiler_82BC3138 {
    char pad0[0x568];
    void *program; /* 0x568 */
    char pad56c[0x600 - 0x56c];
    void *object; /* 0x600 */
} Compiler_82BC3138;

typedef struct Inst_82BC3138 {
    char pad0[0xa8];
    int base;  /* 0xa8 */
    int index; /* 0xac */
    char padb0[0x3b8 - 0xb0];
    Compiler_82BC3138 *compiler; /* 0x3b8 */
} Inst_82BC3138;

#define IRINST_CPP                                                                                       \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\irinst."   \
    "cpp"
#define IR_ASSERT(e, line)                                                                               \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, IRINST_CPP, line)

#define OP_UNKNOWN 0
#define eOp (self->op)
#define GetArgNegate(i) (self->argNegate[i])

typedef struct OpInfo_82BC31C8 {
    int f0;
    int swappedOp; /* 0x04 */
    int rest[11];
} OpInfo_82BC31C8;
typedef struct Inst_82BC31C8 Inst_82BC31C8;

typedef struct InstVtbl_82BC31C8 {
    void *vf00;
    int (*GetSourceCount)(Inst_82BC31C8 *);
} InstVtbl_82BC31C8;

struct Inst_82BC31C8 {
    InstVtbl_82BC31C8 *vt;
    char pad04[0x14];
    int op; /* 0x18 */
    char pad1c[0x68];
    unsigned char swizzle0[4]; /* 0x84 */
    unsigned char swizzle1[4]; /* 0x88 */
    char pad8c[0xc];
    unsigned char argNegate[3]; /* 0x98 */
};

#define IR_ASSERT_82BC32F0(e, line)                                                                      \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                   \
                "e:\\xenon\\xdk-main-"                                                                   \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\irinst.cpp",       \
                line)

typedef struct OpInfo_82BC32F0 {
    int f0;
    int swappedOp; /* 0x04 */
    int rest[11];
} OpInfo_82BC32F0;

typedef struct Inst_82BC32F0 {
    char pad00[0x18];
    int op; /* 0x18 */
    char pad1c[0x98 - 0x1c];
    unsigned char argNegate[3]; /* 0x98 */
} Inst_82BC32F0;

typedef struct Context_82BC33B0 {
    char pad000[0x560];
    int nextId; /* 0x560 */
} Context_82BC33B0;

typedef struct Inst_82BC33B0 {
    void *vtable; /* 0x000 */
    int f04;      /* 0x004 */
    int f08;      /* 0x008 */
    int pad0c[3];
    int op; /* 0x018 */
    int pad1c[49];
    int id;    /* 0x0e0 */
    int flags; /* 0x0e4 */
    int pade8[165];
    int f37c; /* 0x37c */
    int pad380[13];
    int f3b4;              /* 0x3b4 */
    Context_82BC33B0 *ctx; /* 0x3b8 */
    int f3bc;              /* 0x3bc */
} Inst_82BC33B0;

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

unsigned char fn_82BC2580(Inst_82BC2580 *self)
{
    int i;

    for (i = 0; i < self->numDst; i++) {
        IR_ASSERT_TEXT(self->aRegs[i], "aRegs[i]", 0x88);
        IR_ASSERT_TEXT(self->aOperandType[i] == self->aRegs[i]->type,
                       "aOperandType[i] == aRegs[i]->GetType()", 0x89);
        IR_ASSERT_TEXT(
            self->aOperand[i] == self->aRegs[i]->index || self->aOperand[i] == self->aRegs[i]->usage,
            "( aOperand[i] == aRegs[i]->GetIndex() ) || ( aOperand[i] == aRegs[i]->GetUsage() )", 0x8b);
        self->vt->IsSourceSlot(self);
    }
    for (i = 1; i < self->numSrc + self->numDst; i++) {
        IR_ASSERT_TEXT(self->aRegs[i], "aRegs[i]", 0x91);
        IR_ASSERT_TEXT(self->aOperandType[i] == self->aRegs[i]->type,
                       "aOperandType[i] == aRegs[i]->GetType()", 0x92);
        IR_ASSERT_TEXT(
            self->aOperand[i] == self->aRegs[i]->index || self->aOperand[i] == self->aRegs[i]->usage,
            "( aOperand[i] == aRegs[i]->GetIndex() ) || ( aOperand[i] == aRegs[i]->GetUsage() )", 0x94);
        if (!self->vt->IsSourceSlot(self))
            self->vt->ResolveSource(self);
    }
    IR_ASSERT_TEXT(self->owningBlock != 0, "owningBlock != 0", 0x99);
    return 1;
}

extern Entry_82BC27A0 lbl_820E7F98[];

int fn_82BC27A0(int *param_1, int param_2)
{
    Obj_82BC27A0 *o;
    unsigned int idx;
    unsigned char k;

    o = (Obj_82BC27A0 *)param_1[param_2 + 0x3a];
    if (o != 0) {
        idx = o->index;
    } else {
        idx = (unsigned int)param_1[param_2 + 0x14];
    }
    k = lbl_820E7F98[idx].kind;
    if (k != 1) {
        return k == 2;
    }
    return 2;
}

unsigned long _byteswap_ulong(unsigned long);

extern OpInfo_82BC2800 lbl_8316FF50[];

/* The swizzle constants are stored as byte selectors. The instruction copies four at a time. */
__declspec(align(4)) static const unsigned char initialSwizzle[] = {0, 1, 2, 3};
__declspec(align(4)) static const unsigned char lbl_820E3B04[] = {4, 5, 6, 7, 0, 0, 0, 0};
__declspec(align(4)) static const unsigned char lbl_820E3B0C[] = {1, 1, 1, 1};
__declspec(align(4)) static const unsigned char lbl_820E3B10[] = {0, 0, 0, 0, 3, 3, 3, 3};

void fn_82BC2800(Inst_82BC2800 *self)
{
    int i;
    int j;
    int k;
    unsigned int swzA;
    unsigned int swzB;

    self->f34 = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f38[0] = -1;
    self->f50[0] = 0x30;
    self->f80[0] = ((const unsigned int *)&lbl_820E3B04)[1];
    self->f3b0 = ((const unsigned int *)&initialSwizzle)[0];
    swzA = ((const unsigned int *)&lbl_820E3B10)[1];
    swzB = ((const unsigned int *)&lbl_820E3B10)[0];
    self->f98[0] = 0;
    self->f9e[0] = 0;
    self->f1c[0] = 0;
    self->f0c = _byteswap_ulong(0);
    self->fc8[0] = 0;
    for (i = 1; i < 6; i++) {
        self->f38[i] = -1;
        self->f50[i] = 0x30;
        self->f80[i] = ((const unsigned int *)&initialSwizzle)[0];
        if ((unsigned char)lbl_8316FF50[self->op].b2) {
            if (i == 1) {
                self->f80[i] = swzA;
            } else {
                self->f80[i] = swzB;
            }
        }
        self->f98[i] = 0;
        self->f9e[i] = 0;
        self->f1c[i] = 0;
        self->fc8[i] = 0;
    }
    self->fa4 = 0;
    for (j = 0; j < 32; j++) {
        self->fe8[j] = 0;
        for (k = 0; k < 4; k++) {
            self->f16c[j][k] = 3;
        }
    }
    for (j = 0; j < 4; j++) {
        self->f380[j].a = 0;
        self->f380[j].b = 0;
        self->f3a0[j] = 0;
    }
}

void fn_82BC2958(int param_1, int param_2, int param_3)

{
    if (param_2 >= 6) {
        ((int (*)())fn_82AB15D0)(
            0, "Assertion failed: %s (%s:%u)", "arg < (5 + 1)",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\irinst.cpp",
            0xfb);
    }
    *(unsigned int *)((param_2 + 0x14) * 4 + param_1) = *(unsigned int *)(param_3 + 0x20);
    *(unsigned int *)((param_2 + 0xe) * 4 + param_1) = *(unsigned int *)(param_3 + 0xc);
    *(int *)((param_2 + 7) * 4 + param_1) = param_3;
    return;
}

extern const XdkKonst lbl_820E35F8;
extern const XdkSwizzle lbl_820E3B00;
extern const char lbl_82196F10[]; /* "false" */
extern void fn_82BA05E8(XdkIRInst *self, int arg, void *input);
extern void *fn_82BB0150(void *table, XdkKonst x);
extern void *fn_82BB0170(void *table, XdkKonst x, XdkKonst y);
extern void *fn_82BB0190(void *table, XdkKonst x, XdkKonst y, XdkKonst z);
extern void *fn_82BB01B0(void *table, XdkKonst x, XdkKonst y, XdkKonst z, XdkKonst w);
extern void *fn_82BB1A80(void *table, XdkKonst x);
extern void *fn_82BB1AA0(void *table, XdkKonst x, XdkKonst y);
extern void *fn_82BB1AC0(void *table, XdkKonst x, XdkKonst y, XdkKonst z);
extern void *fn_82BB1AE0(void *table, XdkKonst x, XdkKonst y, XdkKonst z, XdkKonst w);

static __forceinline unsigned char Equal(const XdkKonst *a, const XdkKonst *b)
{
    return a->by_name == b->by_name && a->value == b->value;
}

static __forceinline unsigned char Less(const XdkKonst *a, const XdkKonst *b)
{
    if (a->by_name != b->by_name)
        return a->by_name < b->by_name;
    return a->value < b->value;
}

void fn_82BC29D0(XdkIRInst *self, XdkCFG *shader, int arg, XdkKonst x, XdkKonst y, XdkKonst z, XdkKonst w)
{
    XdkSwizzle index = lbl_820E3B00;
    const XdkKonst *values[4] = {&x, &y, &z, &w};
    const XdkKonst *unique[4] = {&lbl_820E35F8, &lbl_820E35F8, &lbl_820E35F8, &lbl_820E35F8};
    XdkSwizzle order, output;
    XdkSwizzle inverse;
    int count = 0;
    int i, j;
    void *result;

    for (i = 0; i < 4; i++) {
        for (j = 0; j <= count; j++) {
            if (j == count) {
                unique[count] = values[i];
                index.channel[i] = count++;
                break;
            }
            if (Equal(unique[j], values[i])) {
                index.channel[i] = j;
                break;
            }
        }
    }

    /* Sort the unique keys in descending order and retain the original lane mapping. */
    order = lbl_820E3B00;
    for (i = 0; i < count; i++) {
        for (j = 0; j < count - i - 1; j++) {
            if (Less(unique[j], unique[j + 1])) {
                const XdkKonst *tmp = unique[j + 1];
                unsigned char lane;
                unique[j + 1] = unique[j];
                unique[j] = tmp;
                lane = order.channel[j + 1];
                order.channel[j + 1] = order.channel[j];
                order.channel[j] = lane;
            }
        }
    }

    for (i = 0; i < count; i++)
        inverse.channel[order.channel[i]] = i;
    for (i = 0; i < 4; i++)
        output.channel[i] = inverse.channel[index.channel[i]];

    if (self->ctx->inSsaForm) {
        result = 0;
        switch (count) {
        case 1:
            result = fn_82BB0150(shader->regs, *unique[0]);
            break;
        case 2:
            result = fn_82BB0170(shader->regs, *unique[0], *unique[1]);
            break;
        case 3:
            result = fn_82BB0190(shader->regs, *unique[0], *unique[1], *unique[2]);
            break;
        case 4:
            result = fn_82BB01B0(shader->regs, *unique[0], *unique[1], *unique[2], *unique[3]);
            break;
        default:
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, IRINST_FILE, 0x181);
            break;
        }
        fn_82BA05E8(self, arg, result);
    } else {
        result = 0;
        switch (count) {
        case 1:
            result = fn_82BB1A80(shader->regs, *unique[0]);
            break;
        case 2:
            result = fn_82BB1AA0(shader->regs, *unique[0], *unique[1]);
            break;
        case 3:
            result = fn_82BB1AC0(shader->regs, *unique[0], *unique[1], *unique[2]);
            break;
        case 4:
            result = fn_82BB1AE0(shader->regs, *unique[0], *unique[1], *unique[2], *unique[3]);
            break;
        default:
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, IRINST_FILE, 0x19a);
            break;
        }
        fn_82BC2958((int)self, arg, (int)result);
    }
    self->swizzle[arg] = output;
}

extern int fn_82BAFA10();
extern int fn_82BBFDD0();

void fn_82BC2DB0(int param_1)

{
    if (*(int *)(param_1 + 0x50) == 0xb) {
        fn_82BAFA10(*(unsigned int *)(*(int *)(*(int *)(param_1 + 0x3b8) + 0xab0) + 0xac), param_1);
    }
    *(unsigned int *)(param_1 + 0xe4) = *(unsigned int *)(param_1 + 0xe4) & 0xfffffffe;
    fn_82BBFDD0(param_1);
    return;
}

void fn_82BC2E10(int param_1)

{
    fn_82BBFDD0();
    *(unsigned int *)(param_1 + 0xe4) = *(unsigned int *)(param_1 + 0xe4) & 0xfffffffe;
    return;
}

extern unsigned char fn_82BB2C90(void *p);

unsigned char fn_82BC2E48(S *s)
{
    return s->x18 == 0x89 && fn_82BB2C90(s) != 0;
}

int fn_82BC2E88(char *a, char *b)
{
    int d = *(int *)(a + 0x3bc) - *(int *)(b + 0x868);
    return (d < 0 ? 0 : d) == 1;
}

int fn_82BC2EB0(int *p, int i)
{
    int a, b;
    if (i == 0) {
        a = p[0x20];
        b = ((int *)&lbl_820E3B00)[2];
    } else {
        a = p[i + 0x20];
        b = ((int *)&lbl_820E3B00)[0];
    }
    return a != b;
}

int fn_82BC2EF0(int kind, Compiler_82BC2EF0 *c)
{
    if (c->caps->extended) {
        switch (kind) {
        case 4:
        case 0x13:
        case 0x14:
        case 0x17:
        case 0x18:
        case 0x20:
        case 0x21:
            return 4;
        case 5:
        case 6:
        case 7:
        case 9:
        case 0x2b:
        case 0x2c:
            return kind;
        case 8:
        case 0x15:
        case 0x16:
            return 8;
        default:
            return 0x30;
        }
    } else {
        switch (kind) {
        case 7:
            return 7;
        case 8:
            return 8;
        default:
            return 0x30;
        }
    }
}

unsigned char fn_82BC2FA8(Instruction_82BC2FA8 *self, int arg, Instruction_82BC2FA8 *first)
{
    Instruction_82BC2FA8 *input = self->inputs[arg];
    Instruction_82BC2FA8 *head = first;
    unsigned char stop = 0;
    while (head) {
        if (stop) {
            return 0;
        }
        if ((head->flags & 1) && input == head) {
            if ((arg != self->inputCount || !(unsigned char)((self->flags >> 9) & 1)) &&
                !(unsigned char)input->vtable[13](input)) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                            "(arg == NumInputs() && HasPartialWriteInput()) || head->IsPseudo()",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                            "xgraphics\\ucode\\compiler\\ir\\irinst.cpp",
                            0x287);
            }
            return 1;
        }
        stop = (~head->flags >> 2) & 1;
        head = head->next;
    }
    return 0;
}

extern void fn_82BA0690(void *list, IRInst_82BC3070 *inst);

void fn_82BC3070(IRInst_82BC3070 *self, void *list, int opcode, int value)
{
    self->f38 = value;
    self->opcode = opcode;
    self->f10 = 0;
    self->flags |= 0x42;
    fn_82BA0690(list, self);
}

void fn_82BC30A0(int param_1, unsigned int param_2)

{
    unsigned char uVar1;

    uVar1 = (unsigned char)param_2;
    *(unsigned int *)(param_1 + 0xa8) = param_2;
    *(unsigned char *)(param_1 + 0x84) = uVar1;
    *(unsigned char *)(param_1 + 0x85) = uVar1;
    *(unsigned char *)(param_1 + 0x86) = uVar1;
    *(unsigned char *)(param_1 + 0x87) = uVar1;
    return;
}

int fn_82BC30C0(N_82BC30C0 *o)
{
    int c, nx;
    if (o->cache == 0) {
        c = o->next;
        nx = ((N_82BC30C0 *)c)->next;
        while (nx != 0) {
            if (((N_82BC30C0 *)nx)->vt->f44((N_82BC30C0 *)nx) == 0)
                break;
            c = ((N_82BC30C0 *)((N_82BC30C0 *)c)->next)->next;
            nx = ((N_82BC30C0 *)c)->next;
        }
        o->cache = c;
        return c;
    }
    return o->cache;
}

extern void fn_82B7C800(void);
extern void fn_82B9CF38(void *object, int index, Info_82BC3138 *info, void *program, void *callback,
                        Compiler_82BC3138 *ctx);
extern void fn_82B9D3D8(void *object, int index, void *data, void *program, void *callback,
                        Compiler_82BC3138 *ctx);

void fn_82BC3138(Inst_82BC3138 *self, int *count, int *position, void *data)
{
    Info_82BC3138 info;

    fn_82B9CF38(self->compiler->object, self->index, &info, self->compiler->program, (void *)fn_82B7C800,
                self->compiler);
    fn_82B9D3D8(self->compiler->object, self->index, data, self->compiler->program, (void *)fn_82B7C800,
                self->compiler);
    *count = info.count;
    *position = self->base + info.offset / 4;
}

enum {
    ADD = 0x34,
    SUB = 0x35
};

extern void fn_82BC31C8(Inst_82BC31C8 *self, int swizzle0, int swizzle1, unsigned char negate)
{
    int count = self->vt->GetSourceCount(self);

    self->op = ((OpInfo_82BC31C8 *)&lbl_8316FF50)[self->op].swappedOp;
    IR_ASSERT(eOp != OP_UNKNOWN, 0x598);
    if (negate) {
        if (!(eOp == ADD))
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eOp == R400Tables::ADD", IRINST_CPP, 0x59a);
        self->op = SUB;
        self->argNegate[2] = !self->argNegate[2];
        IR_ASSERT(GetArgNegate(1) == GetArgNegate(2), 0x59e);
    }
    self->swizzle0[0] = swizzle0;
    self->swizzle0[1] = swizzle0;
    self->swizzle0[2] = swizzle0;
    self->swizzle0[3] = swizzle0;
    if (count == 2) {
        self->swizzle1[0] = swizzle1;
        self->swizzle1[1] = swizzle1;
        self->swizzle1[2] = swizzle1;
        self->swizzle1[3] = swizzle1;
    }
}

#undef eOp

unsigned char fn_82BC32F0(Inst_82BC32F0 *self)
{
    int op = self->op;
    int eOp = ((OpInfo_82BC32F0 *)&lbl_8316FF50)[op].swappedOp;
    unsigned char negate = op == 0x35;

    self->op = eOp;
    IR_ASSERT_82BC32F0(eOp != OP_UNKNOWN, 0x5b9);
    if (negate) {
        IR_ASSERT_82BC32F0(GetArgNegate(1) == GetArgNegate(2), 0x5bc);
        self->argNegate[2] = !self->argNegate[2];
    }
    return negate;
}

extern char lbl_820E0830[];

Inst_82BC33B0 *fn_82BC33B0(Inst_82BC33B0 *self, int op, Context_82BC33B0 *ctx)
{
    self->op = op;
    self->f04 = 0;
    self->vtable = lbl_820E0830;
    self->f08 = 0;
    self->id = ctx->nextId;
    ctx->nextId++;
    self->f37c = 0;
    self->f3b4 = 0;
    self->ctx = ctx;
    self->f3bc = 0;
    self->flags = 1;
    fn_82BC2800((Inst_82BC2800 *)self);
    return self;
}

void fn_82BC3428(int *param_1, unsigned int param_2)

{
    int iVar1;
    int iVar2;

    if (*(char *)(param_1[0xee] + 0x571) != '\0') {
        ((int (*)())fn_82AB15D0)(
            0, "Assertion failed: %s (%s:%u)", "!context->in_ssa_form",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\irinst.cpp",
            0xb8);
    }
    ((int (*)())fn_82BC2958)(param_1, (unsigned __int64)(unsigned int)param_1[5] + 1, param_2);
    iVar1 = param_1[5];
    param_1[5] = iVar1 + 1;
    if (((0 < param_1[4]) && ((param_2 & 0xffffffff) == (unsigned __int64)(unsigned int)param_1[7])) &&
        (iVar2 = (*(int (**)())(*param_1 + 4))(param_1), iVar1 + 1 > iVar2)) {
        param_1[0x39] = param_1[0x39] | 0x200;
    }
    return;
}
