typedef struct Compiler_8295D848 Compiler_8295D848;

typedef struct CompilerVtbl_8295D848 {
    void *pad[0x134 / 4];
    int (*EndInstruction)(Compiler_8295D848 *self);                                              /* 0x134 */
    int (*AddRegister)(Compiler_8295D848 *self, unsigned int reg, unsigned int mask, int flags); /* 0x138 */
} CompilerVtbl_8295D848;

typedef struct Constant_8295D848 {
    char pad0[0xc];
    int type;       /* 0x0c */
    float value[4]; /* 0x10 */
} Constant_8295D848;

struct Compiler_8295D848 {
    CompilerVtbl_8295D848 *vtbl; /* 0x000 */
    char pad4[0x158];
    int deferred; /* 0x15c */
    char pad160[0x58];
    char constants[0x40]; /* 0x1b8 */
    int constantCount;    /* 0x1f8 */
};

extern int fn_828F6FA8(char *buffer, int size, const char *format, ...);
extern int fn_828FCDE0(void *table, const char *name, unsigned int reg, int flags);
extern Constant_8295D848 *fn_828FC450(void *table, const char *name);
extern int fn_8295D0A8(Compiler_8295D848 *self, int opcode);
extern int fn_8295A330(Compiler_8295D848 *self, unsigned int bits);
extern int fn_829548C8(Compiler_8295D848 *self);

int fn_8295D848(Compiler_8295D848 *self, unsigned int reg, const float *values)
{
    char name[0x20];
    int hr;
    Constant_8295D848 *constant;

    if (self->deferred == 0) {
        hr = fn_8295D0A8(self, 0x30);
        if (hr < 0) {
            return hr;
        }
        hr = self->vtbl->AddRegister(self, (reg & 0x7ff) | 0xf0000000, 0xf0000, 0);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295A330(self, *(const unsigned int *)&values[0]);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295A330(self, *(const unsigned int *)&values[1]);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295A330(self, *(const unsigned int *)&values[2]);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295A330(self, *(const unsigned int *)&values[3]);
        if (hr < 0) {
            return hr;
        }
        hr = self->vtbl->EndInstruction(self);
        if (hr < 0) {
            return hr;
        }
        hr = fn_829548C8(self);
        if (hr < 0) {
            return hr;
        }
    } else {
        fn_828F6FA8(name, 0x20, "i_$zz%d", reg);
        hr = fn_828FCDE0(self->constants, name, reg, 1);
        if (hr < 0) {
            return hr;
        }
        constant = fn_828FC450(self->constants, name);
        constant->type = 1;
        constant->value[0] = values[0];
        constant->value[1] = values[1];
        constant->value[2] = values[2];
        constant->value[3] = values[3];
        self->constantCount++;
    }
    return 0;
}
