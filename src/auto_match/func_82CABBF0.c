typedef struct Rows_82CABBF0 {
    int reserved00;
    int stride;
    int reserved08;
    unsigned char *data;
} Rows_82CABBF0;

static __forceinline int Predict(const unsigned char *row, const unsigned char *prev, int x, int y, int quant)
{
    int above;
    int left;

    if ((x | y) == 0)
        return 0;
    if (x == 0)
        return 1;
    if (y == 0)
        return 2;
    above = prev[x] & 3;
    left = row[x - 1] & 3;
    if (above == left)
        return above;
    if (left == 2) {
        if (above == 0 || above == 1)
            return 2;
    } else if (left == 0) {
        if (above == 1)
            return 1;
    } else if (left == 1 && above == 2) {
        int diagonal = prev[x - 1] & 3;
        if (diagonal == 1 || quant > 12)
            return 2;
        if (diagonal == 2)
            return 1;
        return diagonal;
    }
    return 0;
}

void fn_82CABBF0(Rows_82CABBF0 *self, int x, int y, int quant, int *mode, unsigned int *prediction)
{
    const unsigned char *prev = self->data + ((y - 1) & 1) * self->stride;
    const unsigned char *row = self->data + (y & 1) * self->stride;
    unsigned char left;
    unsigned char above;
    unsigned char diagonal;

    *mode = Predict(row, prev, x, y, quant);
    if (x == 0) {
        left = above = y == 0 ? 16 : prev[0] >> 2;
    } else {
        left = row[x - 1] >> 2;
        above = y == 0 ? left : prev[x] >> 2;
    }
    diagonal = (x & y) != 0 ? prev[x - 1] >> 2 : above;

    if (left < above)
        *prediction = left < diagonal ? left : diagonal;
    else
        *prediction = above < diagonal ? above : diagonal;
}
