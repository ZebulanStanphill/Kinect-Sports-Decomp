extern void *fn_82C56398(void *allocator, unsigned int size, const char *name);
extern const char lbl_82196582[];

typedef struct Shared_82C7BB28 {
    char pad0[0x43d8];
    struct Decoder_82C7BB28 *primary; /* 0x43d8 */
} Shared_82C7BB28;

typedef struct Decoder_82C7BB28 {
    char pad0[0x10];
    int f10; /* 0x10 */
    char pad14[0x74];
    int f88; /* 0x88 */
    int f8c; /* 0x8c */
    char pad90[0xcb0];
    unsigned int numSlices; /* 0xd40 */
    char padd44[0x3024];
    void *f3d68; /* 0x3d68 */
    void *f3d6c; /* 0x3d6c */
    void *f3d70; /* 0x3d70 */
    void *f3d74; /* 0x3d74 */
    void *f3d78; /* 0x3d78 */
    int pad3d7c;
    void *f3d80; /* 0x3d80 */
    int pad3d84;
    void *f3d88; /* 0x3d88 */
    int pad3d8c;
    void *f3d90; /* 0x3d90 */
    int pad3d94;
    void *f3d98; /* 0x3d98 */
    int pad3d9c;
    void *f3da0; /* 0x3da0 */
    int pad3da4;
    void *f3da8; /* 0x3da8 */
    int pad3dac;
    void *f3db0; /* 0x3db0 */
    int pad3db4;
    void *f3db8; /* 0x3db8 */
    int pad3dbc;
    void *f3dc0; /* 0x3dc0 */
    int pad3dc4;
    void *f3dc8; /* 0x3dc8 */
    int pad3dcc;
    void *f3dd0; /* 0x3dd0 */
    char pad3dd4[0x229c];
    Shared_82C7BB28 *shared; /* 0x6070 */
} Decoder_82C7BB28;

int fn_82C7BB28(Decoder_82C7BB28 *d, int width, int height)
{
    void *allocator = (unsigned char *)d->shared + 8;
    int wAligned = (width + 15) & ~15;
    int wHalf = wAligned >> 1;
    int wMb = wAligned >> 4;
    unsigned int sliceMbs = (unsigned int)((height + 15) >> 4) / d->numSlices;
    unsigned int h2m1 = 0;
    int wWords;
    int cWords;
    int s1, s2;
    int hPx, w2, hWords, hcWords;
    int v1, v2;

    d->f3d68 = fn_82C56398(allocator, d->f88 * d->f8c * 2, lbl_82196582);
    d->f3d70 = fn_82C56398(allocator, d->f88 * d->f8c, lbl_82196582);
    if (!d->f3d68 || !d->f3d70) {
        return -9;
    }

    d->f3d6c = fn_82C56398(allocator, d->f88 * d->f8c * 2, lbl_82196582);
    d->f3d74 = fn_82C56398(allocator, d->f88 * d->f8c, lbl_82196582);
    if (!d->f3d6c || !d->f3d74) {
        return -9;
    }

    if (d->f10 != 0 && d != d->shared->primary) {
        Shared_82C7BB28 *sh = d->shared;
        Decoder_82C7BB28 *src = sh->primary;
        d->f3d78 = src->f3d78;
        d->f3d80 = src->f3d80;
        d->f3d88 = src->f3d88;
        d->f3d90 = src->f3d90;
        d->f3d98 = src->f3d98;
        d->f3da0 = src->f3da0;
        d->f3da8 = src->f3da8;
        d->f3db0 = src->f3db0;
        d->f3db8 = src->f3db8;
        d->f3dc0 = src->f3dc0;
        d->f3dc8 = src->f3dc8;
        d->f3dd0 = src->f3dd0;
    } else {

        wWords = (wAligned + 31) >> 5;
        h2m1 = sliceMbs * 2 - 1;
        d->f3d78 = fn_82C56398(allocator, wWords * h2m1, lbl_82196582);
        d->f3d80 = fn_82C56398(allocator, wWords * sliceMbs * 2, lbl_82196582);

        cWords = (wHalf + 31) >> 5;
        s1 = (h2m1 >> 1) * cWords;
        d->f3d88 = fn_82C56398(allocator, s1, lbl_82196582);
        s2 = ((sliceMbs * 2) >> 1) * cWords;
        d->f3d90 = fn_82C56398(allocator, s2, lbl_82196582);
        d->f3d98 = fn_82C56398(allocator, s1, lbl_82196582);
        d->f3da0 = fn_82C56398(allocator, s2, lbl_82196582);

        if (!d->f3d78 || !d->f3d80 || !d->f3d88 || !d->f3d90 || !d->f3d98 || !d->f3da0) {
            return -9;
        }

        hPx = (int)(sliceMbs << 4);
        w2 = wMb * 2;
        hWords = (hPx + 31) >> 5;
        d->f3da8 = fn_82C56398(allocator, (w2 - 1) * hWords, lbl_82196582);
        d->f3db0 = fn_82C56398(allocator, hWords * wMb * 2, lbl_82196582);

        hcWords = ((hPx >> 1) + 31) >> 5;
        v1 = ((w2 - 1) >> 1) * hcWords;
        d->f3db8 = fn_82C56398(allocator, v1, lbl_82196582);
        v2 = (w2 >> 1) * hcWords;
        d->f3dc0 = fn_82C56398(allocator, v2, lbl_82196582);
        d->f3dc8 = fn_82C56398(allocator, v1, lbl_82196582);
        d->f3dd0 = fn_82C56398(allocator, v2, lbl_82196582);

        if (!d->f3da8 || !d->f3db0 || !d->f3db8 || !d->f3dc0 || !d->f3dc8 || !d->f3dd0) {
            return -9;
        }
    }
    return 0;
}
