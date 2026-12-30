typedef struct Image_829DEF00 {
    int reserved;
    unsigned int width, height;
    int pad;
    unsigned int format, pitch;
} Image_829DEF00;

typedef struct Tracker_829DEF00 {
    void *grid, *mode;
    Image_829DEF00 *image;
    unsigned char *pixels;
    float ratio;
    unsigned short low, high;
    float radius;
} Tracker_829DEF00;

extern const unsigned char lbl_821A7F10[];
extern double __fctid(double);
extern void fn_829DEAE0(Tracker_829DEF00 *, int, float, __int64, __int64, __int64);

static __forceinline __int64 RoundPixel(float x)
{
    double rounded = __fctid(x);
    return *(__int64 *)&rounded;
}

static __forceinline unsigned char InRange(int pos, int limit)
{
    if (pos >= 0 && pos < limit)
        return 1;
    return 0;
}

static __forceinline unsigned short Depth(Tracker_829DEF00 *self, int x, int y)
{
    Image_829DEF00 *image = self->image;
    if (InRange(x, image->width) && InRange(y, image->height)) {
        return *(unsigned short *)(self->pixels +
                                   ((lbl_821A7F10[image->format & 63] >> 3) * x + image->pitch * y));
    }
    return 0;
}

#define MIN_DEPTH(a, b) ((a) < (b) ? (a) : (b))
#define MAX_DEPTH(a, b) ((a) > (b) ? (a) : (b))

static __forceinline void ScanDown(Tracker_829DEF00 *self, int y, __int64 end, float pos, float x, float top,
                                   float slope, __int64 limit, __int64 near, __int64 far)
{
    for (; y <= end; ++y, pos += 1.0f)
        fn_829DEAE0(self, y, (pos - top) * slope + x, limit, near, far);
}

static __forceinline void ScanUp(Tracker_829DEF00 *self, int y, __int64 end, float pos, float x, float top,
                                 float slope, __int64 limit, __int64 near, __int64 far)
{
    for (; y >= end; --y, pos -= 1.0f)
        fn_829DEAE0(self, y, (pos - top) * slope + x, limit, near, far);
}

int fn_829DEF00(Tracker_829DEF00 *self, float boundary, float x, float top, float xEnd, float bottom)
{
    __int64 limit = RoundPixel(boundary);
    __int64 firstX = RoundPixel(x);
    __int64 first = RoundPixel(top);
    __int64 last = RoundPixel(bottom);
    __int64 near = RoundPixel(self->radius);
    __int64 far = RoundPixel(self->ratio * self->radius);
    __int64 lastX, midX, midY;
    float slope, mid;
    unsigned short a, b, c, median;
    int valid;
    if (!InRange((int)limit, self->image->width))
        return 0;
    if (!InRange((int)firstX, self->image->width))
        return 0;
    if (!InRange((int)first, self->image->height))
        return 0;
    if (last <= first + 10)
        return 0;
    slope = (xEnd - x) / (bottom - top);
    if (last >= (int)self->image->height) {
        last = self->image->height - 1;
        if (last <= first + 10)
            return 0;
        xEnd = (bottom - top) * slope + x;
    }
    lastX = RoundPixel(xEnd);
    mid = (top + bottom) * 0.5f;
    midX = RoundPixel((x + xEnd) * 0.5f);
    midY = RoundPixel(mid);
    a = *(unsigned short *)(self->pixels + ((lbl_821A7F10[self->image->format & 63] >> 3) * (int)firstX +
                                            self->image->pitch * (int)first));
    b = Depth(self, (int)midX, (int)midY);
    c = Depth(self, (int)lastX, (int)last);
    valid = (a != 0) + (b != 0) + (c != 0);
    if (valid < 2)
        return 0;
    if (valid == 2) {
        self->high = MAX_DEPTH(MAX_DEPTH(a, b), c);
        self->low = a + b + c - self->high;
        if (a)
            ScanDown(self, (int)first, last, top, x, top, slope, limit, near, far);
        else
            ScanUp(self, (int)last, first, bottom, x, top, slope, limit, near, far);
    } else {
        self->low = MIN_DEPTH(MIN_DEPTH(a, b), c);
        self->high = MAX_DEPTH(MAX_DEPTH(a, b), c);
        median = a + b + c - self->low - self->high;
        self->low = median - 10;
        self->high = median + 10;
        if (median == a)
            ScanDown(self, (int)first, last, top, x, top, slope, limit, near, far);
        else if (median == c)
            ScanUp(self, (int)last, first, bottom, x, top, slope, limit, near, far);
        else {
            int y;
            float pos = mid;
            for (y = (int)midY; y <= last; ++y, pos -= 1.0f)
                fn_829DEAE0(self, y, (pos - top) * slope + x, limit, near, far);
            ScanUp(self, (int)midY - 1, first, mid - 1.0f, x, top, slope, limit, near, far);
        }
    }
    return 1;
}
