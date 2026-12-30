typedef struct Frame_82C47AC8 {
    char pad00[0x25c];
    unsigned int field25c; /* 0x25c */
    unsigned int field260; /* 0x260 */
    unsigned int field264; /* 0x264 */
} Frame_82C47AC8;

typedef struct Decoder_82C47AC8 {
    char pad0000[0x9c];
    unsigned int f009c; /* 0x009c */
    unsigned int f00a0; /* 0x00a0 */
    char pad00a4[0x7c];
    int picType; /* 0x0120 */
    char pad0124[0xc38];
    int f0d5c; /* 0x0d5c */
    char pad0d60[0x8];
    int f0d68; /* 0x0d68 */
    char pad0d6c[0x4];
    int f0d70; /* 0x0d70 */
    int f0d74; /* 0x0d74 */
    int f0d78; /* 0x0d78 */
    char pad0d7c[0x28];
    int f0da4; /* 0x0da4 */
    char pad0da8[0x88];
    __int64 frameCount; /* 0x0e30 */
    char pad0e38[0x68];
    Frame_82C47AC8 *frameA; /* 0x0ea0 */
    char pad0ea4[0x4];
    Frame_82C47AC8 *frameB; /* 0x0ea8 */
    char pad0eac[0x4];
    Frame_82C47AC8 *frameC; /* 0x0eb0 */
    Frame_82C47AC8 *frameD; /* 0x0eb4 */
    char pad0eb8[0x4];
    char queue[0x2b38]; /* 0x0ebc */
    int f39f4;          /* 0x39f4 */
    char pad39f8[0x2b8];
    int f3cb0; /* 0x3cb0 */
    char pad3cb4[0x58];
    int f3d0c; /* 0x3d0c */
    char pad3d10[0x179c];
    unsigned int f54ac; /* 0x54ac */
    unsigned int f54b0; /* 0x54b0 */
    unsigned int f54b4; /* 0x54b4 */
    char pad54b8[0xc8];
    int f5580; /* 0x5580 */
    char pad5584[0x18c];
    int f5710; /* 0x5710 */
} Decoder_82C47AC8;

extern void fn_82C58F30(Decoder_82C47AC8 *dec);
extern void fn_82C69448(void *queue, Frame_82C47AC8 *frame);
extern void fn_82C7D380(Decoder_82C47AC8 *dec);

void fn_82C47AC8(Decoder_82C47AC8 *dec)
{
    int picType;
    int switched = 0;

    if (dec->f5710 != 0) {
        fn_82C7D380(dec);
    }
    if (dec->f3d0c != 0) {
        dec->frameC->field25c = dec->f009c;
        dec->frameC->field260 = dec->f00a0;
        dec->frameC->field264 = dec->f54ac;
    } else {
        dec->frameA->field25c = dec->f009c;
        dec->frameA->field260 = dec->f00a0;
        dec->frameA->field264 = dec->f54ac;
    }
    if (dec->f39f4 <= 0 || (dec->f0d74 == 0 && dec->f0d5c == 0 && dec->f0da4 == 0)) {
        if (dec->f3d0c != 0) {
            fn_82C69448(dec->queue, dec->frameC);
        } else {
            fn_82C69448(dec->queue, dec->frameA);
        }
    }
    picType = dec->picType;
    if (picType != 2 && picType != 4) {
        if (dec->frameCount > 1 && dec->f0d70 == 0 && dec->f3d0c == 1) {
            switched = 1;
        }
        dec->f0d70 = dec->f3d0c;
    }
    if (dec->f3cb0 != 7) {
        dec->f5580 = 0;
    }
    if (dec->f39f4 != 0 && dec->frameCount == 1 && (picType == 0 || picType == 1)) {
        if (dec->f3d0c != 0) {
            fn_82C58F30(dec);
            dec->f0d78 = 1;
            fn_82C69448(dec->queue, dec->frameD);
        } else {
            fn_82C69448(dec->queue, dec->frameA);
        }
    } else if (dec->f39f4 != 0 && (dec->f0d74 != 0 || dec->f0d5c != 0 || dec->f0da4 != 0)) {
        if (dec->f0d5c != 0) {
            if (picType == 5 && dec->f0d68 != 0) {
                if (dec->f3d0c != 0) {
                    fn_82C69448(dec->queue, dec->frameC);
                } else {
                    fn_82C69448(dec->queue, dec->frameA);
                }
            } else {
                fn_82C69448(dec->queue, dec->frameB);
            }
        }
    } else if (dec->f39f4 != 0 && (picType == 0 || picType == 1 || picType == 5)) {
        if (dec->f0d78 != 0) {
            fn_82C69448(dec->queue, dec->frameD);
            dec->f0d78 = 0;
            if (dec->f3d0c != 0) {
                fn_82C58F30(dec);
                dec->f0d78 = 1;
            }
        } else if (dec->f3d0c != 0) {
            if (picType != 5) {
                fn_82C58F30(dec);
                dec->f0d78 = 1;
                if (switched) {
                    fn_82C69448(dec->queue, dec->frameB);
                } else {
                    fn_82C69448(dec->queue, dec->frameC);
                }
            }
        } else if (picType != 5) {
            fn_82C69448(dec->queue, dec->frameB);
        }
    }
    if (dec->f39f4 <= 0 || dec->picType == 2 || dec->picType == 4) {
        dec->f54b0 = dec->f54ac;
    } else {
        dec->f54b0 = dec->f54b4;
        dec->f54b4 = dec->f54ac;
    }
}
