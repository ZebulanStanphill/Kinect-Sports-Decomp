typedef struct SubEA0_82C4C448 {
    unsigned char pad00[0x20];
    int f_20; /* 0x20 */
} SubEA0_82C4C448;

typedef struct Task_82C4C448 {
    int type; /* 0x00 (0x30) */
    void *ctx; /* 0x04 (0x34) */
    int f_08; /* 0x08 (0x38) */
    int f_0c; /* 0x0c (0x3c) */
    int f_10; /* 0x10 (0x40) */
    int f_14; /* 0x14 (0x44) */
    int f_18; /* 0x18 (0x48) */
    int f_1c; /* 0x1c (0x4c) */
    int f_20; /* 0x20 (0x50) */
    int f_24; /* 0x24 (0x54) */
    int f_28; /* 0x28 (0x58) */
    int f_2c; /* 0x2c (0x5c) */
    int f_30; /* 0x30 (0x60) */
    int f_34; /* 0x34 (0x64) */
    int f_38; /* 0x38 (0x68) */
    int f_3c; /* 0x3c (0x6c) */
    int f_40; /* 0x40 (0x70) */
} Task_82C4C448; /* size 0x44 */

typedef struct SubEB0_82C4C448 {
    unsigned char pad000[0x30];
    Task_82C4C448 tasks[8]; /* 0x30..0x24f */
    int count; /* 0x250 */
} SubEB0_82C4C448;

typedef struct FrameBufs_82C4C448 {
    unsigned char *y; /* 0x00 */
    unsigned char *u; /* 0x04 */
    unsigned char *v; /* 0x08 */
} FrameBufs_82C4C448;

typedef struct ScaleEntry_82C4C448 {
    unsigned char pad00[0x28];
    int f_28; /* 0x3a58 */
    unsigned char pad2C[0x08];
    int f_34; /* 0x3a64 */
    int f_38; /* 0x3a68 */
    unsigned char pad3C[0x08];
    int f_44; /* 0x3a74 */
    int f_48; /* 0x3a78 */
    unsigned char pad4C[0x08];
} ScaleEntry_82C4C448; /* size 0x54 */

typedef struct Converter_82C4C448 {
    unsigned char pad0000[0x28];
    int f_28; /* 0x28 */
    int f_2c; /* 0x2c */
    int f_30; /* 0x30 */
    int f_34; /* 0x34 */
    unsigned char pad0038[0x3920 - 0x38];
    int f_3920; /* 0x3920 */
    int f_3924; /* 0x3924 */
    int f_3928; /* 0x3928 */
} Converter_82C4C448;

typedef struct BitmapInfoHeader_82C4C448 {
    unsigned int biSize;
    int biWidth;
    int biHeight;
    unsigned short biPlanes;
    unsigned short biBitCount;
    unsigned int biCompression;
    unsigned int biSizeImage;
    int biXPelsPerMeter;
    int biYPelsPerMeter;
    unsigned int biClrUsed;
    unsigned int biClrImportant;
} BitmapInfoHeader_82C4C448; /* size 0x28 */

typedef struct BitmapInfo_82C4C448 {
    BitmapInfoHeader_82C4C448 bmiHeader;
    unsigned int bmiColors[256];
} BitmapInfo_82C4C448; /* size 0x428 */

typedef struct Decoder_82C4C448 Decoder_82C4C448;
typedef void (*PostProcFn_82C4C448)(Decoder_82C4C448 *dec, int arg1, int mbHeight);

struct Decoder_82C4C448 {
    unsigned char pad0000[0x18];
    int f_18; /* 0x0018 */
    unsigned char pad001C[0x58 - 0x1c];
    int f_58; /* 0x0058 */
    int f_5c; /* 0x005c */
    int f_60; /* 0x0060 */
    int f_64; /* 0x0064 */
    int f_68; /* 0x0068 */
    int f_6c; /* 0x006c */
    int f_70; /* 0x0070 */
    int f_74; /* 0x0074 */
    int f_78; /* 0x0078 */
    int f_7c; /* 0x007c */
    int f_80; /* 0x0080 */
    int f_84; /* 0x0084 */
    unsigned int f_88; /* 0x0088 */
    int f_8c; /* 0x008c */
    unsigned char pad0090[0x98 - 0x90];
    int f_98; /* 0x0098 */
    int f_9c; /* 0x009c */
    int f_a0; /* 0x00a0 */
    unsigned char pad00A4[0xb4 - 0xa4];
    int f_b4; /* 0x00b4 */
    int pad00B8;
    int f_bc; /* 0x00bc */
    int f_c0; /* 0x00c0 */
    int pad00C4;
    int f_c8; /* 0x00c8 */
    int f_cc; /* 0x00cc */
    int f_d0; /* 0x00d0 */
    int f_d4; /* 0x00d4 */
    int f_d8; /* 0x00d8 */
    int f_dc; /* 0x00dc */
    int f_e0; /* 0x00e0 */
    int f_e4; /* 0x00e4 */
    int f_e8; /* 0x00e8 */
    unsigned char pad00EC[0x120 - 0xec];
    int codingType; /* 0x0120 */
    int pad0124;
    int f_128; /* 0x0128 */
    unsigned char pad012C[0xd40 - 0x12c];
    unsigned int f_d40; /* 0x0d40 */
    unsigned char pad0D44[0xd68 - 0xd44];
    int f_d68; /* 0x0d68 */
    unsigned char pad0D6C[0xd88 - 0xd6c];
    int f_d88; /* 0x0d88 */
    unsigned char pad0D8C[0xda4 - 0xd8c];
    int f_da4; /* 0x0da4 */
    unsigned char pad0DA8[0xe30 - 0xda8];
    __int64 f_e30; /* 0x0e30 */
    unsigned char pad0E38[0xe74 - 0xe38];
    int f_e74; /* 0x0e74 */
    unsigned char pad0E78[0xe8c - 0xe78];
    int f_e8c; /* 0x0e8c */
    unsigned char pad0E90[0xe9c - 0xe90];
    unsigned short f_e9c; /* 0x0e9c */
    unsigned short pad0E9E;
    SubEA0_82C4C448 *f_ea0; /* 0x0ea0 */
    unsigned char pad0EA4[0xeb0 - 0xea4];
    SubEB0_82C4C448 *f_eb0; /* 0x0eb0 */
    unsigned char pad0EB4[0xebc - 0xeb4];
    FrameBufs_82C4C448 *f_ebc; /* 0x0ebc */
    unsigned char *f_ec0; /* 0x0ec0 */
    unsigned char *f_ec4; /* 0x0ec4 */
    unsigned char *f_ec8; /* 0x0ec8 */
    unsigned char pad0ECC[0xed8 - 0xecc];
    unsigned char *f_ed8; /* 0x0ed8 */
    unsigned char *f_edc; /* 0x0edc */
    unsigned char *f_ee0; /* 0x0ee0 */
    unsigned char pad0EE4[0xef8 - 0xee4];
    unsigned char *f_ef8; /* 0x0ef8 */
    unsigned char *f_efc; /* 0x0efc */
    unsigned char *f_f00; /* 0x0f00 */
    unsigned char pad0F04[0xf1c - 0xf04];
    int f_f1c; /* 0x0f1c */
    unsigned int f_f20; /* 0x0f20 */
    unsigned char pad0F24[0xf40 - 0xf24];
    int f_f40; /* 0x0f40 */
    unsigned char pad0F44[0xf8c - 0xf44];
    int f_f8c; /* 0x0f8c */
    unsigned char pad0F90[0x39f4 - 0xf90];
    int f_39f4; /* 0x39f4 */
    unsigned char pad39F8[0x3a08 - 0x39f8];
    int f_3a08; /* 0x3a08 */
    int f_3a0c; /* 0x3a0c */
    int f_3a10; /* 0x3a10 */
    unsigned char pad3A14[0x3a24 - 0x3a14];
    int f_3a24; /* 0x3a24 */
    int f_3a28; /* 0x3a28 */
    unsigned int f_3a2c; /* 0x3a2c */
    ScaleEntry_82C4C448 f_3a30[4]; /* 0x3a30 */
    unsigned char pad3B80[0x3c04 - 0x3b80];
    int f_3c04; /* 0x3c04 */
    int pad3C08;
    int f_3c0c; /* 0x3c0c */
    int f_3c10; /* 0x3c10 */
    unsigned char pad3C14[0x3c48 - 0x3c14];
    int f_3c48; /* 0x3c48 */
    unsigned char pad3C4C[0x3cb0 - 0x3c4c];
    int f_3cb0; /* 0x3cb0 */
    unsigned char pad3CB4[0x3cbc - 0x3cb4];
    int f_3cbc; /* 0x3cbc */
    unsigned int f_3cc0; /* 0x3cc0 */
    unsigned short f_3cc4; /* 0x3cc4 */
    unsigned short pad3CC6;
    unsigned int f_3cc8; /* 0x3cc8 */
    int f_3ccc; /* 0x3ccc */
    int f_3cd0; /* 0x3cd0 */
    int f_3cd4; /* 0x3cd4 */
    unsigned char pad3CD8[0x3cfc - 0x3cd8];
    int f_3cfc; /* 0x3cfc */
    int f_3d00; /* 0x3d00 */
    unsigned char pad3D04[0x3d0c - 0x3d04];
    int f_3d0c; /* 0x3d0c */
    unsigned char pad3D10[0x3e34 - 0x3d10];
    PostProcFn_82C4C448 f_3e34; /* 0x3e34 */
    unsigned char pad3E38[0x3e5c - 0x3e38];
    int f_3e5c; /* 0x3e5c */
    unsigned char pad3E60[0x4fc0 - 0x3e60];
    int f_4fc0; /* 0x4fc0 */
    unsigned char pad4FC4[0x5498 - 0x4fc4];
    Converter_82C4C448 *f_5498; /* 0x5498 */
    unsigned char pad549C[0x54ac - 0x549c];
    int f_54ac; /* 0x54ac */
    int f_54b0; /* 0x54b0 */
    unsigned char pad54B4[0x5580 - 0x54b4];
    int f_5580; /* 0x5580 */
    unsigned char pad5584[0x559c - 0x5584];
    int f_559c; /* 0x559c */
    int f_55a0; /* 0x55a0 */
    unsigned char pad55A4[0x5618 - 0x55a4];
    int f_5618; /* 0x5618 */
    unsigned char pad561C[0x5644 - 0x561c];
    int f_5644; /* 0x5644 */
    int f_5648; /* 0x5648 */
    int f_564c; /* 0x564c */
    unsigned char pad5650[0x5668 - 0x5650];
    int f_5668; /* 0x5668 */
    unsigned char pad566C[0x5674 - 0x566c];
    int f_5674; /* 0x5674 */
    int f_5678; /* 0x5678 */
    int pad567C;
    int f_5680; /* 0x5680 */
    int f_5684; /* 0x5684 */
    int f_5688; /* 0x5688 */
    int f_568c; /* 0x568c */
    int f_5690; /* 0x5690 */
    int f_5694; /* 0x5694 */
    int f_5698; /* 0x5698 */
};

typedef struct Wrapper_82C4C448 {
    unsigned char pad000[0x2e0];
    Decoder_82C4C448 *dec; /* 0x2e0 */
} Wrapper_82C4C448;

extern unsigned int lbl_83175D40;

extern void fn_82C47A68(Decoder_82C4C448 *dec);
extern void fn_82C5E340(Decoder_82C4C448 *dec);
extern void fn_82CA0B70(Decoder_82C4C448 *dec);
extern void fn_82C74C30(Decoder_82C4C448 *dec);
extern void fn_82CA0C90(Decoder_82C4C448 *dec);
extern void fn_82CA1080(Decoder_82C4C448 *dec);
extern void fn_82CA8498(Decoder_82C4C448 *dec, int arg);
extern void fn_82CAAA10(Decoder_82C4C448 *dec);
extern void fn_82CA9338(
    Decoder_82C4C448 *dec,
    unsigned char *srcY,
    unsigned char *srcU,
    unsigned char *srcV,
    unsigned char *dstY,
    unsigned char *dstU,
    unsigned char *dstV
);
extern void fn_82C5E168(Decoder_82C4C448 *dec);
extern void fn_82C47AC8(Decoder_82C4C448 *dec);
extern int fn_82CA6768(int mbHeight, unsigned int d40);
extern int fn_82CA4C20(Decoder_82C4C448 *dec);
extern int fn_82CA3A50(Decoder_82C4C448 *dec, unsigned char *dstBuf);
extern void fn_82C487A0(Decoder_82C4C448 *dec);
extern void fn_82C751C0(Decoder_82C4C448 *dec);
extern void fn_82C44B80(Decoder_82C4C448 *dec);
extern void fn_82C74D98(Decoder_82C4C448 *dec, int arg1, int mbHeight, int arg3);
extern void fn_82C44BE0(Decoder_82C4C448 *dec);
extern void fn_82C8F060(Decoder_82C4C448 *dec);
extern void fn_82C48040(Wrapper_82C4C448 *wrapper, int *outDim, int *outStatus);
extern Converter_82C4C448 *fn_82CA2900(
    int *outErr,
    BitmapInfoHeader_82C4C448 *srcBih,
    BitmapInfo_82C4C448 *dstBi,
    int padU,
    int padV,
    int arg5,
    int arg6,
    int dispW,
    int dispH,
    int colorFlag,
    int padY2,
    int padU2,
    int padV2
);
extern int fn_82CA2488(
    Converter_82C4C448 *conv,
    BitmapInfoHeader_82C4C448 *srcBih,
    BitmapInfo_82C4C448 *dstBi,
    int padU,
    int padV,
    int arg5,
    int arg6,
    int dispW,
    int dispH,
    int colorFlag,
    int padY2,
    int padU2,
    int padV2
);
extern int fn_82CA2458(
    Converter_82C4C448 *conv,
    unsigned char *srcY,
    unsigned char *dstBuf,
    unsigned char *srcU,
    unsigned char *srcV
);

static __forceinline void EnqueueScaleTask(Decoder_82C4C448 *dec, int useEa0)
{
    SubEB0_82C4C448 *eb0 = dec->f_eb0;
    Task_82C4C448 *task = &eb0->tasks[eb0->count++];
    task->type = 8;
    task->ctx = useEa0 ? (void *)dec->f_ea0 : (void *)dec->f_eb0;
    task->f_18 = dec->f_3a30[dec->f_3a2c].f_44;
    task->f_1c = dec->f_3a30[dec->f_3a2c].f_48;
    task->f_20 = dec->f_dc;
    task->f_24 = dec->f_e0;
    task->f_28 = dec->f_3a28;
    task->f_2c = (int)dec->f_3a2c;
    task->f_30 = dec->f_3a30[dec->f_3a2c].f_34;
    task->f_34 = dec->f_3a30[dec->f_3a2c].f_38;
    task->f_40 = dec->f_3a30[dec->f_3a2c].f_28;
    task->f_38 = dec->f_cc;
    task->f_3c = dec->f_d0;
    task->f_0c = dec->f_b4;
    task->f_14 = dec->f_c0;
    task->f_08 = dec->f_bc;
    task->f_10 = dec->f_c8;
}

int fn_82C4C448(
    Wrapper_82C4C448 *wrapper,
    unsigned int fourcc,
    unsigned short bitCount,
    unsigned int dstStride,
    int orientation,
    unsigned char *dstBuf
)
{
    int outH;
    int paddedDim;
    BitmapInfoHeader_82C4C448 srcBih;
    BitmapInfo_82C4C448 dstBi;
    Decoder_82C4C448 *dec;
    int rc;

    if (wrapper == 0) {
        return -3;
    }
    dec = wrapper->dec;
    if (dec->f_e8c == 0) {
        return 5;
    }

    dec->f_ea0->f_20 = 0;

    if (dec->f_f8c != 0) {
        if (fourcc != 0x32595559 && fourcc != 0x59565955 && fourcc != 0x55595659 &&
            fourcc != 0 && fourcc != 3) {
            return -5;
        }
        if (fourcc == 0 && bitCount == 8) {
            return -5;
        }
        if (fourcc == 3 && bitCount == 4) {
            return -5;
        }
    }

    if (dec->f_5674 == 1) {
        fn_82C47A68(dec);
        goto do_output;
    }

    if (dec->f_d88 == 1) {
        dec->f_d88 = 0;
        dec->f_e9c = 1;
        if (dec->f_564c == 1) {
            dec->f_564c = 0;
            goto do_postproc;
        }
        goto do_output;
    }

    if (dec->f_e9c == 0) {
        return 2;
    }

    if (dstBuf == 0) {
        if (dec->f_3c04 != 0) {
            goto set_3d0c_1;
        }
        if (dec->f_3c48 != 0) {
        set_3d0c_1:
            dec->f_3d0c = 1;
        } else {
            dec->f_3d0c = 0;
        }

        if (dec->f_3a08 != 0) {
            if (dec->codingType == 0 || dec->codingType == 4) {
                if (dec->f_39f4 == 0) {
                    dec->f_3a10 = dec->f_3a0c;
                } else if (dec->codingType != 2) {
                    if (dec->f_3a10 == 0 && dec->f_3a0c == 1) {
                        fn_82C5E340(dec);
                    }
                    fn_82CA0B70(dec);
                }
            }
            if (dec->f_3a0c != 0) {
                if (dec->f_3d0c == 0) {
                    fn_82C74C30(dec);
                    dec->f_3d0c = 1;
                }
                fn_82CA0C90(dec);
            }
        }

        if (dec->f_3cb0 == 7 && (dec->f_559c != 0 || dec->f_55a0 != 0)) {
            fn_82CA1080(dec);
            dec->f_3d0c = 1;
        }

        if (dec->f_3a24 != 0 && dec->f_3a28 != 0) {
            int saved3a28;
            int saved3a2c;
            fn_82CA8498(dec, 0);
            fn_82CAAA10(dec);
            saved3a28 = dec->f_3a28;
            saved3a2c = dec->f_3a2c;
            dec->f_3a28 = 0;
            dec->f_3a2c = saved3a28;
            if (dec->f_3d0c != 0) {
                fn_82CA9338(
                    dec,
                    dec->f_ef8 + dec->f_3a30[dec->f_3a2c].f_44,
                    dec->f_efc + dec->f_3a30[dec->f_3a2c].f_48,
                    dec->f_f00 + dec->f_3a30[dec->f_3a2c].f_48,
                    dec->f_ed8 + dec->f_dc,
                    dec->f_edc + dec->f_e0,
                    dec->f_ee0 + dec->f_e0
                );
                fn_82C5E168(dec);
            } else {
                fn_82CA9338(
                    dec,
                    dec->f_ec0 + dec->f_3a30[dec->f_3a2c].f_44,
                    dec->f_ec4 + dec->f_3a30[dec->f_3a2c].f_48,
                    dec->f_ec8 + dec->f_3a30[dec->f_3a2c].f_48,
                    dec->f_ef8 + dec->f_dc,
                    dec->f_efc + dec->f_e0,
                    dec->f_f00 + dec->f_e0
                );
            }
            dec->f_3a2c = saved3a2c;
            dec->f_3a28 = saved3a28;
            dec->f_3d0c = 1;
        }

        if (dec->f_39f4 > 0) {
            dec->f_d68 = ((dec->codingType == 2 || dec->codingType == 4) &&
                          (dec->f_da4 == 0 || dec->f_128 == 2 || dec->f_128 == 4))
                             ? 0
                             : 1;
        }
        dec->f_3ccc = 1;
        fn_82C47AC8(dec);
        rc = 0;
        goto dec_and_ret;
    }

    dec->f_3d00 = 2;
    if (dec->f_3c04 != 0) {
        goto scaled_path;
    }
    if (dec->f_3c48 != 0) {
    scaled_path: {
        int w = dec->f_3c0c;
        int h = dec->f_3c10;
        int tmp;

        dec->f_dc = 0;
        dec->f_e0 = 0;
        dec->f_58 = w;
        dec->f_5c = h;
        dec->f_cc = w;
        dec->f_d0 = w >> 1;
        dec->f_e4 = w << 4;
        dec->f_e8 = w << 2;
        dec->f_88 = w >> 4;
        dec->f_8c = h >> 4;
        tmp = fn_82CA6768(h >> 4, dec->f_d40);
        dec->f_f1c = tmp;
        dec->f_f40 = tmp;
        dec->f_f20 = dec->f_88 / dec->f_d40;
        dec->f_60 = dec->f_cc;
        dec->f_6c = dec->f_d0;
        dec->f_68 = dec->f_d4;
        dec->f_74 = dec->f_d8;
        dec->f_64 = dec->f_cc << 4;
        dec->f_70 = dec->f_d0 << 3;
        dec->f_78 = (dec->f_58 == dec->f_cc && dec->f_5c == dec->f_d4) ? 1 : 0;
        dec->f_80 = (dec->f_3c0c + 15) >> 4;
        dec->f_84 = (dec->f_3c10 + 15) >> 4;
        dec->f_7c = dec->f_80 * dec->f_84;
        dec->f_98 = ((unsigned int)dec->f_3c0c == (dec->f_88 << 4) &&
                     (unsigned int)dec->f_3c10 == (unsigned int)(dec->f_8c << 4))
                        ? 1
                        : 0;
        dec->f_3cc0 = fourcc;
        dec->f_3cc4 = bitCount;
        dec->f_3cd0 = orientation;
        if (orientation != 0 && orientation != 2) {
            dec->f_3cd0 = 0;
        }
        if (dec->f_3cd0 == 1 || dec->f_3cd0 == 3) {
            dec->f_3cc8 = dstStride != 0 ? dstStride : (unsigned int)dec->f_3c10;
        } else {
            dec->f_3cc8 = dstStride != 0 ? dstStride : (unsigned int)dec->f_3c0c;
        }
        rc = fn_82CA4C20(dec);
        if (rc != 0) {
            return rc;
        }
        dec->f_3cbc = 1;
        rc = fn_82CA3A50(dec, dstBuf);
        if (rc != 0) {
            return rc;
        }
        dec->f_e9c--;
        return 0;
    }
    } else {
        dec->f_3cc0 = fourcc;
        dec->f_3cc4 = bitCount;
        dec->f_3cd0 = orientation;
        dec->f_3cc8 = dstStride != 0 ? dstStride : (unsigned int)dec->f_58;
        if (orientation != 0 && orientation != 2) {
            dec->f_3cd0 = 0;
        }
        rc = fn_82CA4C20(dec);
        if (rc != 0) {
            return rc;
        }
        dec->f_3cbc = 1;
        fn_82C487A0(dec);

        if (dec->f_e74 == -1) {
            if (dec->codingType == 0) {
                fn_82C751C0(dec);
                dec->f_e74 = dec->f_3cfc;
            }
        } else {
            if (dec->f_e74 >= 0 && dec->f_e74 <= 4) {
                dec->f_3cfc = dec->f_e74;
            }
            fn_82C751C0(dec);
        }

        if (dec->f_3cd4 != 0) {
            fn_82C44B80(dec);
            if (dec->f_f8c != 0) {
                dec->f_3e34(dec, 0, dec->f_8c);
            } else {
                fn_82C74D98(dec, 0, dec->f_8c, 0);
            }
            dec->f_3d0c = 1;
            fn_82C44BE0(dec);
        }

do_postproc:
        if (dec->f_3a08 != 0) {
            if (dec->codingType == 0 || dec->codingType == 4) {
                if (dec->f_39f4 == 0) {
                    dec->f_3a10 = dec->f_3a0c;
                } else if (dec->codingType != 2) {
                    if (dec->f_3a10 == 0 && dec->f_3a0c == 1) {
                        fn_82C5E340(dec);
                    }
                    fn_82CA0B70(dec);
                }
            }
            if (dec->f_3a0c != 0) {
                if (dec->f_3d0c == 0) {
                    fn_82C74C30(dec);
                    dec->f_3d0c = 1;
                }
                fn_82C8F060(dec);
            }
        }

        if (dec->f_3cb0 == 7 && (dec->f_559c != 0 || dec->f_55a0 != 0)) {
            fn_82CA1080(dec);
            dec->f_3d0c = 1;
        }

        if (dec->f_3a28 != 0) {
            int saved3a28;
            int saved3a2c;
            fn_82CA8498(dec, 0);
            fn_82CAAA10(dec);
            saved3a28 = dec->f_3a28;
            saved3a2c = dec->f_3a2c;
            dec->f_3a28 = 0;
            dec->f_3a2c = saved3a28;
            if (dec->f_3d0c != 0) {
                if (dec->f_3e5c != 0 && dec->f_4fc0 == 0) {
                    EnqueueScaleTask(dec, 0);
                } else {
                    unsigned int *pF_3a2c = &dec->f_3a2c;
                    fn_82CA9338(
                        dec,
                        dec->f_ef8 + dec->f_3a30[*pF_3a2c].f_44,
                        dec->f_efc + dec->f_3a30[*pF_3a2c].f_48,
                        dec->f_f00 + dec->f_3a30[*pF_3a2c].f_48,
                        dec->f_ed8 + dec->f_dc,
                        dec->f_edc + dec->f_e0,
                        dec->f_ee0 + dec->f_e0
                    );
                    fn_82C5E168(dec);
                }
            } else {
                if (dec->f_3e5c != 0 && dec->f_4fc0 == 0) {
                    dec->f_eb0->count = 0;
                    EnqueueScaleTask(dec, 1);
                } else {
                    unsigned int *pF_3a2c = &dec->f_3a2c;
                    fn_82CA9338(
                        dec,
                        dec->f_ec0 + dec->f_3a30[(*pF_3a2c)].f_44,
                        dec->f_ec4 + dec->f_3a30[(*pF_3a2c)].f_48,
                        dec->f_ec8 + dec->f_3a30[(*pF_3a2c)].f_48,
                        dec->f_ef8 + dec->f_dc,
                        dec->f_efc + dec->f_e0,
                        dec->f_f00 + dec->f_e0
                    );
                }
            }
            dec->f_3a2c = saved3a2c;
            dec->f_3a28 = saved3a28;
            dec->f_3d0c = 1;
        }

        dec->f_5678 = 0;
        if (dec->f_39f4 > 0) {
            dec->f_d68 = ((dec->codingType == 2 || dec->codingType == 4) &&
                          (dec->f_da4 == 0 || dec->f_128 == 2 || dec->f_128 == 4))
                             ? 0
                             : 1;
        }
        fn_82C47AC8(dec);

do_output:
        fn_82C48040(wrapper, &paddedDim, &outH);

        {
            int codecVer = dec->f_3cb0;
            if ((codecVer == 7 || codecVer == 6) && dec->f_18 == 0) {
                FrameBufs_82C4C448 *fb = dec->f_ebc;
                unsigned char *pY;
                unsigned char *pU;
                unsigned char *pV;
                Converter_82C4C448 *conv;
                int dispW;
                int dispH;
                unsigned int stride;
                int padY;
                int padU;
                int padV;
                int padY2;
                int padU2;
                int padV2;
                int alignW;
                int alignH;
                int colorFlag;
                int f8c;
                int status;

                padY = 64;
                status = 0;
                pU = fb->u;
                pV = fb->v;
                if (dec->f_5580 == 1 && dec->f_39f4 > 0 && dec->f_e30 > 1) {
                    dispW = dec->f_5644;
                    dispH = dec->f_5648;
                } else {
                    dispW = dec->f_9c;
                    dispH = dec->f_a0;
                }

                stride = dstStride != 0 ? dstStride : (unsigned int)dispW;

                if (dec->f_3c04 == 0) {
                    dec->f_3cc8 = stride;
                    alignW = ((dispW + 15) / 16) << 4;
                    alignH = ((dispH + 15) / 16) << 4;
                } else {
                    dec->f_3cc8 = stride;
                    alignW = paddedDim;
                    alignH = paddedDim;
                }

                f8c = dec->f_f8c;

                pY = fb->y;
                if (f8c != 0) {
                    padY2 = dispW + 64;
                    padU2 = dispW / 4 + 32;
                    padV2 = dispW / 4 + 32;
                    padU = 0;
                    padV = 0;
                } else {
                    padU2 = 0;
                    padV2 = 0;
                    padY2 = 0;
                    padU = 32;
                    padV = 32;
                }

                if (dec->f_3c04 != 0 || dec->f_3c48 != 0) {
                    padU = 0;
                    padV = 0;
                    padY = 0;
                }

                if (fourcc == 3) {
                    if (bitCount == 16) {
                        dstBi.bmiColors[0] = 0xf800;
                        dstBi.bmiColors[1] = 0x07e0;
                        dstBi.bmiColors[2] = 0x001f;
                    }
                    if (bitCount == 15) {
                        dstBi.bmiColors[0] = 0x7c00;
                        dstBi.bmiColors[1] = 0x03e0;
                        dstBi.bmiColors[2] = 0x001f;
                        bitCount = 16;
                    }
                    if (bitCount == 32) {
                        dstBi.bmiColors[0] = 0x00ff0000;
                        dstBi.bmiColors[1] = 0x0000ff00;
                        dstBi.bmiColors[2] = 0x000000ff;
                    }
                }

                dstBi.bmiHeader.biCompression = fourcc;
                dstBi.bmiHeader.biSize = sizeof(BitmapInfoHeader_82C4C448);
                dstBi.bmiHeader.biWidth = (int)stride;
                dstBi.bmiHeader.biHeight = dec->f_5618 != 0 ? dispH : dec->f_5668;
                dstBi.bmiHeader.biPlanes = 1;
                dstBi.bmiHeader.biSizeImage = (stride * bitCount * (unsigned int)dispH) >> 3;
                dstBi.bmiHeader.biYPelsPerMeter = 0;
                dstBi.bmiHeader.biXPelsPerMeter = 0;
                dstBi.bmiHeader.biClrUsed = 0;
                dstBi.bmiHeader.biBitCount = bitCount;
                dstBi.bmiHeader.biClrImportant = 0;
                if (dec->f_3cd0 == 2) {
                    dstBi.bmiHeader.biHeight = -dstBi.bmiHeader.biHeight;
                }

                srcBih.biSize = sizeof(BitmapInfoHeader_82C4C448);
                srcBih.biWidth = alignW + padY;
                srcBih.biHeight = alignH + padY;
                srcBih.biPlanes = 1;
                srcBih.biBitCount = 12;

                conv = dec->f_5498;
                if (conv == 0) {
                    if (f8c != 0) {
                        srcBih.biCompression = 0x31313450;
                    } else {
                        srcBih.biCompression = lbl_83175D40;
                    }
                    srcBih.biSizeImage = (srcBih.biWidth * srcBih.biHeight * 3) / 2;
                    colorFlag =
                        (codecVer == 7 && (dec->f_e30 > 1 ? dec->f_54b0 : dec->f_54ac) == 0) ? 2 : 0;
                    dec->f_5498 = fn_82CA2900(
                        &status,
                        &srcBih,
                        &dstBi,
                        padU,
                        padV,
                        0,
                        0,
                        dispW,
                        dispH,
                        colorFlag,
                        padY2,
                        padU2,
                        padV2
                    );
                    if (status != 0) {
                        return status;
                    }
                } else {
                    if (f8c != 0) {
                        srcBih.biCompression = 0x31313450;
                    } else {
                        srcBih.biCompression = 0x30323449;
                    }
                    srcBih.biSizeImage = (srcBih.biWidth * srcBih.biHeight * 3) / 2;
                    colorFlag =
                        (codecVer == 7 && (dec->f_e30 > 1 ? dec->f_54b0 : dec->f_54ac) == 0) ? 2 : 0;
                    status = fn_82CA2488(
                        conv,
                        &srcBih,
                        &dstBi,
                        padU,
                        padV,
                        0,
                        0,
                        dispW,
                        dispH,
                        colorFlag,
                        padY2,
                        padU2,
                        padV2
                    );
                    if (status != 0) {
                        return status;
                    }
                }

                conv = dec->f_5498;
                if (conv == 0) {
                    return -5;
                }

                if (dec->f_f8c != 0) {
                    pY += (padY2 + 1) << 5;
                    pU += (padU2 + 1) << 4;
                    pV += (padV2 + 1) << 4;
                }

                conv->f_34 = dec->f_5680;
                if (dec->f_5680 == 1) {
                    conv->f_28 = dec->f_5684;
                    conv->f_2c = dec->f_5688;
                    conv->f_30 = dec->f_568c;
                    conv->f_3920 = dec->f_5690;
                    conv->f_3924 = dec->f_5694;
                    conv->f_3928 = dec->f_5698;
                }

                rc = fn_82CA2458(dec->f_5498, pY, dstBuf, pU, pV);
                dec->f_5580 = 0;
                goto dec_and_ret;
            }
        }

        rc = fn_82CA3A50(dec, dstBuf);
        if (rc != 0) {
            return rc;
        }
        dec->f_5580 = 0;
        rc = 0;
    }

dec_and_ret:
    dec->f_e9c--;
    return rc;
}
