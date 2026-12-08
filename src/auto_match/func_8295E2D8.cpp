struct Register_8295E2D8 {
    unsigned int unknown0;
    unsigned int kind; /* 0x04 */
    unsigned int unknown8;
    unsigned int number;    /* 0x0c */
    unsigned int component; /* 0x10 */
};

struct Instruction_8295E2D8 {
    unsigned int opcode;
    unsigned int sourceCount; /* 0x04 */
    unsigned int *sources;    /* 0x08 */
    unsigned int destCount;   /* 0x0c */
    unsigned int *dests;      /* 0x10 */
    char pad14[0x28];
    unsigned int line; /* 0x3c */
};

struct Compiler_8295E2D8 {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual int Finish();
    virtual int Emit(unsigned int source, unsigned int mask, unsigned int dest);
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual int GetDest(Register_8295E2D8 *reg, unsigned int *token);
    virtual void v154();
    virtual void v158();
    virtual int GetInput(Register_8295E2D8 *reg, unsigned int *number, unsigned int *type);
    char pad04[0x10];
    Register_8295E2D8 **table; /* 0x14 */
    char pad18[0x54];
    unsigned int flags; /* 0x6c */
    char pad70[0x10];
    unsigned int inputKind; /* 0x80 */
    unsigned int unknown84;
    unsigned int tempKind; /* 0x88 */
    char pad8c[0x78];
    Instruction_8295E2D8 *instruction; /* 0x104 */
};

extern "C" int fn_8295D0A8(Compiler_8295E2D8 *self, int opcode);
extern "C" int fn_829548C8(Compiler_8295E2D8 *self);
extern "C" void fn_82975B00(Compiler_8295E2D8 *self, unsigned int line, int code, const char *message);

/* Emits texkill for clip(): checks the argument's shape for the pixel shader model first. */
extern "C" int fn_8295E2D8(Compiler_8295E2D8 *self)
{
    Register_8295E2D8 *reg;
    const char *message;
    unsigned int line;
    unsigned int type;
    unsigned int number;
    unsigned int dest;
    unsigned int source;
    unsigned int i;
    int result;

    if (self->flags & 0x100) {
        for (i = 0; i < self->instruction->sourceCount; i++) {
            if (self->table[self->instruction->sources[i]]->component != i) {
                message = "cannot clip from a swizzled vector";
                goto error;
            }
        }
        if (self->instruction->sourceCount != 3) {
            message = "clip must be performed from a float3 vector for ps_1_x models";
            goto error;
        }
    } else {
        if (self->instruction->sourceCount != 4) {
            message = "clip must be performed from a float4 vector for ps_2_0 models";
            goto error;
        }
    }
    reg = self->table[self->instruction->sources[0]];
    if (reg->kind == self->inputKind) {
        if (self->GetInput(reg, &number, &type) < 0) {
            line = 0;
            message = "internal error: unexpected input register type";
            goto report;
        }
    } else if (reg->kind == self->tempKind) {
        type = 0;
        number = reg->number;
    } else {
        message = "clip cannot be performed from a constant or literal";
        goto error;
    }
    source = 0x80000000 | ((type << 28) & 0x70000000) | ((type << 8) & 0x1800) | (number & 0x7ff);
    result = fn_8295D0A8(self, 0x41);
    if (result < 0) {
        goto done;
    }
    result = self->GetDest(self->table[self->instruction->dests[0]], &dest);
    if (result < 0) {
        goto done;
    }
    result = self->Emit(source, 0xf0000, dest);
    if (result < 0) {
        goto done;
    }
    result = self->Finish();
    if (result < 0) {
        goto done;
    }
    result = fn_829548C8(self);
    if (result < 0) {
        goto done;
    }
    return 0;
error:
    line = self->instruction->line;
report:
    fn_82975B00(self, line, 0x1194, message);
    return 0x80004005;
done:
    return result;
}
