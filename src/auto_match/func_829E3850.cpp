struct LumaTable_829E3850
{
    unsigned int weights[768];
};

struct Rect_829E3850
{
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
};

struct Desc_829E3850
{
    char pad00[0x14];
    unsigned int pitch;
};

extern "C" void __dcbt(int offset, const void *base);
#pragma intrinsic(__dcbt)
extern "C" void *memset(void *dst, int value, unsigned int size);

class Converter_829E3850
{
  public:
    long Convert(unsigned char *source, Desc_829E3850 *desc, Rect_829E3850 *rect, unsigned char *dest);

    int m_initialized;
    unsigned int m_count;
    int m_done;
    unsigned int m_size;
    LumaTable_829E3850 *m_table;
};

static inline unsigned char Luma(const unsigned int *weights, unsigned int pixel)
{
    return (unsigned char)((weights[0x200 + ((pixel >> 8) & 0xff)] + weights[0x100 + ((pixel >> 16) & 0xff)] +
                            weights[pixel >> 24]) >>
                           8);
}

static inline unsigned char Luma64(const unsigned int *weights, unsigned __int64 pixel)
{
    return (unsigned char)((weights[0x200 + (unsigned char)(pixel >> 8)] + weights[0x100 + (unsigned char)(pixel >> 16)] +
                            weights[(unsigned char)(pixel >> 24)]) >>
                           8);
}

long Converter_829E3850::Convert(unsigned char *source, Desc_829E3850 *desc, Rect_829E3850 *rect,
                                 unsigned char *dest)
{
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
    unsigned int width;
    unsigned int height;
    unsigned int pitch;
    unsigned char *row;
    unsigned int y;

    if (source == 0) {
        return 0x80070057;
    }
    if (rect == 0) {
        return 0x80070057;
    }
    if (dest == 0) {
        return 0x80070057;
    }
    if (desc == 0) {
        return 0x80070057;
    }
    if (m_initialized == 0) {
        return 0x8000ffff;
    }
    top = rect->top;
    left = rect->left;
    bottom = rect->bottom;
    right = rect->right;
    height = bottom - top;
    width = right - left;
    pitch = desc->pitch;
    memset(dest, 0, height * (right - left));
    row = source + top * pitch + left * 4;
    for (y = top; y < bottom; y++) {
        unsigned int *pixel = (unsigned int *)row;
        unsigned int *last = (unsigned int *)row + width - 1;
        unsigned int *end = (unsigned int *)row + width;

        __dcbt(0x80, row);
        if (((unsigned int)pixel & 7) != 0) {
            *dest++ = Luma(m_table->weights, *pixel++);
        }
        while (pixel < last) {
            unsigned __int64 pair = *(unsigned __int64 *)pixel;

            pixel += 2;
            unsigned char low = Luma64(m_table->weights, pair);
            *dest++ = Luma64(m_table->weights, pair >> 32);
            *dest++ = low;
        }
        if (pixel < end) {
            *dest++ = Luma(m_table->weights, *pixel);
        }
        row += pitch;
    }
    m_done = 1;
    return 0;
}
