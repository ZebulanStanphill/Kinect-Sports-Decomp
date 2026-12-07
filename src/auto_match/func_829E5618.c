typedef struct Sample_829E5618 {
    float value;
    float unk4;
} Sample_829E5618;

typedef struct Grid_829E5618 {
    int unk0;
    float *out;
    int unk8;
    int cols;
    int rows;
    int stepX;
    int stepY;
} Grid_829E5618;

int fn_829E5618(Grid_829E5618 *grid, Sample_829E5618 *sums, unsigned int count)
{
    unsigned int row;
    int col;
    float scale;

    if (count != grid->rows * grid->cols) {
        return 0x8000ffff;
    }
    scale = 1.0f / (float)(unsigned int)(grid->stepX * grid->stepY);
    for (row = 0; row < 5; row++) {
        int top = row * grid->stepY;
        for (col = 0; col < 5; col++) {
            int a = grid->stepX * col + (grid->cols + 1) * top;
            int b = (grid->cols + 1) * grid->stepY + a;
            grid->out[row * 5 + col] =
                (((sums[grid->stepX + b].value - sums[b].value) - sums[grid->stepX + a].value) +
                 sums[a].value) *
                scale;
        }
    }
    return 0;
}
