typedef struct SequenceInfo_82F15788 {
    int valid;          /* 0x00 */
    int profile;        /* 0x04 */
    int f08;            /* 0x08 */
    int f0c;            /* 0x0c */
    int f10;            /* 0x10 */
    int loopFilter;     /* 0x14 */
    int f18;            /* 0x18 */
    int f1c;            /* 0x1c */
    int f20;            /* 0x20 */
    int multiRes;       /* 0x24 */
    int f28;            /* 0x28 */
    int fastUvMc;       /* 0x2c */
    int extendedMv;     /* 0x30 */
    int f34;            /* 0x34 */
    int dquant;         /* 0x38 */
    int f3c;            /* 0x3c */
    int f40;            /* 0x40 */
    int context;        /* 0x44 */
    int transform;      /* 0x48 */
    int vstransform;    /* 0x4c */
    int overlap;        /* 0x50 */
    int syncMarker;     /* 0x54 */
    int frameRate;      /* 0x58 */
    int f5c;            /* 0x5c */
} SequenceInfo_82F15788;

extern unsigned int lbl_831B8D50[];

#define MASK_82F15788(n) (lbl_831B8D50[n] >> (32 - (n)))
#define FIELD_82F15788(w, pos, n) (((w) >> (32 - (pos) - (n))) & ((1 << (n)) - 1))

void fn_82F15788(void *self, unsigned char *data, SequenceInfo_82F15788 *info, int context)
{
    unsigned int bits;

    if (data == 0) {
        info->valid = 0;
        return;
    }
    info->f5c = 0;
    info->valid = 1;
    info->f08 = 0;
    info->f0c = 0;
    info->profile = 3;
    bits = (((data[1] << 8 | data[2]) << 8 | data[3]) << 8) | data[4];
    info->frameRate = FIELD_82F15788(bits, 6, 6) & MASK_82F15788(1);
    bits = (((data[5] << 8 | data[6]) << 8 | data[7]) << 8) | data[8];
    info->context = context;
    info->f20 = 1;
    info->f3c = 0;
    info->loopFilter = FIELD_82F15788(bits, 4, 1) & MASK_82F15788(1);
    info->multiRes = FIELD_82F15788(bits, 5, 1) & MASK_82F15788(1);
    info->fastUvMc = FIELD_82F15788(bits, 6, 2) & MASK_82F15788(2);
    info->extendedMv = FIELD_82F15788(bits, 8, 1) & MASK_82F15788(1);
    info->dquant = FIELD_82F15788(bits, 9, 1) & MASK_82F15788(1);
    info->vstransform = FIELD_82F15788(bits, 10, 1) & MASK_82F15788(1);
    if (info->vstransform != 0) {
        info->overlap = FIELD_82F15788(bits, 11, 1) & MASK_82F15788(1);
    } else {
        info->syncMarker = FIELD_82F15788(bits, 11, 1) & MASK_82F15788(1);
    }
    info->transform = (info->vstransform != 0 || info->syncMarker != 0) ? 1 : 0;
    info->f10 = 0;
    info->f18 = 0;
    info->f1c = 0;
    info->f34 = 0;
    info->f40 = 0;
    info->f28 = 0;
}
