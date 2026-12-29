typedef struct {
    double x, y, xx, yy, largeX, largeY, valid;
    int bins[3];
} Stats;

typedef struct {
    char pad[0x2d8];
    unsigned blocks;
    char pad2[0x9f0 - 0x2dc];
    short *x, *y;
    char pad3[0xa1c - 0x9f8];
    int mode;
    char pad4[0xa2c - 0xa20];
    int rangeX, rangeY;
} Frame;

extern int abs(int);
#pragma intrinsic(abs)
extern void *memset(void *, int, unsigned);

void fn_82E85CF0(Frame *frame, Stats *out)
{
    int hist[4096];
    int i, count, skipped = 0;
    double sx = 0.0, sy = 0.0, xx = 0.0, yy = 0.0;
    int limit = frame->rangeY + frame->rangeX;
    int high = frame->mode < 1 ? 256 : 384;
    int low = frame->mode < 1 ? 128 : 256;
    int a, b, c;
    memset(hist, 0, sizeof(hist));
    out->valid = out->yy = out->xx = out->y = out->x = 0.0;
    out->bins[2] = out->bins[1] = out->bins[0] = 0;
    count = 4 * frame->blocks;
    for (i = 0; i < count; i++) {
        if (frame->x[i] == 0x4000) {
            skipped++;
            {
                int *pHistElem = &hist[0];
                (*pHistElem)++;
            }
        } else {
            double dx = abs(frame->x[i]);
            double dy = abs(frame->y[i]);
            sx += dx;
            sy += dy;
            xx += dx * dx;
            yy += dy * dy;
            hist[(unsigned)(dy + dx)]++;
        }
    }
    if (count - skipped) {
        double valid = count - skipped;
        double scale = 1.0 / valid;
        out->x = sx = scale * sx;
        out->y = sy = scale * sy;
        out->xx = scale * xx - sx * sx;
        out->yy = scale * yy - sy * sy;
        out->valid = valid / (frame->blocks * 4);
    }
    c = a = b = 0;
    for (i = 2; i < low; i++)
        a += hist[i];
    for (; i < high; i++)
        b += hist[i];
    for (; i < limit; i++)
        c += hist[i];
    out->bins[0] = a;
    out->bins[1] = b;
    out->bins[2] = c;
}
