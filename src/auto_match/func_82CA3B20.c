/* Packs a 16x16 block of planar 4:2:0 pixels into 4:2:2 words (Y0, U, Y1, V from low to high byte), two luma
   rows per chroma row. The chroma samples are read through two walking pointers that restart from the row
   pointers at words 4 and 6. Reading all eight samples as cb[i] and cr[i] gives the same code except for
   the operand order of the first Cr load (lbzx r30, r31, r10 for the original's lbzx r30, r10, r31). */

#define PACK_82CA3B20(i)                                                                                     \
    chroma = ((*crPos++ << 16) | *cbPos++) << 8;                                                             \
    dst1[i] = (luma[(i) * 2 + 1] << 16) | luma[(i) * 2] | chroma;                                            \
    dst2[i] = (luma2[(i) * 2 + 1] << 16) | luma2[(i) * 2] | chroma

void fn_82CA3B20(int unused, unsigned int *dst, const unsigned char *luma, const unsigned char *cb,
                 const unsigned char *cr, int lumaPitch, int chromaPitch, int dstPitch)
{
    unsigned int *dst1 = dst;
    const unsigned char *luma2;
    unsigned int *dst2;
    const unsigned char *cbPos;
    const unsigned char *crPos;
    unsigned int chroma;
    int row;

    dstPitch >>= 2;
    for (row = 8; row != 0; row--) {
        luma2 = luma + lumaPitch;
        dst2 = dst1 + dstPitch;
        cbPos = cb;
        crPos = cr;
        PACK_82CA3B20(0);
        PACK_82CA3B20(1);
        PACK_82CA3B20(2);
        PACK_82CA3B20(3);
        cbPos = cb + 4;
        crPos = cr + 4;
        PACK_82CA3B20(4);
        PACK_82CA3B20(5);
        cbPos = cb + 6;
        crPos = cr + 6;
        PACK_82CA3B20(6);
        PACK_82CA3B20(7);
        luma = luma2 + lumaPitch;
        dst1 = dst2 + dstPitch;
        cb += chromaPitch;
        cr += chromaPitch;
    }
}
