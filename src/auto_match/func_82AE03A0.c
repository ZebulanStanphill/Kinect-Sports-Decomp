typedef struct Flags_82AE03A0 {
    unsigned int v[1];
} Flags_82AE03A0;

typedef struct Result_82AE03A0 {
    unsigned int v;
} Result_82AE03A0;

extern Result_82AE03A0 *fn_82ADF910(Result_82AE03A0 *out, void *ctx, char *a, char *b,
                                    Flags_82AE03A0 flags, int x, int y, int z);

static __forceinline void InitFlags_82AE03A0(Flags_82AE03A0 *f)
{
    f->v[0] = 0;
}

int fn_82AE03A0(void *ctx, char *a, char *b)
{
    Flags_82AE03A0 flags;
    Result_82AE03A0 r1;
    Result_82AE03A0 r2;
    unsigned int fa;
    unsigned int fb;

    fa = *(unsigned int *)(a + 0xc0);
    fb = *(unsigned int *)(b + 0xc0);
    InitFlags_82AE03A0(&flags);
    if ((fa & 7) + (fb & 7) <= 4 && (fa & 0x40000000) == 0 && (fb & 0x40000000) == 0) {
        return 1;
    }
    if ((fn_82ADF910(&r1, ctx, a, b, flags, 0, 0, 0)->v & 0xf0000) != 0) {
        return 1;
    }
    InitFlags_82AE03A0(&flags);
    return (fn_82ADF910(&r2, ctx, b, a, flags, 0, 0, 0)->v & 0xf0000) != 0;
}
