typedef struct Curve_82F99590 {
    char pad0[0xc];
    float start;       /* 0x0c */
    unsigned int rows; /* 0x10 */
    char pad14[0x20];
    unsigned char closed; /* 0x34 */
} Curve_82F99590;

typedef struct Table_82F99590 {
    float *data;        /* 0x00 */
    unsigned int flags; /* 0x04 */
    char pad8[4];
    unsigned short stride; /* 0x0c */
    unsigned short width;  /* 0x0e */
} Table_82F99590;

void fn_82F99590(Curve_82F99590 *c, Table_82F99590 *t, float end)
{
    unsigned int stride = t->stride;
    float start = c->start;
    float step = (end - start) / (float)(int)stride;
    unsigned int rows;
    float *row;
    float *last;
    float *p;
    float v;
    if ((t->flags & 8) == 0 || c->closed != 0)
        rows = c->rows;
    else
        rows = c->rows - 1;
    if (rows == 0)
        return;
    row = t->data;
    last = t->data + t->width;
    do {
        v = start;
        for (p = row; p < last; p++) {
            v += step;
            *p = v * *p;
        }
        row += stride;
        last += stride;
    } while (--rows != 0);
}
