typedef struct Instr_82992DA8 {
    unsigned int token; /* 0x00: opcode in the top 12 bits */
} Instr_82992DA8;

typedef struct Compiler_82992DA8 {
    char pad00[0xc];
    unsigned int count; /* 0x0c */
    char pad10[0x8];
    Instr_82992DA8 **instrs; /* 0x18 */
    char pad1C[0xb0];
    unsigned int flagsCC; /* 0xcc */
    char padD0[0x30];
    unsigned int curIndex; /* 0x100 */
    Instr_82992DA8 *cur;   /* 0x104 */
} Compiler_82992DA8;

extern void fn_82968960(Compiler_82992DA8 *self);
extern void fn_8294C7E0(Compiler_82992DA8 *self);
extern void fn_8296D7F0(Compiler_82992DA8 *self);
extern int fn_829597C8(Compiler_82992DA8 *self, int arg);
extern int fn_82956318(Compiler_82992DA8 *self);
extern void fn_8294B7A8(Compiler_82992DA8 *self);
extern int fn_8294C890(Compiler_82992DA8 *self, int a, int b, int c);
extern int fn_8294CF28(Compiler_82992DA8 *self, int a, int b, int c);
extern int fn_8296E438(Compiler_82992DA8 *self);
extern int fn_82950DB8(Compiler_82992DA8 *self);
extern int fn_82950E98(Compiler_82992DA8 *self);
extern int fn_8294C648(Compiler_82992DA8 *self);
extern int fn_8294DBD8(Compiler_82992DA8 *self);
extern int fn_829504D0(Compiler_82992DA8 *self);
extern int fn_82957130(Compiler_82992DA8 *self, int arg);
extern int fn_82950048(Compiler_82992DA8 *self);
extern int fn_829501E8(Compiler_82992DA8 *self);
extern int fn_82950808(Compiler_82992DA8 *self);
extern int fn_82951540(Compiler_82992DA8 *self, int arg);
extern int fn_8294DF88(Compiler_82992DA8 *self);
extern int fn_82957790(Compiler_82992DA8 *self);
extern int fn_8294E2C8(Compiler_82992DA8 *self);
extern int fn_8294BDC8(Compiler_82992DA8 *self);
extern int fn_8296EB38(Compiler_82992DA8 *self);
extern int fn_82969030(Compiler_82992DA8 *self);
extern int fn_82971580(Compiler_82992DA8 *self);

static __forceinline unsigned int Select(Compiler_82992DA8 *self, unsigned int i)
{
    unsigned int index = i;
    Instr_82992DA8 *cur;
    self->curIndex = index;
    self->cur = self->instrs[index];
    cur = self->cur;
    return cur->token & 0xfff00000;
}

int fn_82992DA8(Compiler_82992DA8 *self)
{
    int hr = 0;
    unsigned int i1;
    unsigned int i2;
    unsigned int i3;
    unsigned int i4;
    unsigned int i5;
    unsigned int i6;
    unsigned int i7;
    unsigned int i8;
    unsigned int i9;

    if ((self->flagsCC & 4) != 0) {
        fn_82968960(self);
        for (i1 = 0; i1 < self->count; i1++) {
            if (Select(self, i1) == 0x10000000) {
                fn_8294C7E0(self);
            }
        }
        fn_8296D7F0(self);
    }

    if ((self->flagsCC & 4) == 0) {
        for (i2 = 0; i2 < self->count; i2++) {
            switch (Select(self, i2)) {
            case 0x10100000:
                hr = fn_829597C8(self, 1);
                break;
            case 0x20000000:
            case 0x20100000:
            case 0x30000000:
                hr = fn_82956318(self);
                fn_8294B7A8(self);
                break;
            default:
                hr = 1;
                break;
            }
            if (hr < 0) {
                goto Cleanup;
            }
        }

        for (i3 = 0; i3 < self->count; i3++) {
            switch (Select(self, i3)) {
            case 0x30000000:
                if (hr >= 0) {
                    hr = fn_8294C890(self, 0, 0, 0);
                }
                if (hr >= 0) {
                    hr = fn_8294CF28(self, 0, 0, 0);
                }
                if (hr < 0) {
                    goto Cleanup;
                }
                break;
            default:
                hr = 1;
                break;
            }
        }
        hr = fn_8296E438(self);
        if (hr < 0) {
            goto Cleanup;
        }
        fn_8294B7A8(self);

        for (i4 = 0; i4 < self->count; i4++) {
            switch (Select(self, i4)) {
            case 0x20000000:
            case 0x70b00000:
                hr = fn_82956318(self);
                fn_8294B7A8(self);
                break;
            default:
                continue;
            }
            if (hr < 0) {
                goto Cleanup;
            }
        }

        for (i5 = 0; i5 < self->count; i5++) {
            switch (Select(self, i5)) {
            case 0x10500000:
                hr = fn_8294C648(self);
                break;
            case 0x10f00000:
                hr = fn_8294DBD8(self);
                break;
            case 0x20400000:
                hr = fn_829504D0(self);
                if (hr != 0) {
                    hr = fn_82957130(self, 1);
                }
                break;
            case 0x20500000:
                hr = fn_82950048(self);
                break;
            case 0x30000000:
                hr = fn_82950DB8(self);
                if (hr != 0) {
                    hr = fn_82950E98(self);
                }
                break;
            default:
                continue;
            }
            if (hr < 0) {
                goto Cleanup;
            }
        }
        hr = fn_8296E438(self);
        if (hr < 0) {
            goto Cleanup;
        }
        fn_8294B7A8(self);

        for (i6 = 0; i6 < self->count; i6++) {
            switch (Select(self, i6)) {
            case 0x20500000:
                hr = fn_829501E8(self);
                break;
            case 0x50000000:
                hr = fn_82950808(self);
                break;
            case 0x70300000:
                hr = fn_82951540(self, 0);
                break;
            case 0x73500000:
            case 0x73600000:
                hr = fn_8294DF88(self);
                break;
            default:
                continue;
            }
            if (hr < 0) {
                goto Cleanup;
            }
        }
        fn_8294B7A8(self);

        for (i7 = 0; i7 < self->count; i7++) {
            if (Select(self, i7) == 0x70300000) {
                fn_82957790(self);
            }
        }
        fn_8294B7A8(self);

        for (i8 = 0; i8 < self->count; i8++) {
            switch (Select(self, i8)) {
            case 0x70300000:
                hr = fn_82951540(self, 0);
                break;
            case 0x73500000:
            case 0x73600000:
            case 0x73700000:
            case 0x73800000:
                hr = fn_8294E2C8(self);
                break;
            default:
                continue;
            }
            if (hr < 0) {
                goto Cleanup;
            }
        }
    }

    for (i9 = 0; i9 < self->count; i9++) {
        if (Select(self, i9) == 0x50300000) {
            hr = fn_8294BDC8(self);
            if (hr < 0) {
                goto Cleanup;
            }
        }
    }
    hr = fn_8296E438(self);
    if (hr < 0) {
        goto Cleanup;
    }
    hr = fn_8296EB38(self);
    if (hr < 0) {
        goto Cleanup;
    }
    hr = fn_82969030(self);
    if (hr < 0) {
        goto Cleanup;
    }
    hr = fn_82971580(self);
    if (hr < 0) {
        goto Cleanup;
    }
    fn_8294B7A8(self);
    hr = 0;

Cleanup:
    return hr;
}
