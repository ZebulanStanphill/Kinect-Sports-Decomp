typedef struct Profile_829A6300 {
    char pad00[0x28];
    int value28;   /* 0x28 */
    int registers; /* 0x2c */
    int value30;   /* 0x30 */
    char pad34[4];
    int instructions; /* 0x38 */
    char pad3c[4];
    int value40; /* 0x40 */
    int value44; /* 0x44 */
    char pad48[0xc];
    int value54;          /* 0x54 */
    int value58;          /* 0x58 */
    int value5c;          /* 0x5c */
    int value60;          /* 0x60 */
    int value64;          /* 0x64 */
    int value68;          /* 0x68 */
    unsigned int flags6c; /* 0x6c */
    unsigned int flags70; /* 0x70 */
    char pad74[0x54];
    unsigned int version; /* 0xc8 */
    char padcc[0x40];
    unsigned int inputVersion; /* 0x10c */
    char pad110[0xc4];
    int registerLimit; /* 0x1d4 */
} Profile_829A6300;

extern void fn_82975B00(Profile_829A6300 *self, int code, int line, const char *format, ...);

int fn_829A6300(Profile_829A6300 *self)
{
    unsigned int version = self->version;
    unsigned int flags = self->flags70 | 0x01000000;

    self->instructions = 0x100;
    self->flags70 = flags;
    self->inputVersion = version;
    switch (version) {
    case 0xfffe02ff:
        self->value60 = 0x800;
        self->registers = 0x20;
        self->value40 = 0x800;
        self->value30 = 1;
        self->value64 = 1;
        self->instructions = 0x2000;
        self->value68 = 0xff;
        self->flags6c |= 0x400201;
        flags |= 0x10000000;
        self->value54 = 0x10;
        self->value58 = 0x18;
        self->value5c = 4;
        break;
    case 0xfffe0202:
        self->registers = 0xd;
        self->instructions = 0x2000;
        self->value30 = 1;
        self->value60 = 0x10;
        self->value40 = 0x10;
        self->value68 = 0xff;
        self->value64 = 1;
        flags |= 0x10000000;
        self->flags6c |= 0x400201;
        self->value54 = 8;
        self->value58 = 0x18;
        self->value5c = 1;
        self->version = 0xfffe0201;
        break;
    case 0xfffe0200:
        self->registers = 0xc;
        self->value30 = 1;
        self->value64 = 1;
        self->value60 = 0x10;
        self->value40 = 0x10;
        flags |= 0x20000000;
        self->value68 = 0xff;
        self->flags6c |= 0x400200;
        self->value54 = 8;
        self->value5c = 1;
        break;
    case 0xfffe0101:
        self->registers = 0xc;
        self->value64 = 10;
        flags |= 0x20020000;
        self->flags6c |= 0x40;
        break;
    default:
        fn_82975B00(self, 0, 0, "internal error: no profile exists for this vertex shader version");
        return (int)0x80004005;
    }
    self->flags70 = flags;
    self->value28 = 0x10;
    self->value44 = 0x10;
    self->flags6c |= 0x01000000;
    self->flags70 |= 0x600000;
    self->registerLimit = self->registers;
    return 0;
}
