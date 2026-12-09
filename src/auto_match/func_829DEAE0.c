typedef struct Grid_829DEAE0 {
    void *dims;
    unsigned char *data;
    int kind; /* 0x08 */
} Grid_829DEAE0;

typedef struct Image_829DEAE0 {
    int pad0;
    unsigned int width; /* 0x04 */
    int pad8[3];
    int pitch; /* 0x14 */
} Image_829DEAE0;

typedef struct Tracker_829DEAE0 {
    Grid_829DEAE0 *grid;   /* 0x00 */
    int *mode;             /* 0x04 */
    Image_829DEAE0 *image; /* 0x08 */
    unsigned char *pixels; /* 0x0c */
    int pad10;
    unsigned short low;  /* 0x14 */
    unsigned short high; /* 0x16 */
} Tracker_829DEAE0;

#define MIN_829DEAE0(a, b) ((a) < (b) ? (a) : (b))
#define MAX_829DEAE0(a, b) ((a) > (b) ? (a) : (b))

double __fctid(double);
int fn_829D3900(int kind, int *mode, int x, int y, unsigned short rate, int *out1, int *out2);
void fn_829DDD20(Grid_829DEAE0 *g, int x, int y);

static __forceinline unsigned char Accept_829DEAE0(Tracker_829DEAE0 *self, unsigned short v)
{
    if (v < self->low) {
        if (self->low - v > 45)
            return 0;
        self->low = v;
    }
    if (v > self->high) {
        if (v - self->high > 45)
            return 0;
        self->high = v;
    }
    return 1;
}

void fn_829DEAE0(Tracker_829DEAE0 *self, int y, double pos, __int64 limit, __int64 near, __int64 far)
{
    double rounded = __fctid(pos);
    __int64 start = *(__int64 *)&rounded;
    __int64 i;
    __int64 end;
    __int64 last;
    unsigned int width;
    unsigned short *row;
    unsigned short *p;
    int outX;
    int outY;

    if (start < 0)
        start = 0;
    width = self->image->width;
    row = (unsigned short *)(self->pixels + self->image->pitch * y);
    last = width - 1;

    {
        __int64 x = start;
        unsigned short *px = row + start;
        __int64 xEnd = MIN_829DEAE0(start + near, last);

        for (; x <= xEnd; x++, px++) {
            if (Accept_829DEAE0(self, *px)) {
                fn_829D3900(self->grid->kind, self->mode, (int)x, y, *px, &outX, &outY);
                fn_829DDD20(self->grid, outX, outY);
            }
        }
        xEnd = start < limit ? limit : start + far;
        if (xEnd >= last)
            xEnd = last;
        for (; x <= xEnd; x++, px++) {
            if (!Accept_829DEAE0(self, *px))
                break;
            fn_829D3900(self->grid->kind, self->mode, (int)x, y, *px, &outX, &outY);
            fn_829DDD20(self->grid, outX, outY);
        }
    }

    i = start - 1;
    if (i >= (__int64)width)
        i = last;
    p = row + i;
    end = MAX_829DEAE0(start - near - 1, 0);
    for (; i >= end; i--, p--) {
        if (Accept_829DEAE0(self, *p)) {
            fn_829D3900(self->grid->kind, self->mode, (int)i, y, *p, &outX, &outY);
            fn_829DDD20(self->grid, outX, outY);
        }
    }
    end = i > limit ? limit : i + far;
    if (end <= 0)
        end = 0;
    for (; i >= end; i--, p--) {
        if (!Accept_829DEAE0(self, *p))
            break;
        fn_829D3900(self->grid->kind, self->mode, (int)i, y, *p, &outX, &outY);
        fn_829DDD20(self->grid, outX, outY);
    }
}
