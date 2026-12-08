typedef struct Constant_8295D6A8 {
    char pad0[0xc];
    int defined;     /* 0xc */
    float value[4];  /* 0x10 */
} Constant_8295D6A8;

typedef struct Compiler_8295D6A8 Compiler_8295D6A8;

typedef struct CompilerVtbl_8295D6A8 {
    void *slots[77];
    int (*EndInstruction)(Compiler_8295D6A8 *self);                                   /* 0x134 */
    int (*EmitDestination)(Compiler_8295D6A8 *self, unsigned int token, unsigned int mask, int flags); /* 0x138 */
} CompilerVtbl_8295D6A8;

struct Compiler_8295D6A8 {
    CompilerVtbl_8295D6A8 *vt;
    char pad4[0x158];
    int deferConstants;   /* 0x15c */
    char pad160[0x58];    /* 0x160 */
    char constants[0x40]; /* 0x1b8 */
    int constantCount;    /* 0x1f8 */
};

extern int fn_8295D0A8(Compiler_8295D6A8 *self, int opcode);
extern int fn_8295A330(Compiler_8295D6A8 *self, unsigned int token);
extern int fn_829548C8(Compiler_8295D6A8 *self);
extern int fn_828F6FA8(char *buffer, unsigned int size, const char *format, ...);
extern int fn_828FCDE0(void *table, const char *name, unsigned int reg, int kind);
extern Constant_8295D6A8 *fn_828FC450(void *table, const char *name);

int fn_8295D6A8(Compiler_8295D6A8 *self, unsigned int reg, const float *value)
{
    int hr;

    if (self->deferConstants == 0) {
        unsigned int token;

        if (reg < 0x800) {
            token = (reg & 0x7ff) | 0xa0000000;
        } else if (reg < 0x1000) {
            token = (reg & 0x7ff) | 0xb0000000 | 0x800;
        } else if (reg < 0x1800) {
            token = (reg & 0x7ff) | 0xc0000000 | 0x800;
        } else {
            token = (reg & 0x7ff) | 0xd0000000 | 0x800;
        }
        hr = fn_8295D0A8(self, 0x51);
        if (hr < 0) {
            return hr;
        }
        hr = self->vt->EmitDestination(self, token, 0xf0000, 0);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295A330(self, ((const unsigned int *)value)[0]);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295A330(self, ((const unsigned int *)value)[1]);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295A330(self, ((const unsigned int *)value)[2]);
        if (hr < 0) {
            return hr;
        }
        hr = fn_8295A330(self, ((const unsigned int *)value)[3]);
        if (hr < 0) {
            return hr;
        }
        hr = self->vt->EndInstruction(self);
        if (hr < 0) {
            return hr;
        }
        hr = fn_829548C8(self);
        if (hr < 0) {
            return hr;
        }
    } else {
        char name[0x20];
        Constant_8295D6A8 *constant;

        fn_828F6FA8(name, sizeof(name), "c_$zz%d", reg);
        hr = fn_828FCDE0(self->constants, name, reg, 1);
        if (hr < 0) {
            return hr;
        }
        constant = fn_828FC450(self->constants, name);
        constant->defined = 1;
        constant->value[0] = value[0];
        constant->value[1] = value[1];
        constant->value[2] = value[2];
        constant->value[3] = value[3];
        self->constantCount++;
    }
    return 0;
}
