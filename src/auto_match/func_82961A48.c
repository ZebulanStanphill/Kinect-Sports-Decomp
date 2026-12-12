typedef struct Instr_82961A48 {
    unsigned int token; /* 0x00: opcode in the top 12 bits */
} Instr_82961A48;

typedef struct Compiler_82961A48 {
    char pad00[0xc];
    unsigned int count; /* 0x0c */
    char pad10[0x8];
    Instr_82961A48 **instrs; /* 0x18 */
    char pad1C[0x50];
    unsigned int flags6C; /* 0x6c */
    unsigned int flags70; /* 0x70 */
    char pad74[0x56];
    unsigned short version; /* 0xca */
    unsigned int flagsCC;   /* 0xcc */
    char padD0[0x30];
    unsigned int curIndex; /* 0x100 */
    Instr_82961A48 *cur;   /* 0x104 */
} Compiler_82961A48;

extern int fn_829616A8(Compiler_82961A48 *self);
extern int fn_8294E558(Compiler_82961A48 *self);
extern void fn_82968960(Compiler_82961A48 *self);
extern void fn_8294C7E0(Compiler_82961A48 *self);
extern void fn_8296D7F0(Compiler_82961A48 *self);
extern int fn_829597C8(Compiler_82961A48 *self, int arg);
extern int fn_82956318(Compiler_82961A48 *self);
extern void fn_8294B7A8(Compiler_82961A48 *self);
extern int fn_8294C890(Compiler_82961A48 *self, int a, int b, int c);
extern int fn_8294CF28(Compiler_82961A48 *self, int a, int b, int c);
extern int fn_8296E438(Compiler_82961A48 *self);
extern int fn_82950DB8(Compiler_82961A48 *self);
extern int fn_82950E98(Compiler_82961A48 *self);
extern int fn_8294C648(Compiler_82961A48 *self);
extern int fn_8294D7B0(Compiler_82961A48 *self);
extern int fn_82950C78(Compiler_82961A48 *self);
extern int fn_829504D0(Compiler_82961A48 *self);
extern int fn_82957130(Compiler_82961A48 *self, int arg);
extern int fn_82950048(Compiler_82961A48 *self);
extern void fn_82959828(Compiler_82961A48 *self);
extern int fn_829501E8(Compiler_82961A48 *self);
extern int fn_82950808(Compiler_82961A48 *self);
extern int fn_82951540(Compiler_82961A48 *self, int arg);
extern int fn_8294DF88(Compiler_82961A48 *self);
extern int fn_8294E128(Compiler_82961A48 *self);
extern int fn_8294FA78(Compiler_82961A48 *self);
extern int fn_8294FC18(Compiler_82961A48 *self);
extern int fn_8294E2C8(Compiler_82961A48 *self);
extern int fn_8294FDB8(Compiler_82961A48 *self);
extern int fn_8294DE58(Compiler_82961A48 *self);
extern int fn_8294F070(Compiler_82961A48 *self);
extern int fn_8294EA10(Compiler_82961A48 *self);
extern int fn_8294B970(Compiler_82961A48 *self);
extern int fn_8294D3A8(Compiler_82961A48 *self);
extern int fn_82957790(Compiler_82961A48 *self);
extern int fn_8296EB38(Compiler_82961A48 *self);
extern int fn_82969030(Compiler_82961A48 *self);
extern int fn_82971580(Compiler_82961A48 *self);

static __forceinline unsigned int select_82961A48(Compiler_82961A48 *self, unsigned int i)
{
    unsigned int index = i;
    Instr_82961A48 *cur;
    self->curIndex = index;
    self->cur = self->instrs[index];
    cur = self->cur;
    return cur->token & 0xfff00000;
}

static __forceinline unsigned int select_bp_82961A48(Compiler_82961A48 *self, unsigned int i)
{
    unsigned int index = i;
    Instr_82961A48 *cur;
    {
        unsigned int *pIdx = &self->curIndex;
        *pIdx = index;
    }
    self->cur = self->instrs[index];
    cur = self->cur;
    return cur->token & 0xfff00000;
}

int fn_82961A48(Compiler_82961A48 *self)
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
    unsigned int i10;
    unsigned int i11;
    unsigned int i12;
    unsigned int i13;
    unsigned int i14;
    unsigned int i15;
    unsigned int i16;
    unsigned int j;

    if ((self->flags70 & 0x1000000) == 0) {
        hr = fn_829616A8(self);
        if (hr < 0) {
            goto Cleanup;
        }
    }

    for (i1 = 0; i1 < self->count; i1++) {
        switch (select_82961A48(self, i1)) {
        case 0x11400000:
            hr = fn_8294E558(self);
            if (hr < 0) {
                goto Cleanup;
            }
            break;
        default:
            hr = 1;
            break;
        }
    }

    if ((self->flagsCC & 4) != 0) {
        fn_82968960(self);
        for (i2 = 0; i2 < self->count; i2++) {
            if (select_82961A48(self, i2) == 0x10000000) {
                fn_8294C7E0(self);
            }
        }
        fn_8296D7F0(self);
    }

    if ((self->flagsCC & 4) == 0) {
        for (i3 = 0; i3 < self->count; i3++) {
            switch (select_82961A48(self, i3)) {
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

        if ((self->flags6C & 0x800000) != 0 && (self->flags70 & 0x400000) != 0) {
            for (i4 = 0; i4 < self->count; i4++) {
                switch (select_82961A48(self, i4)) {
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
            for (i5 = 0; i5 < self->count; i5++) {
                switch (select_82961A48(self, i5)) {
                case 0x20000000:
                case 0x70b00000:
                    hr = fn_82956318(self);
                    fn_8294B7A8(self);
                    break;
                case 0x30000000:
                    hr = fn_82950DB8(self);
                    if (hr >= 0) {
                        hr = fn_82950E98(self);
                    }
                    break;
                default:
                    hr = 1;
                    break;
                }
                if (hr < 0) {
                    goto Cleanup;
                }
            }
        }

        for (i6 = 0; i6 < self->count; i6++) {
            switch (select_bp_82961A48(self, i6)) {
            case 0x10500000:
                hr = self->version >= 0x200 ? fn_8294C648(self) : 1;
                break;
            case 0x10f00000:
                hr = fn_8294D7B0(self);
                break;
            case 0x11400000:
                hr = fn_8294E558(self);
                break;
            case 0x20100000:
                hr = self->version >= 0x200 ? fn_82950C78(self) : 1;
                break;
            case 0x20400000:
                if ((self->flags6C & 0x2000000) != 0) {
                    hr = fn_829504D0(self);
                }
                if (hr == 1) {
                    hr = fn_82957130(self, 1);
                }
                break;
            case 0x20500000:
                hr = fn_82950048(self);
                break;
            default:
                hr = 1;
                break;
            }
            if (hr < 0) {
                goto Cleanup;
            }
            for (j = 0; j < self->count; j++) {
                hr = 1;
                if (select_bp_82961A48(self, j) == 0x70000000) {
                    fn_82959828(self);
                }
            }
        }
        hr = fn_8296E438(self);
        if (hr < 0) {
            goto Cleanup;
        }
        fn_8294B7A8(self);

        for (i7 = 0; i7 < self->count; i7++) {
            switch (select_82961A48(self, i7)) {
            case 0x20500000:
                hr = fn_829501E8(self);
                break;
            case 0x50000000:
                if ((self->flags6C & 0x2000000) != 0) {
                    hr = fn_82950808(self);
                }
                break;
            case 0x70300000:
                hr = fn_82951540(self, 1);
                break;
            case 0x73500000:
            case 0x73600000:
                hr = fn_8294DF88(self);
                if (hr >= 0) {
                    hr = fn_8294E128(self);
                }
                break;
            case 0x74600000:
            case 0x74700000:
                hr = fn_8294FA78(self);
                if (hr >= 0) {
                    hr = fn_8294FC18(self);
                }
                break;
            default:
                hr = 1;
                break;
            }
            if (hr < 0) {
                goto Cleanup;
            }
        }

        for (i8 = 0; i8 < self->count; i8++) {
            switch (select_82961A48(self, i8)) {
            case 0x73500000:
            case 0x73600000:
            case 0x73700000:
            case 0x73800000:
                hr = fn_8294E2C8(self);
                break;
            case 0x74400000:
            case 0x74500000:
            case 0x74600000:
            case 0x74700000:
                hr = fn_8294FDB8(self);
                break;
            default:
                continue;
            }
            if (hr < 0) {
                goto Cleanup;
            }
        }

        for (i9 = 0; i9 < self->count; i9++) {
            if (select_82961A48(self, i9) == 0x73700000) {
                hr = fn_8294DE58(self);
                if (hr < 0) {
                    goto Cleanup;
                }
            }
        }
    }

    fn_8294B7A8(self);
    for (i10 = 0; i10 < self->count; i10++) {
        switch (select_82961A48(self, i10)) {
        case 0x74600000:
        case 0x74700000:
            hr = fn_8294FA78(self);
            if (hr < 0) {
                goto Cleanup;
            }
            hr = fn_8294FC18(self);
            if (hr < 0) {
                goto Cleanup;
            }
            break;
        }
    }
    for (i11 = 0; i11 < self->count; i11++) {
        switch (select_82961A48(self, i11)) {
        case 0x74400000:
        case 0x74500000:
        case 0x74600000:
        case 0x74700000:
            fn_8294FDB8(self);
            break;
        }
    }
    for (i12 = 0; i12 < self->count; i12++) {
        if (select_82961A48(self, i12) == 0x20900000) {
            hr = fn_8294F070(self);
            if (hr < 0) {
                goto Cleanup;
            }
        }
    }
    fn_8294B7A8(self);
    for (i13 = 0; i13 < self->count; i13++) {
        if (select_82961A48(self, i13) == 0x20900000) {
            hr = fn_8294EA10(self);
            if (hr < 0) {
                goto Cleanup;
            }
        }
    }
    for (i14 = 0; i14 < self->count; i14++) {
        if (select_82961A48(self, i14) == 0x11400000) {
            hr = fn_8294B970(self);
            if (hr < 0) {
                goto Cleanup;
            }
        }
    }
    for (i15 = 0; i15 < self->count; i15++) {
        if (select_82961A48(self, i15) == 0x70300000) {
            hr = fn_82951540(self, 0);
            if (hr < 0) {
                goto Cleanup;
            }
        }
    }
    fn_8294B7A8(self);
    for (i16 = 0; i16 < self->count; i16++) {
        switch (select_82961A48(self, i16)) {
        case 0x10300000:
        case 0x10500000:
        case 0x10600000:
        case 0x10700000:
        case 0x50000000:
            hr = fn_8294D3A8(self);
            break;
        case 0x70300000:
            hr = fn_82957790(self);
            break;
        default:
            continue;
        }
        if (hr < 0) {
            goto Cleanup;
        }
    }
    fn_8294B7A8(self);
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
