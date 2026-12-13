typedef struct Program {
    char pad[0x2a40];
    struct Output *instruction;
    char pad2[0x41a0 - 0x2a44];
    unsigned int registers[25][64];
} Program;

typedef struct Translator {
    char pad[0x1c];
    Program *program;
    char pad20[0x668 - 0x20];
    int exports;
} Translator;

extern void fn_82AB15D0(int, const char *, ...);
#define REPORT(msg, line) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", msg, FILE_NAME, line)
#define FILE_NAME                                                                                            \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                              \
    "xgraphics\\ucode\\ssm\\translator\\xltconvert.cpp"

extern void fn_82B6F1B0(Translator *, int);

typedef struct Output {
    unsigned int vectorDest : 6, relative : 1, absolute : 1, scalarDest : 6, alternate : 1, exportData : 1;
    unsigned int vectorMask : 4, scalarMask : 4, vectorClamp : 1, scalarClamp : 1, opcode : 6;
    unsigned int other;
} Output;

void fn_82B6F6D0(Translator *self, unsigned int *dest, unsigned int *mod, unsigned short *relative,
                 unsigned int vector, unsigned int clamp)
{
    Program *program = self->program;
    Output *out = program->instruction;
    unsigned int kind = *dest >> 16 & 63, index = *dest & 65535;
    if (kind < 25) {
        out->vectorDest = program->registers[kind][index];
        out->scalarDest = program->registers[kind][index];
    } else if (kind == 26) {
        out->vectorDest = 32;
        out->scalarDest = 32;
    } else if (kind == 27) {
        out->vectorDest = 33;
        out->scalarDest = 33;
    } else
        REPORT("0", 1865);
    /* The destination may have changed while resolving the register. */
    switch (*(unsigned short *)dest & 63) {
    case 14:
        fn_82B6F1B0(self, 1);
        out->exportData = 1;
        self->exports++;
        break;
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 23:
    case 24:
        fn_82B6F1B0(self, 2);
        /* Fall through to mark the export. */
    case 26:
    case 27:
        out->exportData = 1;
        self->exports++;
        break;
    case 3:
    case 4:
    case 5:
    case 7:
    case 13:
        break;
    case 0:
    case 1:
    case 2:
    case 6:
    case 8:
    case 9:
    case 10:
    case 20:
    case 21:
    case 22:
        REPORT("0", 1944);
        break;
    default:
        REPORT("0", 1949);
        break;
    }
    if (out->exportData == 1) {
        out->scalarDest = 0;
    }
    if (*dest & 0x400000) {
        unsigned int mask;
        if (!mod)
            REPORT("pDstMod", 1965);
        if ((*mod & 3) >= 2)
            REPORT("pDstMod->bitfield.component_x_r < IL_MODCOMP_0", 1968);
        if (((*mod >> 2) & 3) >= 2)
            REPORT("pDstMod->bitfield.component_y_g < IL_MODCOMP_0", 1969);
        if (((*mod >> 4) & 3) >= 2)
            REPORT("pDstMod->bitfield.component_z_b < IL_MODCOMP_0", 1970);
        if (((*mod >> 6) & 3) >= 2)
            REPORT("pDstMod->bitfield.component_w_a < IL_MODCOMP_0", 1971);

        mask = (*mod & 1) | ((*mod >> 2 & 1) << 1) | ((*mod >> 4 & 1) << 2) | ((*mod >> 6 & 1) << 3);
        if (vector) {
            out->vectorMask = mask;
            out->scalarMask = 0;
        } else {
            out->vectorMask = 0;
            out->scalarMask = mask;
        }
        if (vector)
            out->vectorClamp = *mod >> 8 & 1;
        else
            out->scalarClamp = *mod >> 8 & 1;
    } else if (vector) {
        out->vectorMask = 15;
        out->scalarMask = 0;
        out->vectorClamp = 0;
        out->scalarClamp = 0;
    } else {
        out->vectorMask = 0;
        out->scalarMask = 15;
        out->vectorClamp = 0;
        out->scalarClamp = 0;
    }
    if (*dest & 0x800000) {
        if ((*relative & 1) != 1)
            REPORT("pDstRelAddr->bitfield.loop_relative == 1", 2021);
        out->relative = 1;
        out->alternate = 1;
    }
    if (clamp)
        out->other |= 24;
    else
        out->other &= ~24u;
}
