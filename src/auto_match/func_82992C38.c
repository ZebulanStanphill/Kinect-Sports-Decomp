typedef struct TargetCaps_82992C38 {
    unsigned int unknown31 : 1;
    unsigned int dependentReads : 1;
    unsigned int predicates : 1;
    unsigned int unknown28 : 1;
    unsigned int gradients : 1;
    unsigned int flowControl : 2;
    unsigned int low : 25;
} TargetCaps_82992C38;

typedef struct Compiler_82992C38 {
    char pad000[0x28];
    unsigned int inputRegisters; /* 0x028 */
    unsigned int tempRegisters;  /* 0x02c */
    char pad030[8];
    unsigned int constRegisters; /* 0x038 */
    char pad03c[8];
    unsigned int samplerRegisters; /* 0x044 */
    unsigned int outputRegisters;  /* 0x048 */
    unsigned int textureRegisters; /* 0x04c */
    char pad050[0x10];
    unsigned int maxInstructions; /* 0x060 */
    unsigned int colorRegisters;  /* 0x064 */
    char pad068[4];
    unsigned int flags; /* 0x06c */

    TargetCaps_82992C38 caps; /* 0x070 */

    char pad074[0x54];
    unsigned int version; /* 0x0c8 */
    char pad0cc[0x40];
    unsigned int requestedVersion; /* 0x10c */
    char pad110[0xc4];
    unsigned int usedTemps; /* 0x1d4 */
} Compiler_82992C38;

extern void fn_82975B00(Compiler_82992C38 *self, unsigned int line, int code, const char *message);

/* Sets the register counts and capabilities of the pixel shader 2 profiles. */
int fn_82992C38(Compiler_82992C38 *self)
{
    unsigned int version = 0xffff0200;

    self->constRegisters = 0x20;
    self->requestedVersion = self->version;
    switch (self->version) {
    default:
        fn_82975B00(self, 0, 0, "internal error: no profile exists for this pixel shader version");
        return 0x80004005;
    case 0xffff02ff:
        self->tempRegisters = 0x20;
        self->maxInstructions = 0x800;
        self->caps.flowControl = 2;
        self->flags |= 0x400001;
        goto common;
    case 0xffff0203:
        version = 0xffff0201;
    case 0xffff0264:
        self->tempRegisters = 0x20;
        self->version = version;
        self->flags |= 0x20400010;
        self->caps.predicates = 1;
        self->caps.gradients = 1;
        break;
    case 0xffff0202:
        self->tempRegisters = 0x16;
        self->version = 0xffff0201;
        self->flags |= 0x400009;
        self->caps.flowControl = 2;
        self->caps.dependentReads = 1;
        break;
    case 0xffff0200:
        self->tempRegisters = 0xc;
        self->flags |= 0x20400010;
        self->caps.predicates = 1;
        self->caps.gradients = 1;
        break;
    }
common:
    self->inputRegisters = 2;
    self->samplerRegisters = 10;
    self->colorRegisters = 1;
    self->outputRegisters = 4;
    self->textureRegisters = 0x10;
    self->flags |= 0x42800200;
    self->usedTemps = self->tempRegisters;
    return 0;
}
