typedef struct Value_829A7920 {
    unsigned int flags; /* 0x00 */
    char pad04[0xc];
    unsigned int kind; /* 0x10 */
} Value_829A7920;

typedef struct Instr_829A7920 {
    unsigned int header;      /* 0x00 */
    unsigned int sourceCount; /* 0x04 */
    unsigned int *sources;    /* 0x08 */
    unsigned int count;       /* 0x0c */
    unsigned int *dests;      /* 0x10 */
} Instr_829A7920;

typedef struct Compiler_829A7920 Compiler_829A7920;

typedef struct CompilerVtbl_829A7920 {
    char pad[0x154];
    int (*AllocTemps)(Compiler_829A7920 *self, int source, unsigned int *temps, unsigned int count, int a,
                      int b);
} CompilerVtbl_829A7920;

struct Compiler_829A7920 {
    CompilerVtbl_829A7920 *vt; /* 0x000 */
    char pad004[0x10];
    Value_829A7920 **values; /* 0x014 */
    char pad018[0xb2];
    unsigned short version; /* 0x0ca */
    char pad0CC[0x34];
    int source;            /* 0x100 */
    Instr_829A7920 *instr; /* 0x104 */
};

extern int fn_8295D318(Compiler_829A7920 *self, int op, unsigned int *dests, unsigned int destCount,
                       unsigned int *sources, int a, int b, unsigned int count, int c, int d, int e, int f);
extern int fn_8295FA70(Compiler_829A7920 *self, int op, unsigned int *dests, unsigned int *sources,
                       unsigned int count, unsigned int sourceCount, int a, int b);

int fn_829A7920(Compiler_829A7920 *self)
{
    unsigned int temps[4];
    unsigned int i;
    int allocated;
    int hr;

    for (i = 0; i < self->instr->count; i++) {
        if ((self->values[self->instr->dests[i]]->flags & 0x2000000) == 0) {
            break;
        }
    }
    if (i < self->instr->count) {
        return fn_8295FA70(self, 0xe, self->instr->dests, self->instr->sources, self->instr->count,
                           self->instr->sourceCount, 0, 0);
    }
    if (self->version >= 0x200) {
        return fn_8295FA70(self, 0x4e, self->instr->dests, self->instr->sources, self->instr->count,
                           self->instr->sourceCount, 0, 0);
    }
    allocated = 0;
    if (self->instr->count > self->instr->sourceCount) {
        hr = self->vt->AllocTemps(self, self->source, temps, 4, 0, 0);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295D318(self, 0x4e, &temps[2], 1, self->instr->sources, 0, 0, 1, 0, 0, 0, 0);
        if (hr < 0) {
            return hr;
        }
        for (i = 0; i < self->instr->count; i++) {
            temps[i] = temps[2];
        }
        hr = fn_8295D318(self, 1, self->instr->dests, self->instr->count, temps, 0, 0, self->instr->count, 0,
                         0, 0, 0);
        if (hr < 0) {
            return hr;
        }
    } else {
        for (i = 0; i < self->instr->count; i++) {
            Instr_829A7920 **curInstr = &self->instr;

            Value_829A7920 *dest = self->values[(*curInstr)->dests[i]];
            Value_829A7920 *source = self->values[(*curInstr)->sources[i]];
            if ((dest->kind == 0 && (source->flags & 2)) || dest->kind == 2 ||
                (dest->kind == 3 && (source->flags & 4) && (source->flags & 8))) {
                hr = fn_8295D318(self, 0x4e, &self->instr->dests[i], 1, &self->instr->sources[i], 0, 0, 1, 0,
                                 0, 0, 0);
                if (hr < 0) {
                    return hr;
                }
            } else {
                if (!allocated) {
                    hr = self->vt->AllocTemps(self, self->source, temps, 4, 0, 0);
                    if (hr < 0) {
                        return hr;
                    }
                    allocated = 1;
                }
                hr = fn_8295D318(self, 0x4e, &temps[2], 1, &self->instr->sources[i], 0, 0, 1, 0, 0, 0, 0);
                if (hr < 0) {
                    return hr;
                }
                hr = fn_8295D318(self, 1, &self->instr->dests[i], 1, &temps[2], 0, 0, 1, 0, 0, 0, 0);
                if (hr < 0) {
                    return hr;
                }
            }
        }
    }
    return 0;
}
