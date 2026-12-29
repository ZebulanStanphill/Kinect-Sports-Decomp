typedef struct {
    double x, y, xx, yy, largeX, largeY, valid;
    int flags[3];
} Stats;

typedef struct {
    char pad[0x2d0];
    unsigned width, height;
} Frame;

extern int abs(int);
#pragma intrinsic(abs)

void fn_82E862D0(Frame *frame, Stats *out, const short *x, const short *y)
{
    unsigned i;
    int count;
    int skipped = 0, largeX = 0, largeY = 0;
    double sx = 0.0, sy = 0.0, xx = 0.0, yy = 0.0;
    out->flags[2] = out->flags[1] = out->flags[0] = 0;
    out->valid = out->yy = out->xx = out->y = out->x = 0.0;
    count = frame->height * frame->width;
    for (i = 0; i < count; i++) {
        if (x[i] == 0x4000)
            skipped++;
        else {
            double dx = abs(x[i]);
            double dy = abs(y[i]);
            int aboveThreshold;
            sx += dx;
            sy += dy;
            xx += dx * dx;
            yy += dy * dy;
            aboveThreshold = dx > 64.0;
            if (aboveThreshold)
                largeX++;
            if (dy > 32.0)
                largeY++;
        }
    }
    if (count - skipped) {
        double valid = (int)(count - skipped);
        double scale = 1.0 / valid;
        out->x = sx = scale * sx;
        out->y = sy = scale * sy;
        out->xx = scale * xx - sx * sx;
        out->yy = scale * yy - sy * sy;
        out->largeX = (double)largeX / (frame->height * frame->width);
        out->largeY = (double)largeY / (frame->height * frame->width);
        out->valid = valid / (frame->height * frame->width);
    }
}
