extern float **lbl_83217B68;
extern unsigned char *lbl_83217B6C;
extern int *lbl_83217B70;

extern float fn_829DCEC0(void *context, int i, int j);

void fn_829DCFB0(int count, int limit, void *context, int *out)
{
    int i, j, step;

    for (i = 0; i < count; ++i)
        lbl_83217B68[i][i] = 0.0f;

    i = 0;
    if (i < count) {
        float **rows = lbl_83217B68;
        do {
            j = i + 1;
            if (j < count) {
                float *row = rows[i];
                do {
                    row[j] = lbl_83217B68[j][i] = fn_829DCEC0(context, i, j);
                } while (++j < count);
            }
        } while (++i < count);
    }

    for (i = 0; i < count; ++i) {
        lbl_83217B70[i] = i;
        lbl_83217B6C[i] = 0;
    }

    for (step = 0; step < count - limit; ++step) {
        int a = 0, b = 0, remove;
        float closest = 1000000.0f;
        float nearA, nearB;

        for (i = 0; i < (count - step); ++i) {
            for (j = i + 1; j < (count - step); ++j) {
                if (lbl_83217B68[i][j] < closest) {
                    closest = lbl_83217B68[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        nearA = 1000000.0f;
        nearB = 1000000.0f;
        for (i = 0; i < (count - step); ++i) {
            if (i != a && i != b) {
                if (lbl_83217B68[a][i] < nearA)
                    nearA = lbl_83217B68[a][i];
                if (lbl_83217B68[b][i] < nearB)
                    nearB = lbl_83217B68[b][i];
            }
        }

        remove = nearA < nearB ? a : b;
        lbl_83217B6C[lbl_83217B70[remove]] = 1;
        lbl_83217B70[remove] = lbl_83217B70[(count - step) - 1];
        for (i = 0; i < (count - step) - 1; ++i) {
            lbl_83217B68[remove][i] = lbl_83217B68[(count - step) - 1][i];
            lbl_83217B68[i][remove] = lbl_83217B68[i][(count - step) - 1];
        }
    }

    j = 0;
    for (i = 0; i < count; ++i) {
        if (!lbl_83217B6C[i])
            out[j++] = i;
    }
}
