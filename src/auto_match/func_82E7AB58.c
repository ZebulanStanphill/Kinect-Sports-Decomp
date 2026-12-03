typedef struct Parser_82E7AB58 {
    char pad0[0x148];
    unsigned int dataSize; /* 0x148 */
    unsigned int f14c;     /* 0x14c */
    unsigned char f150;    /* 0x150 */
    unsigned char f151;    /* 0x151 */
    unsigned char f152;    /* 0x152 */
    unsigned char f153;    /* 0x153 */
    unsigned int f154;     /* 0x154 */
    unsigned char f158;    /* 0x158 */
    unsigned char f159;    /* 0x159 */
    unsigned char f15a;    /* 0x15a */
    unsigned char f15b;    /* 0x15b */
    unsigned char f15c;    /* 0x15c */
    unsigned char f15d;    /* 0x15d */
    char pad15e[2];
    unsigned int f160; /* 0x160 */
    unsigned int f164; /* 0x164 */
    unsigned int f168; /* 0x168 */
} Parser_82E7AB58;

extern unsigned int fn_82E76C40(Parser_82E7AB58 *self);
extern unsigned int fn_82E798F8(Parser_82E7AB58 *self);

long fn_82E7AB58(Parser_82E7AB58 *self)
{
    int dataSize = self->dataSize;
    unsigned int headerSize;
    int known;

    self->f14c = 1;
    self->f150 = 3;
    if (dataSize != -1)
        self->f151 = 0;
    else
        self->f151 = 2;
    self->f153 = 0;
    self->f152 = 2;
    self->f154 = 0;
    self->f158 = 4;
    self->f159 = 3;
    self->f15a = 1;
    self->f15b = 1;
    self->f15c = 1;
    self->f15d = 1;
    self->f164 = 0;
    headerSize = fn_82E76C40(self) + 3;
    if (headerSize > (unsigned int)dataSize)
        return 0xc00d3a9a;
    known = dataSize != -1;
    if (known) {
        self->f160 = 0;
    } else {
        self->f160 = fn_82E798F8(self);
        self->dataSize = self->f160;
    }
    if (known) {
        self->f168 = self->dataSize - headerSize;
    } else {
        self->f168 = 0;
        self->f152 = 0;
    }
    return 0;
}
