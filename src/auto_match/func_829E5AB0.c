typedef struct Rect_829E5AB0 {
    unsigned int left;   /* 0x0 */
    unsigned int top;    /* 0x4 */
    unsigned int right;  /* 0x8 */
    unsigned int bottom; /* 0xc */
} Rect_829E5AB0;

typedef struct Detector_829E5AB0 {
    char pad0[0xc];
    Rect_829E5AB0 region; /* 0xc */
    char pad1c[0x14];
    unsigned int width;  /* 0x30 */
    unsigned int height; /* 0x34 */
} Detector_829E5AB0;

typedef struct Integral_829E5AB0 {
    float sum;   /* 0x0 */
    float sumSq; /* 0x4 */
} Integral_829E5AB0;

extern const float lbl_82057BC8;       /* (float)0x8000FFFF */
extern const float lbl_82057B9C;       /* 1.0f */
extern const float lbl_82057BA4[3][3]; /* cell weights */
extern float lbl_832187F4;

float fn_829E5AB0(Detector_829E5AB0 *self, const Integral_829E5AB0 *table, unsigned int count)
{
    unsigned int cellWidth;
    unsigned int cellHeight;
    unsigned int index;
    unsigned int below;
    float inverseArea;
    float total;
    float cell;
    int i;

    if (count != self->height * self->width) {
        return lbl_82057BC8;
    }
    cellWidth = (self->region.right - self->region.left + 1) / 3;
    cellHeight = (self->region.bottom - self->region.top + 1) / 3;
    total = 0.0f;
    inverseArea = lbl_82057B9C / (float)(cellHeight * cellWidth);
    for (i = 0; i < 3; i++) {
        index = (self->region.top + i * cellHeight) * (self->width + 1) + self->region.left + cellWidth;
        below = index + (self->width + 1) * cellHeight;
        cell =
            table[below + cellWidth].sum - table[below].sum - table[index + cellWidth].sum + table[index].sum;
        total += cell * lbl_82057BA4[i][1] * inverseArea;
    }
    return total / lbl_832187F4;
}
