struct Decl_82B23720 {
    char pad00[0x8];
    unsigned int info; /* 0x08: bits 14-16 hold the declaration kind */
};

struct Input_82B23720 {
    unsigned int flags;  /* 0x00: register in bits 0-4, bits 5-8 must be clear */
    Decl_82B23720 *decl; /* 0x04 */
    unsigned int pad08;  /* 0x08 */
};

struct Shader_82B23720 {
    char pad00[0x30];
    unsigned int version; /* 0x30 */
    char pad34[0x128];
    Input_82B23720 inputs[1]; /* 0x15c */
};

struct ShaderTail_82B23720 {
    char pad00[0x218];
    unsigned int inputCount; /* 0x218 */
    unsigned int pad21C;     /* 0x21c */
    unsigned int layout;     /* 0x220 */
};

/* A register layout: three (count, register) pairs packed MSB-first. */
union Layout_82B23720 {
    struct {
        unsigned int count1 : 4;
        unsigned int reg1 : 5;
        unsigned int count2 : 4;
        unsigned int reg2 : 5;
        unsigned int count3 : 4;
        unsigned int reg3 : 5;
        unsigned int unused : 5;
    } f;

    unsigned int bits;

    Layout_82B23720(unsigned int value)
    {
        bits = value;
    }
};

struct Usage_82B23720 {
    unsigned short reg : 5;
    unsigned short kind : 3;
    unsigned short layouts : 7;
    unsigned short unused : 1;
};

extern "C" {
unsigned int _CountLeadingZeros(unsigned int);
#pragma intrinsic(_CountLeadingZeros)
__declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
void fn_82B226D0(void *self, unsigned int count1, unsigned int reg1, unsigned int count2, unsigned int reg2);
extern Usage_82B23720 lbl_83160D5C[8];
}

extern "C" void fn_82B23720(Shader_82B23720 *self)
{
    ShaderTail_82B23720 *tail = (ShaderTail_82B23720 *)self;
    unsigned int layouts;
    unsigned int used;
    unsigned int i;

    if ((self->version & 0xffff0000) == 0xffff0000) {
        return;
    }
    layouts = 0xffffffff;
    used = 0;
    for (i = 0; i < tail->inputCount; i++) {
        Input_82B23720 *input = &self->inputs[i];
        unsigned int reg = input->flags & 0x1f;
        unsigned int kind;
        unsigned int j;

        if (reg == 0x12) {
            continue;
        }
        if ((input->flags & 0x1e0) != 0) {
            fn_82AA66A8(self, 0xdd7);
        }
        if (((1 << reg) & used) != 0) {
            fn_82AA66A8(self, 0xdd7);
        }
        used |= 1 << reg;
        kind = (input->decl->info >> 14) & 7;
        for (j = 0; j < 8; j++) {
            if (lbl_83160D5C[j].reg == reg && lbl_83160D5C[j].kind == kind) {
                layouts &= lbl_83160D5C[j].layouts;
                break;
            }
        }
        if (j == 8) {
            fn_82AA66A8(self, 0xdd7);
        }
    }
    if (used == 0) {
        return;
    }
    if (layouts == 0) {
        fn_82AA66A8(self, 0xdd7);
    }
    {
        static Layout_82B23720 table[7] = {
            0x08000000, 0x17340000, 0x08038000, 0x37240000, 0x1713d200, 0x1813c1c0, 0x183381e0,
        };
        tail->layout = 31 - _CountLeadingZeros(layouts & ~(layouts - 1));
        Layout_82B23720 layout = table[tail->layout];
        if ((((1 << layout.f.reg2) | (1 << layout.f.reg3) | (1 << layout.f.reg1)) & ~1) != used) {
            fn_82AA66A8(self, 0xdd7);
        }
        if (layout.f.count1 != 0) {
            fn_82B226D0(self, layout.f.count1, layout.f.reg1, layout.f.count2, layout.f.reg2);
        }
        layout = table[tail->layout];
        if (layout.f.count3 != 0) {
            fn_82B226D0(self, layout.f.count1 | layout.f.count2, layout.f.reg1, layout.f.count3,
                        layout.f.reg3);
        }
    }
}
