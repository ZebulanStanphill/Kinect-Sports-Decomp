/* Packs a 16x16 block of planar 4:2:0 pixels into 4:2:2 words (Y0, U, Y1, V from low to high byte), two luma
   rows per chroma row. */

#define PACK_82CA3B20(i)                                                \
    chroma = ((cr[i] << 16) | cb[i]) << 8;                              \
    dst1[i] = (luma[(i) * 2 + 1] << 16) | luma[(i) * 2] | chroma;       \
    dst2[i] = (luma2[(i) * 2 + 1] << 16) | luma2[(i) * 2] | chroma

void fn_82CA3B20(int unused, unsigned int *dst, const unsigned char *luma, const unsigned char *cb,
                 const unsigned char *cr, int lumaPitch, int chromaPitch, int dstPitch)
{
    unsigned int *dst1 = dst;
    const unsigned char *luma2;
    unsigned int *dst2;
    unsigned int chroma;
    int row;

    dstPitch >>= 2;
    for (row = 8; row != 0; row--) {
        luma2 = luma + lumaPitch;
        dst2 = dst1 + dstPitch;
        PACK_82CA3B20(0);
        PACK_82CA3B20(1);
        PACK_82CA3B20(2);
        PACK_82CA3B20(3);
        PACK_82CA3B20(4);
        PACK_82CA3B20(5);
        PACK_82CA3B20(6);
        PACK_82CA3B20(7);
        luma = luma2 + lumaPitch;
        dst1 = dst2 + dstPitch;
        cb += chromaPitch;
        cr += chromaPitch;
    }
}
