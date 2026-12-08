typedef struct ShaderProfile_82960468 {
    char pad00[0x28];
    unsigned int constants;
    unsigned int samplers;
    unsigned int ps;
    char pad34[4];
    unsigned int instructions;
    char pad3C[4];
    unsigned int temporaries;
    unsigned int constantLimit;
    unsigned int targets;
    unsigned int varyings;
    char pad50[4];
    unsigned int addressRegisters;
    unsigned int interpolators;
    unsigned int predicates;
    unsigned int loopLimit;
    unsigned int configured;
    unsigned int instructionMask;
    unsigned int featureFlags;
    unsigned int limits;
    char pad74[0x54];
    unsigned int version;
    char padCC[0x40];
    unsigned int profile;
    char pad110[0x48];
    unsigned int shaderConfigured;
    char pad15C[0x78];
    unsigned int samplerLimit;
} ShaderProfile_82960468;

extern void fn_82975B00(ShaderProfile_82960468 *self, unsigned int line, unsigned int code,
                        const char *format, ...);

int fn_82960468(ShaderProfile_82960468 *self)
{
    unsigned int version = self->version;
    unsigned int targets;
    self->profile = version;
    switch (version) {
    default:
        fn_82975B00(self, 0, 0, "internal error: no profile exists for this shader version");
        return (int)0x80004005;
    case 0xffff03ff:
        self->ps = 0;
        self->constants = 16;
        self->loopLimit = 16;
        self->temporaries = 16;
        self->instructions = 0x2000;
        self->instructionMask = 0xff;
        targets = 16;
        goto vertex;
    case 0xffff0300:
        self->constants = 16;
        self->temporaries = 16;
        self->instructions = 0x100;
        self->ps = 0;
        self->loopLimit = 128;
        self->instructionMask = 0xff;
        targets = 26;
    vertex:
        self->predicates = 4;
        self->interpolators = 24;
        self->targets = 4;
        self->varyings = targets;
        self->featureFlags |= 0x82c00201;
        self->limits |= 0x16500000;
        self->addressRegisters = 8;
        break;
    case 0xfffe03ff:
        self->loopLimit = 0x800;
        self->temporaries = 0x800;
        self->instructions = 0x2000;
        self->constants = 16;
        self->ps = 1;
        self->instructionMask = 0xff;
        self->addressRegisters = 16;
        self->interpolators = 24;
        self->predicates = 4;
        self->varyings = 16;
        self->featureFlags |= 0x00400201;
        self->limits |= 0x13f80000;
        break;
    case 0xfffe0300:
        self->constants = 96;
        self->instructions = 0x100;
        self->temporaries = 16;
        self->instructionMask = 0xff;
        self->ps = 1;
        self->loopLimit = 128;
        self->interpolators = 24;
        self->predicates = 4;
        self->varyings = 10;
        self->limits |= 0x13f80000;
        self->featureFlags |= 0x40400201;
        self->addressRegisters = 8;
        break;
    }
    self->configured = 1;
    self->samplers = 32;
    self->samplerLimit = 32;
    self->shaderConfigured = 1;
    self->limits |= 0x40000;
    self->constantLimit = self->constants;
    return 0;
}
