
struct InstFlags {
    unsigned int pad0 : 22;
    unsigned int partial : 1;
    unsigned int pad1 : 9;
};

struct Inst {
    virtual void pad0();
    virtual int OperationInputs();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual void pad19();
    virtual int GetChan(int, int);
    virtual void SetDest(int, int, int);
    virtual void SetSrc(int, int, int);
    int pad04[4];
    int numInputs;
    int opcode;
    int pad1c[0x32];
    InstFlags flags;
    int f0e8;
    int inputs[4];
    int padfc[0xb0];
    int f3bc;
};

struct OptState {
    char pad00[0x868];
    int f868;
};

extern "C" {
extern void fn_82AB15D0(int, const char *, const char *, const char *, unsigned int);
extern Inst *fn_82BA0450(Inst *);
extern unsigned char fn_82BC22B8(Inst *, Inst *);
extern unsigned char fn_82BC2360(Inst *, Inst *);
}
#define OPT_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                            \
    "compiler\\opt\\opt.cpp"

static __forceinline void SetPartialInput(Inst *inst, int val)
{
    if ((unsigned char)inst->flags.partial) {
        inst->inputs[inst->numInputs - 1] = val;
    } else {
        inst->numInputs++;
        inst->inputs[inst->numInputs - 1] = val;
        inst->flags.partial = 1;
    }
}

extern "C" void fn_82BBAAE0(Inst *inst, OptState *state)
{
    Inst *prev;
    int diff;
    int i;
    int partialSrc;

    if (!(unsigned char)inst->flags.partial) {
        return;
    }

    switch (inst->opcode) {
    case 0x12:
    case 0x13:
    case 0x17:
    case 0x19:
        prev = fn_82BA0450(inst);
        {
            int base = state->f868;
            diff = prev->f3bc - base;
        }
        if (diff < 0) {
            diff = 0;
        }
        if (diff > 1) {
            return;
        }
        if (inst->opcode != prev->opcode) {
            return;
        }
        if (!fn_82BC2360(inst, prev)) {
            return;
        }
        if (inst->OperationInputs() != 2) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "OperationInputs() == 2", OPT_FILE, 0x431);
        }
        if ((inst->inputs[0] != prev->inputs[0] || inst->inputs[1] != prev->inputs[1]) &&
            (inst->inputs[1] != prev->inputs[0] || inst->inputs[0] != prev->inputs[1])) {
            return;
        }
        if (!fn_82BC22B8(inst, prev)) {
            return;
        }
        if (inst->inputs[0] == prev->inputs[0] && inst->inputs[1] == prev->inputs[1]) {
            for (i = 0; i < 4; i++) {
                if (prev->GetChan(0, i) != 1) {
                    inst->SetDest(0, i, prev->GetChan(0, i));
                    inst->SetSrc(1, i, prev->GetChan(1, i));
                    inst->SetSrc(2, i, prev->GetChan(2, i));
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                if (prev->GetChan(0, i) != 1) {
                    inst->SetDest(0, i, prev->GetChan(0, i));
                    inst->SetSrc(1, i, prev->GetChan(2, i));
                    inst->SetSrc(2, i, prev->GetChan(1, i));
                }
            }
        }
        partialSrc = prev->inputs[2];
        break;

    case 0x15:
    case 0x16:
    case 0x18:
    case 0x1a:
    case 0x31:
        prev = fn_82BA0450(inst);
        {
            int base = state->f868;
            diff = prev->f3bc - base;
        }
        if (diff < 0) {
            diff = 0;
        }
        if (diff > 1) {
            return;
        }
        if (inst->opcode != prev->opcode) {
            return;
        }
        if (!fn_82BC2360(inst, prev)) {
            return;
        }
        if (!fn_82BC22B8(inst, prev)) {
            return;
        }
        if (inst->inputs[0] != prev->inputs[0]) {
            return;
        }
        for (i = 0; i < 4; i++) {
            if (prev->GetChan(0, i) != 1) {
                inst->SetDest(0, i, prev->GetChan(0, i));
                inst->SetSrc(1, i, prev->GetChan(1, i));
            }
        }
        partialSrc = prev->inputs[1];
        break;

    case 0x14:
    case 0x24:
    case 0x25:
    case 0x26:
        if (inst->OperationInputs() != 3) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "OperationInputs() == 3", OPT_FILE, 0x45e);
        }
        prev = fn_82BA0450(inst);
        {
            int base = state->f868;
            diff = prev->f3bc - base;
        }
        if (diff < 0) {
            diff = 0;
        }
        if (diff > 1) {
            return;
        }
        if (inst->opcode != prev->opcode) {
            return;
        }
        if (!fn_82BC2360(inst, prev)) {
            return;
        }
        if (!fn_82BC22B8(inst, prev)) {
            return;
        }
        if (inst->inputs[0] != prev->inputs[0]) {
            return;
        }
        if (inst->inputs[1] != prev->inputs[1]) {
            return;
        }
        if (inst->inputs[2] != prev->inputs[2]) {
            return;
        }
        for (i = 0; i < 4; i++) {
            if (prev->GetChan(0, i) != 1) {
                inst->SetDest(0, i, prev->GetChan(0, i));
                inst->SetSrc(1, i, prev->GetChan(1, i));
                inst->SetSrc(2, i, prev->GetChan(2, i));
                inst->SetSrc(3, i, prev->GetChan(3, i));
            }
        }
        partialSrc = prev->inputs[3];
        break;

    default:
        return;
    }

    SetPartialInput(inst, partialSrc);
}
