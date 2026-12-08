extern double __fctid(double);
extern double __fcfid(double);

typedef struct Grid_8226C7C0 {
    char pad0[0x48];
    int columns;      /* 0x48 */
    int rows;         /* 0x4c */
    char pad50[0x5c - 0x50];
    float offsetX;    /* 0x5c */
    float offsetY;    /* 0x60 */
    float originX;    /* 0x64 */
    float originY;    /* 0x68 */
    float cellWidth;  /* 0x6c */
    float cellHeight; /* 0x70 */
} Grid_8226C7C0;

static __forceinline float Round(float value)
{
    return (float)__fcfid(__fctid(value));
}

static __forceinline float Clamp(float value, float max)
{
    value = value >= 0.0f ? value : 0.0f;
    return value - max >= 0.0f ? max : value;
}

void fn_8226C7C0(Grid_8226C7C0 *self, const float *position, float *cell, unsigned char clamp)
{
    float x;
    float y;
    float maxX;
    float maxY;
    int lastColumn;
    int lastRow;

    x = Round((position[0] - self->originX) / self->cellWidth + self->offsetX);
    y = Round((position[1] - self->originY) / self->cellHeight + self->offsetY);
    cell[0] = x;
    cell[1] = y;
    if (clamp) {
        lastColumn = self->columns - 1;
        lastRow = self->rows - 1;
        cell[0] = Clamp(x, (float)lastColumn);
        cell[1] = Clamp(y, (float)lastRow);
    }
}
