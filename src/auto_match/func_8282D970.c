typedef struct Section_8282D970 {
    char pad0[0x8];
    const char *name; /* 0x8 */
} Section_8282D970;

typedef struct SectionDb_8282D970 {
    char signature[4];           /* 0x0 */
    char version[0x28];          /* 0x4 */
    int symbolCount;             /* 0x2c */
    int pad30;                   /* 0x30 */
    int relocationCount;         /* 0x34 */
    int pad38;                   /* 0x38 */
    int symbolSize;              /* 0x3c */
    int pad40;                   /* 0x40 */
    int relocationSize;          /* 0x44 */
    char pad48[0x8];             /* 0x48 */
    unsigned char bigEndian;     /* 0x50 */
    unsigned char pad51;         /* 0x51 */
    unsigned char platform;      /* 0x52 */
    unsigned char pad53;         /* 0x53 */
    unsigned int nameSize;       /* 0x54 */
    char pad58[0x2f4 - 0x58];    /* 0x58 */
    Section_8282D970 sections;   /* 0x2f4 */
    char pad300[0x3dc - 0x300];  /* 0x300 */
    unsigned int targetPlatform; /* 0x3dc */
    char pad3E0[0xd];            /* 0x3e0 */
    unsigned char swapBytes;     /* 0x3ed */
} SectionDb_8282D970;

extern char *strncpy(char *destination, const char *source, unsigned int count);
extern unsigned int strlen(const char *string);
extern void fn_828223C8(Section_8282D970 *it, Section_8282D970 **next);

void fn_8282D970(SectionDb_8282D970 *self)
{
    Section_8282D970 *it;
    Section_8282D970 *next;

    strncpy(self->signature, "CAFF", 4);
    strncpy(self->version, "08.11.07.0040", 0x10);
    self->symbolCount = 0;
    self->symbolSize = 0;
    self->relocationCount = 0;
    self->relocationSize = 0;
    self->bigEndian = 0;
    self->platform = (unsigned char)self->targetPlatform;
    if (self->swapBytes)
        self->bigEndian = 1;
    self->nameSize = 0;
    for (it = &self->sections;; it = next) {
        fn_828223C8(it, &next);
        if (next == 0)
            break;
        self->nameSize += strlen(next->name) + 1;
    }
}
