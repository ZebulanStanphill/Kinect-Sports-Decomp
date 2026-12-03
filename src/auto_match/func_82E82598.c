extern double lbl_8215F5E0;
extern double lbl_8215F5E8;

typedef struct Sub_82E82598 {
    char pad0[0x38];
    int mode;
    char pad1[0xa8 - 0x3c];
    int enabled;
} Sub_82E82598;

typedef struct Obj_82E82598 {
    char pad0[4];
    int type;
    char pad1[0x1dac - 8];
    int kind;
    char pad2[0x1ed0 - 0x1db0];
    double level;
    char pad3[0x1ee0 - 0x1ed8];
    int count;
    char pad4[0x1ff0 - 0x1ee4];
    int hasSub;
    Sub_82E82598 *sub;
    char pad5[0x5254 - 0x1ff8];
    int result;
} Obj_82E82598;

void fn_82E82598(Obj_82E82598 *p, int rate)
{
    int v;
    double d;

    if (p->hasSub != 0 && p->sub->enabled != 0) {
        v = p->sub->mode;
        if (v >= 0 && v <= 2) {
            p->result = v;
            return;
        }
    }
    if (p->type == 8) {
        return;
    }
    if (p->kind == 2) {
        v = p->count;
        if (v < 0x14) {
            p->result = 2;
            return;
        }
        if (v >= 0x32) {
            return;
        }
        p->result = 1;
        return;
    }
    d = (double)rate * lbl_8215F5E8;
    if (d >= lbl_8215F5E0) {
        d = lbl_8215F5E0;
    }
    if (p->level < d) {
        p->result = 2;
        return;
    }
    if (p->level >= d * 1.8) {
        return;
    }
    p->result = rate > 0x119400 ? 2 : 1;
}
