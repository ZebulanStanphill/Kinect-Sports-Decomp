struct Instruction_82BD2B48;

struct Vtable_82BD2B48 {
    void *slots[13];
    unsigned char (*isConstant)(struct Instruction_82BD2B48 *self); /* 0x34 */
};

struct Instruction_82BD2B48 {
    struct Vtable_82BD2B48 *vtable;
    char padding04[0x14];
    unsigned int opcode; /* 0x18 */
    char padding1C[0xc8];
    unsigned int flagBits : 30; /* 0xe4 */
    unsigned int isDead : 1;
    unsigned int lowBit : 1;
};

struct State_82BD2B48 {
    int unused;
    int cur_state; /* 0x04 */
};

/* One 0x34-byte entry per opcode. */
typedef struct OpcodeInfo {
    unsigned int padding : 28;
    unsigned int isTexture : 1;
    unsigned int reverse : 1;
    unsigned int multiOperand : 1;
    unsigned int last : 1;
    char remainder[0x30];
} OpcodeInfo;

extern OpcodeInfo lbl_8316FF50[];
extern const int lbl_820E8368[4][4];
extern void fn_82AB15D0(int severity, const char *format, ...);
typedef struct Obj Obj;

typedef struct Vt {
    void *pad0;
    int (*f4)(Obj *);
    void *pad1[4];
    unsigned char (*f18)(Obj *);
    void *pad2[0xc];
    unsigned char (*f4c)(Obj *);
} Vt;

typedef struct Pl {
    char pad[0x50];
    int idx;
} Pl;

struct Obj {
    Vt *vt;
    char pad[0x14];
    int x18;
    char pad2[0x82];
    unsigned char fl[4];
    char pad3[0x46];
    Pl *pl[4];
};

typedef struct Row {
    char p[6];
    unsigned char b;
    char q[5];
} Row;

extern Row lbl_820E7F98[];
extern int lbl_820E83A8[];
struct Instruction_82BD2E50;

struct Vtable_82BD2E50 {
    void *slots[13];
    unsigned char (*isConstant)(struct Instruction_82BD2E50 *self);
};

struct Instruction_82BD2E50 {
    struct Vtable_82BD2E50 *vtable;
    char padding[0x14];
    unsigned int opcode; /* 0x18 */
};

struct State_82BD2E50 {
    int unused;
    int current;           /* 0x04 */
    unsigned char channel; /* 0x08 */
};
struct Instruction_82BD2FA0;

struct Vtable_82BD2FA0 {
    void *slots[13];
    unsigned char (*isConstant)(struct Instruction_82BD2FA0 *self);
};

struct Instruction_82BD2FA0 {
    struct Vtable_82BD2FA0 *vtable;
    char padding[0x14];
    unsigned int opcode; /* 0x18 */
};

struct State_82BD2FA0 {
    int unused;
    int current;           /* 0x04 */
    unsigned char channel; /* 0x08 */
};

void fn_82BD2B48(struct State_82BD2B48 *self, struct Instruction_82BD2B48 *instruction)
{
    unsigned char isTexture;

    isTexture =
        (unsigned char)instruction->isDead ? 0 : (unsigned char)lbl_8316FF50[instruction->opcode].isTexture;
    if (!isTexture) {
        self->cur_state = lbl_820E8368[self->cur_state][3];
    } else if (!instruction->vtable->isConstant(instruction)) {
        if ((unsigned char)lbl_8316FF50[instruction->opcode].multiOperand)
            self->cur_state = lbl_820E8368[self->cur_state][1];
        else
            self->cur_state = lbl_820E8368[self->cur_state][2];
    }
    if (!(self->cur_state != -1)) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "cur_state != -1",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\opt\\schedmodel.cpp",
                    0x50);
    }
}

int fn_82BD2C30(Obj *o, unsigned char *out)
{
    int res = 0;
    int c25 = 0;
    int c26 = 0;
    int n = o->vt->f4(o);
    unsigned char t;
    if (n > 0) {
        t = lbl_820E7F98[o->pl[1]->idx].b;
        if (t != 0) {
            c26 = 1;
            if (o->fl[1] != 0)
                c25 = 1;
        }
        res = lbl_820E83A8[t];
        if (res == -1)
            goto done;
    }
    if ((unsigned char)lbl_8316FF50[o->x18].multiOperand != 0) {
        n = o->vt->f4(o);
        if (n > 1 || o->vt->f4c(o) != 0) {
            int z = (o->vt->f4c(o) == 0) + 1;
            t = lbl_820E7F98[o->pl[z]->idx].b;
            if (t != 0) {
                c26++;
                if (o->fl[z] != 0)
                    c25++;
            }
            res = lbl_820E83A8[res * 5 + t];
        }
    }
    if (res != -1) {
        if ((unsigned char)lbl_8316FF50[o->x18].multiOperand != 0 && o->vt->f4(o) > 2) {
            t = lbl_820E7F98[o->pl[3]->idx].b;
            if (t != 0) {
                c26++;
                if (o->fl[3] != 0)
                    c25++;
            }
            res = lbl_820E83A8[res * 5 + t];
        }
    }
done:
    *out = c25 > 0;
    if ((o->vt->f18(o) != 0 && c26 > 0) || (*out != 0 && c25 < c26))
        res = -1;
    return res;
}

int fn_82BD2E50(struct State_82BD2E50 *self, struct Instruction_82BD2E50 *instruction)
{
    unsigned char channel;
    int constant;
    int index;
    if (instruction->vtable->isConstant(instruction)) {
        return 1;
    }
    constant = fn_82BD2C30(instruction, &channel);
    if (!(constant != -1)) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "const_state != -1",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\opt\\schedmodel.cpp",
                    0xa9);
    }
    if (self->current != 0 && constant != 0 && self->channel != channel) {
        return 0;
    }
    if ((unsigned char)lbl_8316FF50[instruction->opcode].reverse) {
        if (!(constant <= 4)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "const_state <= CAR",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                        "compiler\\opt\\schedmodel.cpp",
                        0xb6);
        }
        index = self->current * 5 + constant;
    } else {
        if (!(self->current <= 4)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "cur_state <= CAR",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                        "compiler\\opt\\schedmodel.cpp",
                        0xb9);
        }
        index = constant * 5 + self->current;
    }
    return (unsigned int)(lbl_820E83A8[index] + 1) != 0;
}

void fn_82BD2FA0(struct State_82BD2FA0 *self, struct Instruction_82BD2FA0 *instruction)
{
    unsigned char channel;
    int constant;
    int index;
    if (instruction->vtable->isConstant(instruction)) {
        return;
    }
    constant = fn_82BD2C30(instruction, &channel);
    if (!(constant != -1)) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "const_state != -1",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\opt\\schedmodel.cpp",
                    0xca);
    }
    if (self->current == 0) {
        self->channel = channel;
    } else if (constant != 0 && self->channel != channel) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "has_const_with_absval == need_absval_on_const",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\opt\\schedmodel.cpp",
                    0xcf);
    }
    if ((unsigned char)lbl_8316FF50[instruction->opcode].reverse) {
        if (!(constant <= 4)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "const_state <= CAR",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                        "compiler\\opt\\schedmodel.cpp",
                        0xd3);
        }
        index = self->current * 5 + constant;
    } else {
        if (!(self->current <= 4)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "cur_state <= CAR",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                        "compiler\\opt\\schedmodel.cpp",
                        0xd6);
        }
        index = constant * 5 + self->current;
    }
    {
        int *current = &self->current;
        *current = lbl_820E83A8[index];
    }
    if (self->current == -1) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "cur_state != -1",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                    "compiler\\opt\\schedmodel.cpp",
                    0xda);
    }
}
