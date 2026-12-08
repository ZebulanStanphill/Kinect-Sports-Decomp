/* Reports the id and the size in bytes of the saved settings block: four
 * bit-packed sections (rounded up to whole bytes) and one array of words. */
typedef struct Bits_8225B758 {
    char pad00[0xC];
    unsigned int countA; /* 0x0C */
    char pad10[0x4];
    unsigned int countB; /* 0x14 */
    char pad18[0x4];
    unsigned int countC; /* 0x1C */
    char pad20[0x8];
} Bits_8225B758;

extern Bits_8225B758 lbl_83265A2C;
extern unsigned int lbl_832760AC;
extern unsigned int lbl_832767BC;

int fn_8225B758(unsigned int id, unsigned int *outId, unsigned int *outSize)
{
    *outId = id;
    *outSize = ((lbl_83265A2C.countC + 7) >> 3) + ((lbl_83265A2C.countB + 7) >> 3) +
               ((lbl_83265A2C.countA + 7) >> 3) + ((lbl_832760AC + 7) >> 3) + (lbl_832767BC + 7) * 4;
    return 1;
}
