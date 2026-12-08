typedef struct BitSet_8225B7C8 {
    unsigned int *bits;         /* 0x00 */
    unsigned int count;         /* 0x04 */
} BitSet_8225B7C8;

typedef struct Sets_8225B7C8 {
    char pad0[0x8];
    BitSet_8225B7C8 first;      /* 0x08 */
    BitSet_8225B7C8 second;     /* 0x10 */
    BitSet_8225B7C8 third;      /* 0x18 */
    char pad20[0x8];
} Sets_8225B7C8;

typedef struct Counter_8225B7C8 {
    unsigned int count;         /* 0x00 */
    int pad4;
} Counter_8225B7C8;

typedef struct Words_8225B7C8 {
    unsigned int count;         /* 0x00 */
    int pad4[2];
} Words_8225B7C8;

extern Sets_8225B7C8 lbl_83265A2C;
extern Counter_8225B7C8 lbl_832760AC;
extern Words_8225B7C8 lbl_832767BC;
extern void *fn_82522D98(unsigned int size);
extern void *XMemSet(void *dest, int value, unsigned int size);
extern void *XMemCpy(void *dest, const void *src, unsigned int size);
extern unsigned char fn_8225B610(void *source, void *buffer);

int fn_8225B7C8(void *source, void **buffer, void **backup)
{
    unsigned int size = (lbl_832767BC.count + 7) * 4 + ((lbl_832760AC.count + 7) >> 3) +
                        ((lbl_83265A2C.first.count + 7) >> 3) +
                        ((lbl_83265A2C.second.count + 7) >> 3) +
                        ((lbl_83265A2C.third.count + 7) >> 3);
    unsigned char loaded;

    *buffer = fn_82522D98(size);
    *backup = fn_82522D98(size);
    XMemSet(*buffer, 0, size);
    loaded = fn_8225B610(source, *buffer);
    if (loaded) {
        XMemCpy(*backup, *buffer, size);
    }
    return loaded;
}
