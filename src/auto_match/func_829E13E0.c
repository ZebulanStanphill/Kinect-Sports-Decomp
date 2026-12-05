typedef struct Ctx_829E13E0 {
    char pad[0xc];
    unsigned short id;
} Ctx_829E13E0;

typedef struct Out_829E13E0 {
    char first[0x70];    /* 0x0000 */
    char second[0x37b0]; /* 0x0070 */
    char third[0x9ca0];  /* 0x3820 */
    int a;               /* 0xd4c0 */
} Out_829E13E0;

extern unsigned int *fn_829E0C20(Ctx_829E13E0 *c, unsigned short id);
extern void fn_82A1DDC0(void *d, void *s, int n);
extern int fn_829E0E48(void *out, Ctx_829E13E0 *ctx, unsigned short id);
extern int fn_829E1340(void *out, Ctx_829E13E0 *ctx, unsigned short id);
extern int fn_829E0D20(void *out, Ctx_829E13E0 *ctx, unsigned short id);

int fn_829E13E0(Out_829E13E0 *out, Ctx_829E13E0 *ctx, unsigned short id)
{
    unsigned int *hdr;
    int hr;
    unsigned short *p;

    if (id == 0) {
        return 0x80004005;
    }
    hdr = fn_829E0C20(ctx, id);
    if (hdr == 0) {
        return 0x80004005;
    }
    fn_82A1DDC0(&out->a, hdr + 2, 4);
    p = (unsigned short *)((char *)hdr + (*hdr >> 14));
    if (*p == 0) {
        return 0x80004005;
    }
    hr = fn_829E0E48(out->first, ctx, *p);
    if (hr < 0) {
        return hr;
    }
    p++;
    if (*p == 0) {
        return 0x80004005;
    }
    hr = fn_829E1340(out->second, ctx, *p);
    if (hr < 0) {
        return hr;
    }
    p++;
    if (*p == 0) {
        return 0x80004005;
    }
    hr = fn_829E0D20(out->third, ctx, *p);
    if (hr < 0) {
        return hr;
    }
    return 0;
}
