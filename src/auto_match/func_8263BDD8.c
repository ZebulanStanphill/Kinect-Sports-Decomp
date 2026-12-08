typedef struct Desc_8263BDD8 {
    unsigned int words[8];   /* 0x00 */
    unsigned int format;     /* 0x20 */
    unsigned int pad24[3];   /* 0x24 */
    unsigned int mipAddress; /* 0x30 */
} Desc_8263BDD8;

extern void fn_8263B958(Desc_8263BDD8 *desc, void *a, void *b, unsigned int *o0, unsigned int *o1,
                        unsigned int *o2, unsigned int *o3, unsigned int *o4, unsigned int *o5,
                        unsigned int *o6, unsigned int *o7);
extern void fn_8263AB38(unsigned int format, unsigned int *blockWidth, unsigned int *blockHeight);
extern unsigned int fn_8262F8D8(Desc_8263BDD8 *desc, int type, void *b, unsigned int baseAddress,
                                unsigned int mipAddress, unsigned int size, unsigned int pitch,
                                unsigned int *o0, int flags);

void fn_8263BDD8(Desc_8263BDD8 *desc, void *a, void *b, unsigned int *o0, unsigned int *end,
                 unsigned int *rows, unsigned int *o4, unsigned int *start)
{
    struct {
        unsigned int pitch;
        unsigned int blockHeight;
        unsigned int unused;
        unsigned int blockWidth;
    } info;
    unsigned int format;
    unsigned int size;
    unsigned int mipAddress;

    fn_8263B958(desc, a, b, rows, o4, &info.pitch, start, &info.blockWidth, &info.unused, &info.blockHeight, end);
    format = desc->format;
    fn_8263AB38(format & 0x3f, &info.blockWidth, &info.blockHeight);
    mipAddress = desc->mipAddress;
    size = *end - *start;
    *rows *= info.blockHeight;
    *end = *start + fn_8262F8D8(desc, 0xe, b, format & 0xfffff000, mipAddress & 0xfffff000, size,
                                info.pitch, o0, 0x2000000);
}
