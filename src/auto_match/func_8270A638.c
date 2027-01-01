typedef struct Stepper {
    int steps, quotient, remainder, error, value;
} Stepper;

typedef struct Array {
    int *data;
    int count;
    unsigned int capacity;
} Array;

typedef unsigned char Byte;
typedef void (*Interpolate)(Byte *, const Byte *, const Byte *, const Byte *, const Byte *, int, int);
extern void fn_8270A5C8(Array *, unsigned int, int);
extern void fn_8270A1E0(Stepper *, int, int, int);
extern void fn_8267BE38(void *);

static __forceinline void advance(Stepper *s)
{
    s->value += s->quotient;
    s->error += s->remainder;
    if (s->error > 0) {
        s->value++;
        s->error -= s->steps;
    }
}

void fn_8270A638(Byte *dest, int width, int height, int destPitch, int destBytes, const Byte *src,
                 int srcWidth, int srcHeight, int srcPitch, int srcBytes, Interpolate interpolate)
{
    Array columns = {0, 0, 0};

    int x, y, start;
    Byte *row;
    fn_8270A5C8(&columns, width, 0);
    {
        Stepper step;
        start = (srcWidth << 7) / width;
        fn_8270A1E0(&step, start, (srcWidth << 8) + start, width);
        for (x = 0; x < width; x++) {
            columns.data[x] = step.value - 128;
            advance(&step);
        }
    }
    {
        Stepper step;
        start = (srcHeight << 7) / height;
        fn_8270A1E0(&step, start, (srcHeight << 8) + start, height);
        row = dest;
        for (y = 0; y < height; y++) {
            Byte *out;
            int sy = step.value - 128;
            int top = sy >> 8;

            int fy = sy & 255;
            const Byte *a = top < 0 ? src : src + top * srcPitch;
            const Byte *b;
            ++top;
            if (top >= srcHeight)
                top = srcHeight - 1;
            b = src + top * srcPitch;
            out = row;
            for (x = 0; x < width; x++) {
                int sx = columns.data[x];
                if ((sx >> 8) >= 0)
                    break;
                interpolate(out, a, a, b, b, sx & 255, fy);
                out += destBytes;
            }
            for (; x < width; x++) {
                int sx = columns.data[x];
                int left = sx >> 8;
                int right;
                if (left >= srcWidth - 1)
                    break;
                right = left + 1;
                interpolate(out, a + left * srcBytes, a + right * srcBytes, b + left * srcBytes,
                            b + right * srcBytes, sx & 255, fy);
                out += destBytes;
            }
            a += (srcWidth - 1) * srcBytes;
            b += (srcWidth - 1) * srcBytes;
            for (; x < width; x++) {
                interpolate(out, a, a, b, b, columns.data[x] & 255, fy);
                out += destBytes;
            }
            advance(&step);
            row += destPitch;
        }
    }
    fn_8267BE38(columns.data);
}
