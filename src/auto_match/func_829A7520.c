typedef struct Value_829A7520 {
    unsigned int flags; /* 0x00 */
    char pad04[0xc];
    unsigned int kind; /* 0x10 */
} Value_829A7520;

typedef struct Instr_829A7520 {
    unsigned int header;      /* 0x00 */
    unsigned int sourceCount; /* 0x04 */
    unsigned int *sources;    /* 0x08 */
    unsigned int count;       /* 0x0c */
    unsigned int *dests;      /* 0x10 */
} Instr_829A7520;

typedef struct Compiler_829A7520 Compiler_829A7520;

typedef struct CompilerVtbl_829A7520 {
    char pad[0x154];
    int (*AllocTemps)(Compiler_829A7520 *self, int source, unsigned int *temps, unsigned int count, int a,
                      int b);
} CompilerVtbl_829A7520;

struct Compiler_829A7520 {
    CompilerVtbl_829A7520 *vt; /* 0x000 */
    char pad004[0x10];
    Value_829A7520 **values; /* 0x014 */
    char pad018[0xb2];
    unsigned short version; /* 0x0ca */
    char pad0CC[0x34];
    int source;            /* 0x100 */
    Instr_829A7520 *instr; /* 0x104 */
};

extern int fn_8295D318(Compiler_829A7520 *self, int op, unsigned int *dests, unsigned int destCount,
                       unsigned int *sources, int a, int b, unsigned int count, int c, int d, int e, int f);

int fn_829A7520(Compiler_829A7520 *self)
{
    unsigned int temps[4];
    unsigned int i;
    int allocated;
    int hr;
    unsigned int pass;

    allocated = 0;
    if (self->instr->count > self->instr->sourceCount) {
        hr = self->vt->AllocTemps(self, self->source, temps, 4, 0, 0);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295D318(self, 0x4e, &temps[1], 1, self->instr->sources, 0, 0, 1, 0, 0, 0, 0);
        if (hr < 0) {
            return hr;
        }
        for (i = 0; i < self->instr->count; i++) {
            temps[i] = temps[1];
        }
        hr = fn_8295D318(self, 1, self->instr->dests, self->instr->count, temps, 0, 0, self->instr->count, 0,
                         0, 0, 0);
        if (hr < 0) {
            return hr;
        }
    } else {
        for (pass = 0; pass < 2; pass++) {
            for (i = 0; i < self->instr->count;) {
                if (self->values[self->instr->dests[i]]->kind == 1 && i + 2 < self->instr->count) {
                    if (pass == 1) {
                        hr = fn_8295D318(self, 0x4e, &self->instr->dests[i], 1, &self->instr->sources[i], 0,
                                         0, 1, 0, 0, 0, 0);
                        if (hr < 0)
                            return hr;
                    }
                    i++;
                    continue;
                }
                if (i + 1 >= self->instr->count) {
                    if (pass == 0) {
                        if (!allocated) {
                            hr = self->vt->AllocTemps(self, self->source, temps, 4, 0, 0);
                            if (hr < 0)
                                return hr;
                            allocated = 1;
                        }
                        hr = fn_8295D318(self, 0x4e, &temps[1], 1, &self->instr->sources[i], 0, 0, 1, 0, 0, 0,
                                         0);
                        if (hr < 0)
                            return hr;
                        hr = fn_8295D318(self, 1, &self->instr->dests[i], 1, &temps[1], 0, 0, 1, 0, 0, 0, 0);
                        if (hr < 0)
                            return hr;
                    }
                    i++;
                    continue;
                }
                {
                    if (self->values[self->instr->dests[i]]->kind == 0 &&
                        self->values[self->instr->dests[i + 1]]->kind == 1) {
                        if (pass == 1) {
                            hr = fn_8295D318(self, 0x13, &self->instr->dests[i], 2, &self->instr->sources[i],
                                             0, 0, 2, 0, 0, 0, 0);
                            if (hr < 0)
                                return hr;
                        }
                        i += 2;
                    } else {
                        if (pass == 0) {
                            if (!allocated) {
                                hr = self->vt->AllocTemps(self, self->source, temps, 4, 0, 0);
                                if (hr < 0)
                                    return hr;
                                allocated = 1;
                            }
                            hr = fn_8295D318(self, 0x13, temps, 2, &self->instr->sources[i], 0, 0, 2, 0, 0, 0,
                                             0);
                            if (hr < 0)
                                return hr;
                            hr = fn_8295D318(self, 1, &self->instr->dests[i], 2, temps, 0, 0, 2, 0, 0, 0, 0);
                            if (hr < 0)
                                return hr;
                        }
                        i += 2;
                    }
                }
            }
        }
    }
    return 0;
}
