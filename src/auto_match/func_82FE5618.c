typedef struct Filter_82FE5618 {
    unsigned int size;
    float *taps;
    unsigned int pos;
    float coef;
} Filter_82FE5618;

extern float lbl_8217BA98;

void fn_82FE5618(Filter_82FE5618 *f, float *samples, unsigned int count)
{
    float bias = lbl_8217BA98;
    unsigned int pos = f->pos;
    unsigned int size = f->size;
    float *taps = f->taps;
    unsigned int remain = size - pos;
    float *p = &taps[pos * 2];
    unsigned int n;
    unsigned int i;

    if (remain > count) {
        float coef = f->coef;
        unsigned int left = count;
        do {
            float prev = *p;
            float x = *samples;
            *p++ = x;
            *p = (x - *p) * coef + prev + bias - bias;
            *samples++ = *p++;
        } while (--left != 0);
        f->pos = pos + count;
        return;
    }
    do {
        n = count < remain ? count : remain;
        {
            float coef = f->coef;
            for (i = 0; i < n; i++) {
                float prev = *p;
                float x = *samples;
                *p++ = x;
                *p = (x - *p) * coef + prev + bias - bias;
                *samples++ = *p++;
            }
        }
        pos += n;
        f->pos = pos;
        if (pos == size) {
            p = taps;
            f->pos = 0;
            pos = 0;
        }
        count -= n;
        remain = size - pos;
    } while (count != 0);
}
