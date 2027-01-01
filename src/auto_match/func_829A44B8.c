typedef struct Compiler_829A44B8 Compiler_829A44B8;

typedef struct Location_829A44B8 {
    int pad, type;
    char pad8[0x28];
    int data;
} Location_829A44B8;

typedef struct Register_829A44B8 {
    int pad;
    unsigned int decl;
    int relative;
    unsigned int index;
    char pad10[0x5f];
    unsigned char usage;
} Register_829A44B8;

typedef struct Instruction_829A44B8 {
    unsigned int header;
    int pad;
    unsigned int *inputs;
    int padc;
    unsigned int *outputs;
    char pad14[0x28];
    Location_829A44B8 *location;
} Instruction_829A44B8;

typedef int (*Handler_829A44B8)(Compiler_829A44B8 *);

struct Compiler_829A44B8 {
    Handler_829A44B8 *vt;
    char pad4[0x10];
    Register_829A44B8 **regs;
    char pad18[0x6c];
    unsigned int color, texture;
    char pad8c[0x3e];
    unsigned short version;
    char padcc[0x34];
    unsigned int index;
    Instruction_829A44B8 *current;
    int *data;
};

extern void fn_82975B00(Compiler_829A44B8 *, Location_829A44B8 *, int, const char *, ...);
extern int fn_829A0BE0(Compiler_829A44B8 *);
extern int fn_829A0DC0(Compiler_829A44B8 *, int);
extern int fn_829A0FD0(Compiler_829A44B8 *);
extern int fn_829A1138(Compiler_829A44B8 *);
extern int fn_829A12A0(Compiler_829A44B8 *);
extern int fn_829A1470(Compiler_829A44B8 *);
extern const char lbl_8204FDE4[];
#define UNSUPPORTED ((int)0x80004001)

int fn_829A44B8(Compiler_829A44B8 *self, Instruction_829A44B8 **instructions, unsigned int count)
{
    unsigned int i;
    for (i = 0; i < count; ++i) {
        int result;
        self->index = i;
        self->current = instructions[i];
        if (!self->current)
            continue;
        if (self->current->location && self->current->location->type == 14)
            self->data = &self->current->location->data;
        if (!self->current->header)
            continue;
        if (self->regs[self->current->inputs[0]]->relative != -1) {
            fn_82975B00(self, self->current->location, 0x119f, lbl_8204FDE4);
            return 0x80004005;
        }
        switch (self->current->header & 0xfff00000) {
        case 0:
            continue;
        case 0x10000000:
            result = self->vt[0x7c / 4](self);
            break;
        case 0x10100000:
            result = self->vt[0x80 / 4](self);
            break;
        case 0x11000000:
            result = self->vt[0xdc / 4](self);
            break;
        case 0x20400000:
            result = self->vt[0xac / 4](self);
            break;
        case 0x20500000:
            result = self->vt[0xb0 / 4](self);
            break;
        case 0x30000000:
            result = self->version == 0x104 ? self->vt[0xbc / 4](self) : UNSUPPORTED;
            break;
        case 0x50000000: {
            unsigned int size = self->current->header & 0xfffff;
            if (size == 2) {
                result = UNSUPPORTED;
                break;
            }
            if (size == 4 && self->version == 0x101) {
                result = fn_829A0BE0(self);
                break;
            }
            if ((self->version == 0x102 || self->version == 0x103) && size == 4) {
                Register_829A44B8 *dst = self->regs[self->current->outputs[0]];
                Register_829A44B8 *a = self->regs[self->current->inputs[0]];
                Register_829A44B8 *b = self->regs[self->current->inputs[4]];
                if (dst->decl == self->color) {
                    unsigned int usage = dst->usage;
                    if (((a->decl == self->texture && !a->index) ||
                         (b->decl == self->texture && !b->index)) &&
                        usage == 1) {
                        result = fn_829A0BE0(self);
                        break;
                    }
                } else if ((a->decl == dst->decl && a->index == dst->index) ||
                           (b->decl == dst->decl && b->index == dst->index)) {
                    result = fn_829A0BE0(self);
                    break;
                }
            }
            result = self->vt[0xb4 / 4](self);
            break;
        }
        case 0x60000000:
        case 0x60500000:
        case 0x60a00000:
        case 0x60f00000:
            result = fn_829A12A0(self);
            break;
        case 0x60700000:
            result = fn_829A1138(self);
            break;
        case 0x70100000:
            result = self->vt[0xc8 / 4](self);
            break;
        case 0x70300000:
            result = self->vt[0xd0 / 4](self);
            break;
        case 0x70400000:
            result = self->vt[0xd0 / 4](self);
            break;
        case 0x70f00000:
            result = self->vt[0xc0 / 4](self);
            break;
        case 0x72100000:
            result = fn_829A1470(self);
            break;
        case 0x72200000:
            result = fn_829A0DC0(self, 0x47);
            break;
        case 0x72300000:
            result = fn_829A0DC0(self, 0x48);
            break;
        case 0x72400000:
            result = fn_829A0DC0(self, 0x49);
            break;
        case 0x72500000:
            result = fn_829A0DC0(self, 0x4a);
            break;
        case 0x72600000:
            result = fn_829A0DC0(self, 0x52);
            break;
        case 0x72700000:
            result = fn_829A0DC0(self, 0x45);
            break;
        case 0x72800000:
            result = fn_829A0DC0(self, 0x46);
            break;
        case 0x72900000:
            result = fn_829A0DC0(self, 0x4d);
            break;
        case 0x72a00000:
            result = fn_829A0DC0(self, 0x4c);
            break;
        case 0x72b00000:
            result = fn_829A0DC0(self, 0x53);
            break;
        case 0x72e00000:
            result = fn_829A0FD0(self);
            break;
        default:
            result = UNSUPPORTED;
            break;
        }
        if (result == UNSUPPORTED) {
            fn_82975B00(self, self->current->location, 0x11b4,
                        "cannot map expression to pixel shader instruction set");
            return UNSUPPORTED;
        }
        if (result < 0)
            return result;
    }
    return 0;
}
