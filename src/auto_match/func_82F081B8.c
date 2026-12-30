extern void *memcpy(void *, const void *, unsigned int);
extern int *fn_82F08110(void *, void *, int, short *, short *);

typedef struct MBInfo_82F081B8 {
    int f00;
    int cbp[6];
} MBInfo_82F081B8;

static __forceinline void encode_block(void *ctx, MBInfo_82F081B8 *info, int blk, short *src, short *dst,
                                       short *tmp, short *outLen, short *buf)
{
    dst[0] = src[0];
    dst[1] = 0;
    if (info->cbp[blk - 1] == 1) {
        int *scan = fn_82F08110(ctx, info, blk, tmp, src);
        unsigned char i;
        short pos = 2;
        short run = 0;
        for (i = 1; i < 64; i++) {
            short val = tmp[scan[i]];
            if (val == 0) {
                run++;
            } else {
                buf[pos++] = val;
                buf[pos++] = run;
                run = 0;
            }
        }
        *outLen = pos;
        memcpy(dst + 2, buf + 2, (pos - 2) * 2);
    }
}

void fn_82F081B8(void *ctx, MBInfo_82F081B8 *info, short *src, short *dst, short *outLen)
{
    short buf[128];
    int *cbp = info->cbp;
    short *tmp = dst + 64;
    int i;

    for (i = 1; i <= 4; i++) {
        dst[0] = src[0];
        dst[1] = 0;
        if (*cbp++ == 1) {
            int *scan = fn_82F08110(ctx, info, i, tmp, src);
            unsigned char k;
            short pos = 2;
            short run = 0;
            for (k = 1; k < 64; k++) {
                short val = tmp[scan[k]];
                if (val == 0) {
                    run++;
                } else {
                    buf[pos++] = val;
                    buf[pos++] = run;
                    run = 0;
                }
            }
            *outLen = pos;
            memcpy(dst + 2, buf + 2, (pos - 2) * 2);
        }
        src += 8;
        dst += 128;
        tmp += 128;
        outLen++;
    }

    dst[0] = src[0];
    dst[1] = 0;
    if (cbp[0] == 1) {
        int *scan = fn_82F08110(ctx, info, 5, tmp, src);
        unsigned char k;
        short pos = 2;
        short run = 0;
        for (k = 1; k < 64; k++) {
            short val = tmp[scan[k]];
            if (val == 0) {
                run++;
            } else {
                buf[pos++] = val;
                buf[pos++] = run;
                run = 0;
            }
        }
        *outLen = pos;
        memcpy(dst + 2, buf + 2, (pos - 2) * 2);
    }

    src += 8;
    dst += 128;
    tmp += 128;
    dst[0] = src[0];
    dst[1] = 0;
    if (cbp[1] == 1) {
        int *scan = fn_82F08110(ctx, info, 6, tmp, src);
        unsigned char k;
        short pos = 2;
        short run = 0;
        for (k = 1; k < 64; k++) {
            short val = tmp[scan[k]];
            if (val == 0) {
                run++;
            } else {
                buf[pos++] = val;
                buf[pos++] = run;
                run = 0;
            }
        }
        outLen[1] = pos;
        memcpy(dst + 2, buf + 2, (pos - 2) * 2);
    }
}
