struct Texel_82B8FA18 {
    float r;
    float g;
    float b;
    float a;

    Texel_82B8FA18()
    {
    }
};

struct Volume_82B8FA18 {
    char pad0[8];
    unsigned int type;
    char padC[4];
    int f10;
    int f14;
    char pad18[0x3c];
    unsigned int f54;
    Texel_82B8FA18 *buf;
    char pad5C[0xc];
    unsigned int width;
};

extern "C" int fn_82B8FA18(Volume_82B8FA18 *a, Volume_82B8FA18 *b)
{
    if (a->type != b->type && a->type != 4) {
        a->f54 = b->type;
    }
    if (a->f54 != 0 || a->f10 != 0) {
        a->buf = new Texel_82B8FA18[a->width];
        if (a->buf == 0) {
            return 0x8007000e;
        }
    }
    if (a->f10 != 0 && b->f10 != 0) {
        b->f14 = 1;
        a->f14 = 1;
    }
    return 0;
}
