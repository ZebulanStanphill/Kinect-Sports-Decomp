typedef struct Decoder_82F116E8 {
    char pad0[0x2d0];
    int mbWidth; /* 0x2d0 */
    char pad2d4[0x604];
    int *skipped; /* 0x8d8 */
    char pad8dc[0x1580];
    char *empty; /* 0x1e5c */
} Decoder_82F116E8;

int fn_82F116E8(Decoder_82F116E8 *dec, int *mb, int hasLeft, int row)
{
    int *top;
    int *topLeft;
    int *left;
    int v0;
    int v1;
    int v2;
    int v3;

    top = (int *)(dec->empty + 4);
    topLeft = top;
    left = top;
    if (row != 0 && dec->skipped[row] == 0) {
        top = (int *)((char *)mb - dec->mbWidth * 0x114 + 4);
    }
    if (hasLeft != 0) {
        left = (int *)((char *)mb - 0x110);
    }
    if (row != 0 && dec->skipped[row] == 0 && hasLeft != 0) {
        topLeft = (int *)((char *)mb - dec->mbWidth * 0x114 - 0x110);
    }
    v0 = (topLeft[3] == top[2]) ? left[1] : top[2];
    v1 = (top[2] == top[3]) ? mb[1] : top[3];
    v2 = (left[1] == mb[1]) ? left[3] : mb[1];
    v3 = (mb[1] == mb[2]) ? mb[3] : mb[2];
    return ((((v0 << 1) | v1) << 1 | v2) << 1 | v3) << 2;
}
