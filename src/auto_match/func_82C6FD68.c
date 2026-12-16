typedef struct Mask_82C6FD68 {
    int width;  /* 0x00 */
    int height; /* 0x04 */
    char pad8[0x14 - 0x8];
    int *left0;  /* 0x14 */
    int *right0; /* 0x18 */
    int *left1;  /* 0x1c */
    int *right1; /* 0x20 */
} Mask_82C6FD68;

extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_82C6FD68(Mask_82C6FD68 *mask, unsigned char *aY, unsigned char *aU, unsigned char *aV,
                unsigned char *bY, unsigned char *bU, unsigned char *bV, unsigned char *dstY,
                unsigned char *dstU, unsigned char *dstV)
{
    int row;
    int offset;
    int l0, r0, l1, r1;
    int start, end, n, pos;

    if (aY == 0 || aU == 0 || aV == 0 || bY == 0 || bU == 0 || bV == 0 || dstY == 0 || dstU == 0 || dstV == 0)
        return -3;

    offset = 0;
    for (row = 0; row < mask->height; row++) {
        l0 = mask->left0[row];
        r0 = mask->right0[row];
        l1 = mask->left1[row];
        r1 = mask->right1[row];

        n = l0 < mask->width ? l0 : mask->width;
        if (n > 0)
            memcpy(dstY + offset, aY + offset, n);

        start = l1 > 0 ? l1 : 0;
        n = mask->width - start - 1;
        if (n > 0)
            memcpy(dstY + start + offset + 1, aY + start + offset + 1, n);

        start = r0 > -1 ? r0 + 1 : 0;
        end = r1 < mask->width ? r1 : mask->width;
        n = end - start;
        if (n > 0)
            memcpy(dstY + start + offset, aY + start + offset, n);

        start = l0 > 0 ? l0 : 0;
        end = r0 < mask->width ? r0 : mask->width - 1;
        n = end - start + 1;
        if (n > 0)
            memcpy(dstY + start + offset, bY + start + offset, n);

        end = l1 < mask->width ? l1 : mask->width - 1;
        start = r1 > 0 ? r1 : 0;
        n = end - start + 1;
        if (n > 0)
            memcpy(dstY + start + offset, bY + start + offset, n);

        offset += mask->width;
    }

    offset = 0;
    for (row = 0; row < mask->height; row += 2) {
        l0 = mask->left0[row];
        r0 = mask->right0[row];
        l1 = mask->left1[row];
        r1 = mask->right1[row];

        n = ((l0 < mask->width ? l0 : mask->width) + 1) >> 1;
        if (n > 0) {
            memcpy(dstU + offset, aU + offset, n);
            memcpy(dstV + offset, aV + offset, n);
        }

        end = (mask->width & 1) ? mask->width - 1 : mask->width - 2;
        start = l1 > 0 ? l1 : 0;
        n = (end - start + 1) >> 1;
        if (n > 0) {
            start = (end >> 1) - n + 1;
            memcpy(dstU + start + offset, aU + start + offset, n);
            memcpy(dstV + start + offset, aV + start + offset, n);
        }

        start = r0 > -1 ? r0 + 1 : 0;
        if (start & 1)
            start++;
        end = r1 < mask->width ? r1 : mask->width;
        n = (end - start + 1) >> 1;
        if (n > 0) {
            pos = (start >> 1) + offset;
            memcpy(dstU + pos, aU + pos, n);
            memcpy(dstV + pos, aV + pos, n);
        }

        start = l0 > 0 ? l0 : 0;
        if (start & 1)
            start++;
        end = r0 < mask->width ? r0 : mask->width - 1;
        n = (end - start + 2) >> 1;
        if (n > 0) {
            pos = (start >> 1) + offset;
            memcpy(dstU + pos, bU + pos, n);
            memcpy(dstV + pos, bV + pos, n);
        }

        end = l1 < mask->width ? l1 : mask->width - 1;
        if (end & 1)
            end--;
        start = r1 > 0 ? r1 : 0;
        n = (end - start + 2) >> 1;
        if (n > 0) {
            start = (end >> 1) - n + 1;
            memcpy(dstU + start + offset, bU + start + offset, n);
            memcpy(dstV + start + offset, bV + start + offset, n);
        }

        offset += mask->width >> 1;
    }
    return 0;
}
