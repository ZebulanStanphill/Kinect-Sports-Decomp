typedef struct Value_829A7C60 {
    unsigned int flags; /* 0x00 */
    char pad04[0xc];
    unsigned int kind; /* 0x10 */
} Value_829A7C60;

typedef struct Instr_829A7C60 {
    unsigned int header;      /* 0x00 */
    unsigned int sourceCount; /* 0x04 */
    unsigned int *sources;    /* 0x08 */
    unsigned int count;       /* 0x0c */
    unsigned int *dests;      /* 0x10 */
} Instr_829A7C60;

typedef struct Compiler_829A7C60 Compiler_829A7C60;

typedef struct CompilerVtbl_829A7C60 {
    char pad[0x154];
    int (*AllocTemps)(Compiler_829A7C60 *self, int source, unsigned int *temps, unsigned int count, int a,
                      int b);
} CompilerVtbl_829A7C60;

struct Compiler_829A7C60 {
    CompilerVtbl_829A7C60 *vt; /* 0x000 */
    char pad004[0x10];
    Value_829A7C60 **values; /* 0x014 */
    char pad018[0xb2];
    unsigned short version; /* 0x0ca */
    char pad0CC[0x34];
    int source;            /* 0x100 */
    Instr_829A7C60 *instr; /* 0x104 */
};

extern int fn_8295D318(Compiler_829A7C60 *self, int op, unsigned int *dests, unsigned int destCount,
                       unsigned int *sources, int a, int b, unsigned int count, int c, int d, int e, int f);
extern int fn_8295FA70(Compiler_829A7C60 *self, int op, unsigned int *dests, unsigned int *sources,
                       unsigned int count, unsigned int sourceCount, int a, int b);

static __inline int Emit_829A7C60(Compiler_829A7C60 *self, int op)
{
    Instr_829A7C60 *instr = self->instr;

    return fn_8295FA70(self, op, instr->dests, instr->sources, instr->count, instr->sourceCount, 0, 0);
}

int fn_829A7C60(Compiler_829A7C60 *self)
{
    Instr_829A7C60 *instr;
    unsigned int temps[4];
    unsigned int count;
    unsigned int i;
    int allocated;
    int hr;

    i = 0;
    instr = self->instr;
    count = instr->count;
    for (; i < count; i++) {
        if ((self->values[instr->dests[i]]->flags & 0x2000000) == 0) {
            break;
        }
    }
    if (i < count) {
        return Emit_829A7C60(self, 0xf);
    }
    instr = self->instr;
    if (self->version >= 0x200) {
        return Emit_829A7C60(self, 0x4f);
    }
    {
        {
            allocated = 0;
            if (instr->count > instr->sourceCount) {
                hr = self->vt->AllocTemps(self, self->source, temps, 4, 0, 0);
                if (hr < 0) {
                    return hr;
                }
                hr = fn_8295D318(self, 0x4f, &temps[2], 1, self->instr->sources, 0, 0, 1, 0, 0, 0, 0);
                if (hr < 0) {
                    return hr;
                }
                for (i = 0; i < self->instr->count; i++) {
                    temps[i] = temps[2];
                }
                hr = fn_8295D318(self, 1, self->instr->dests, self->instr->count, temps, 0, 0,
                                 self->instr->count, 0, 0, 0, 0);
                if (hr < 0) {
                    return hr;
                }
            } else {
                i = 0;
                if (count != 0) {
                    do {
                        if (self->values[self->instr->dests[i]]->kind == 2) {
                            hr = fn_8295D318(self, 0x4f, &self->instr->dests[i], 1, &self->instr->sources[i],
                                             0, 0, 1, 0, 0, 0, 0);
                        } else {
                            if (!allocated) {
                                hr = self->vt->AllocTemps(self, self->source, temps, 4, 0, 0);
                                if (hr < 0) {
                                    return hr;
                                }
                                allocated = 1;
                            }
                            hr = fn_8295D318(self, 0x4f, &temps[2], 1, &self->instr->sources[i], 0, 0, 1, 0,
                                             0, 0, 0);
                            if (hr < 0) {
                                return hr;
                            }
                            hr = fn_8295D318(self, 1, &self->instr->dests[i], 1, &temps[2], 0, 0, 1, 0, 0, 0,
                                             0);
                        }
                        if (hr < 0) {
                            return hr;
                        }
                        i++;
                    } while (i < self->instr->count);
                }
            }
        }
    }
    return 0;
}
