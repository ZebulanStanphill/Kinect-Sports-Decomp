typedef struct {
    int unk0;
    int width;
    int height;
} Bounds_829DDF00;

unsigned int fn_829DDF00(Bounds_829DDF00 *b, int *r, int margin, unsigned int *flags)
{
    int ok = 1;

    ok &= r[0] < r[2];
    ok &= r[1] < r[3];

    if (r[0] < margin) {
        *flags |= 0x80;
        if (r[0] < 0) {
            ok = 0;
            r[0] = 0;
        }
    }
    if (r[1] < 0) {
        ok = 0;
        *flags |= 0x200;
        r[1] = 0;
    }
    if (r[2] > b->width - margin) {
        *flags |= 0x100;
        if (r[2] > b->width) {
            r[2] = b->width;
            ok = 0;
        }
    }
    if (r[3] >= b->height) {
        r[3] = b->height;
        ok = 0;
        *flags |= 0x400;
    }
    return ok;
}
