typedef struct Inner_82C09348 {
    char pad0[0x7c];
    int f7c;
} Inner_82C09348;

typedef struct Ctx_82C09348 {
    int f0;
    Inner_82C09348 *f4;
    char pad8[0x210 - 8];
    int f210;
} Ctx_82C09348;

typedef struct Fmt_82C09348 {
    unsigned short f0;
    unsigned short f2;
    char pad4[0xe - 4];
    unsigned short fe;
} Fmt_82C09348;

typedef struct Info_82C09348 {
    int f0;
    int f4;
    Fmt_82C09348 *f8;
} Info_82C09348;

extern int fn_82C06CB0(Ctx_82C09348 *ctx, unsigned int *p3, int p4, unsigned char *out);
extern int fn_82C07C18(int hr);
extern int fn_82C10F40(int h, unsigned char idx, Info_82C09348 **out);

int fn_82C09348(Ctx_82C09348 *ctx, unsigned int *outIdx, unsigned int *size, int mode)
{
    unsigned char idx;
    Info_82C09348 *info;
    int hr;

    idx = 0xff;
    info = 0;
    if (ctx == 0 || outIdx == 0 || mode < -2 || mode > 4 || size == 0 || ctx->f210 == 0) {
        return 4;
    }
    *outIdx = 0xff;
    hr = fn_82C06CB0(ctx, size, mode, &idx);
    if (hr >= 0 || (unsigned int)hr == 0x80600005 || (unsigned int)hr == 0x80600008) {
        *outIdx = idx;
        if (idx != 0xff && *size > 0) {
            fn_82C10F40(ctx->f4->f7c, idx, &info);
            if (info->f4 == 1) {
                *size = *size / (unsigned int)((int)(info->f8->fe * info->f8->f2) / 8);
            }
        }
        if (hr == 0x500004) {
            return 0x21;
        }
    }
    if ((unsigned int)hr == 0x80500000 || (unsigned int)hr == 0x8050000b) {
        *outIdx = 0;
        *size = 0;
        return 0x23;
    }
    return fn_82C07C18(hr);
}
