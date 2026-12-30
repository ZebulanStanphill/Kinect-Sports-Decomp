typedef struct Compiler_82962458 Compiler_82962458;

typedef struct Location_82962458 {
    int field0;
    int type;
    char reserved[0x28];
    int data;
} Location_82962458;

typedef struct Instruction_82962458 {
    unsigned int header;
    char reserved[0x38];
    Location_82962458 *location;
} Instruction_82962458;

typedef int (*Handler_82962458)(Compiler_82962458 *);

typedef struct Vtable_82962458 {
    Handler_82962458 handlers[0x124 / 4];
    int (*branch)(Compiler_82962458 *, int);
    Handler_82962458 end;
    Handler_82962458 loop;
} Vtable_82962458;

struct Compiler_82962458 {
    Vtable_82962458 *vt;
    char pad04[8];
    unsigned int count;
    char pad10[8];
    Instruction_82962458 **instructions;
    char pad1c[0x54];
    unsigned int flags;
    char pad74[0x8c];
    unsigned int index;
    Instruction_82962458 *current;
    int *data;
};

extern void fn_8294C090(Compiler_82962458 *);
extern int fn_829619B8(Compiler_82962458 *);
extern void fn_82975B00(Compiler_82962458 *, Location_82962458 *, int, const char *, ...);

int fn_82962458(Compiler_82962458 *owner)
{
    Compiler_82962458 *self = owner;
    unsigned int j, i;
    int hr;
    for (j = 0; j < self->count; j++) {
        self->index = j;
        self->current = self->instructions[j];
        fn_8294C090(self);
    }
    for (i = 0; i < self->count; i++) {
        self->index = i;
        self->current = self->instructions[i];
        if (self->current->location && self->current->location->type == 14)
            self->data = &self->current->location->data;
        hr = fn_829619B8(self);
        if (hr < 0)
            return hr;
        switch (self->current->header & 0xfff00000) {
        case 0x00000000:
            hr = self->vt->handlers[0x78 / 4](self);
            break;
        case 0x10000000:
            hr = self->vt->handlers[0x7c / 4](self);
            break;
        case 0x11200000:
        case 0x11500000:
        case 0x20900000:
            hr = self->vt->handlers[0x7c / 4](self);
            break;
        case 0x10100000:
            hr = self->vt->handlers[0x80 / 4](self);
            break;
        case 0x10300000:
            hr = self->vt->handlers[0x84 / 4](self);
            break;
        case 0x10400000:
            hr = self->vt->handlers[0x88 / 4](self);
            break;
        case 0x10500000:
            hr = self->vt->handlers[0x8c / 4](self);
            break;
        case 0x10600000:
            hr = self->vt->handlers[0x90 / 4](self);
            break;
        case 0x10700000:
            hr = self->vt->handlers[0x98 / 4](self);
            break;
        case 0x10d00000:
            if (self->flags & 0x04000000)
                hr = self->vt->handlers[0xe0 / 4](self);
            else
                hr = 0x80004001;
            break;
        case 0x10e00000:
            if (self->flags & 0x04000000)
                hr = self->vt->handlers[0xe4 / 4](self);
            else
                hr = 0x80004001;
            break;
        case 0x10f00000:
        case 0x73500000:
        case 0x73600000:
        case 0x73700000:
        case 0x73800000:
            hr = self->vt->handlers[0x100 / 4](self);
            break;
        case 0x11000000:
            if (self->flags & 0x01000000)
                goto unmapped;
            hr = self->vt->handlers[0xdc / 4](self);
            break;
        case 0x11300000:
        case 0x20800000:
            continue;
        case 0x20000000:
        case 0x70b00000:
            hr = self->vt->handlers[0x9c / 4](self);
            break;
        case 0x20100000:
        case 0x70c00000:
            hr = self->vt->handlers[0xa0 / 4](self);
            break;
        case 0x20200000:
            hr = self->vt->handlers[0xa4 / 4](self);
            break;
        case 0x20300000:
            hr = self->vt->handlers[0xa8 / 4](self);
            break;
        case 0x20400000:
            hr = self->vt->handlers[0xac / 4](self);
            break;
        case 0x20500000:
            hr = self->vt->handlers[0xb0 / 4](self);
            break;
        case 0x20700000:
            hr = self->vt->handlers[0x104 / 4](self);
            break;
        case 0x30000000:
            if (self->flags & 0x01000000)
                goto unmapped;
            hr = self->vt->handlers[0xbc / 4](self);
            break;
        case 0x50000000:
            hr = self->vt->handlers[0xb4 / 4](self);
            break;
        case 0x50100000:
            hr = self->vt->handlers[0xb8 / 4](self);
            break;
        case 0x50300000:
            hr = self->vt->handlers[0xe8 / 4](self);
            break;
        case 0x60000000:
        case 0x60500000:
        case 0x60a00000:
        case 0x60f00000:
            if (self->flags & 0x01000000)
                goto unmapped;
            hr = self->vt->handlers[0x108 / 4](self);
            break;
        case 0x60100000:
        case 0x60600000:
        case 0x60b00000:
        case 0x61000000:
            hr = self->vt->handlers[0x118 / 4](self);
            break;
        case 0x60200000:
        case 0x60700000:
        case 0x60c00000:
        case 0x61100000:
            if (self->flags & 0x01000000)
                goto unmapped;
            hr = self->vt->handlers[0x10c / 4](self);
            break;
        case 0x60300000:
        case 0x60800000:
        case 0x60d00000:
        case 0x61200000:
            if (self->flags & 0x01000000)
                goto unmapped;
            hr = self->vt->handlers[0x110 / 4](self);
            break;
        case 0x60400000:
        case 0x60900000:
        case 0x60e00000:
        case 0x61300000:
            if (!(self->flags & 0x02000000))
                goto unmapped;
            hr = self->vt->handlers[0x114 / 4](self);
            break;
        case 0x70000000:
            hr = self->vt->handlers[0xc4 / 4](self);
            break;
        case 0x70100000:
            hr = self->vt->handlers[0xc8 / 4](self);
            break;
        case 0x70200000:
            hr = self->vt->handlers[0xcc / 4](self);
            break;
        case 0x70300000:
        case 0x70400000:
            hr = self->vt->handlers[0xd0 / 4](self);
            break;
        case 0x70500000:
        case 0x70600000:
        case 0x70700000:
            hr = self->vt->handlers[0xd8 / 4](self);
            break;
        case 0x70800000:
            hr = self->vt->handlers[0x11c / 4](self);
            break;
        case 0x70900000:
            hr = self->vt->handlers[0xd4 / 4](self);
            break;
        case 0x70d00000:
            hr = self->vt->handlers[0x94 / 4](self);
            break;
        case 0x73000000:
            hr = self->vt->branch(self, 0);
            break;
        case 0x73100000:
        case 0x73300000:
        case 0x73d00000:
        case 0x73e00000:
        case 0x73f00000:
        case 0x74000000:
            hr = self->vt->end(self);
            break;
        case 0x73200000:
            hr = self->vt->branch(self, 1);
            break;
        case 0x73400000:
            hr = self->vt->loop(self);
            break;
        case 0x73900000:
        case 0x73a00000:
        case 0x73b00000:
        case 0x73c00000:
            hr = self->vt->handlers[0x120 / 4](self);
            break;
        case 0x74100000:
            hr = self->vt->handlers[0xf4 / 4](self);
            break;
        case 0x74200000:
            hr = self->vt->handlers[0xec / 4](self);
            break;
        case 0x74300000:
        case 0x74400000:
        case 0x74500000:
        case 0x74600000:
        case 0x74700000:
            hr = self->vt->handlers[0xfc / 4](self);
            break;
        case 0x74a00000:
            hr = self->vt->handlers[0xf8 / 4](self);
            break;
        case 0x74b00000:
            hr = self->vt->handlers[0xf0 / 4](self);
            break;
        default:
            goto unmapped;
        }
        if (hr == (int)0x80004001) {
        unmapped:
            if (self->flags & 0x01000000)
                fn_82975B00(self, self->current->location, 0x11b4,
                            "cannot map expression to vertex shader instruction set");
            else
                fn_82975B00(self, self->current->location, 0x11b4,
                            "cannot map expression to pixel shader instruction set");
            return 0x80004001;
        }
    }
    return 0;
}
