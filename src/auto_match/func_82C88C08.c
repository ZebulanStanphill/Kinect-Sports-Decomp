typedef struct X8_82C88C08 {
    int pad00;
    unsigned char *edge;  /* 0x4 */
    int edgeStride;       /* 0x8 */
    int flatDc;           /* 0xc */
    int predictedDc;      /* 0x10 */
    unsigned char *left;  /* 0x14 */
    unsigned char *top;   /* 0x18 */
    unsigned char *pad1c; /* 0x1c */
    int f20;              /* 0x20 */
} X8_82C88C08;

extern const int lbl_820FD898[3][12];

int fn_82C88C08(X8_82C88C08 *c, unsigned char *src, int stride, int x, int y, int mbWidth, int *orient,
                const int **table, int quant, int chroma)
{
    unsigned char *top;
    unsigned char *left;
    int sum;
    int sum2;
    int max;
    int min;
    int range;
    int i;

    c->f20 = 0;
    c->flatDc = 0;
    if (x == 0) {
        if (y == 0) {
            unsigned int *p = (unsigned int *)(c->pad1c + 12);

            c->edgeStride = -1;
            c->edge = c->left + 1;
            for (i = 0; i < 13; i++) {
                p[i] = 0x80808080;
            }
        } else {
            unsigned int *d = (unsigned int *)c->top;
            unsigned int *t = (unsigned int *)(src - stride);
            unsigned int *t2 = (unsigned int *)((unsigned char *)t - stride);
            unsigned int v;

            c->edgeStride = -1;
            c->edge = c->left + 1;
            if (x < mbWidth - 1) {
                d[0] = t[0];
                d[1] = t[1];
                d[2] = t[2];
                d[3] = t[3];
                d[4] = t2[0];
                d[5] = t2[1];
            } else {
                unsigned int rep = ((unsigned char *)t)[7] * 0x01010101;

                d[0] = t[0];
                d[1] = t[1];
                d[3] = rep;
                d[2] = rep;
                d[4] = t2[0];
                d[5] = t2[1];
            }
            top = c->top;
            v = ((top[7] + top[6] + top[5] + top[4] + top[3] + top[2] + top[1] + top[0] + 4) / 8) * 0x01010101;
            ((unsigned int *)top)[-1] = v;
            ((unsigned int *)top)[-2] = v;
            ((unsigned int *)top)[-3] = v;
            ((unsigned int *)top)[-4] = v;
            ((unsigned int *)top)[-5] = v;
        }
    } else {
        c->edge = src;
        c->edgeStride = stride;
        if (y == 0) {
            unsigned char *s = src - 1;
            unsigned int *d;
            unsigned int v;

            c->left[-1] = s[0];
            sum = c->left[-1];
            c->left[-2] = s[stride];
            sum += c->left[-2];
            c->left[-3] = s[stride * 2];
            sum += c->left[-3];
            c->left[-4] = s[stride * 3];
            sum += c->left[-4];
            c->left[-5] = s[stride * 4];
            sum += c->left[-5];
            c->left[-6] = s[stride * 5];
            sum += c->left[-6];
            c->left[-7] = s[stride * 6];
            sum += c->left[-7];
            c->left[-8] = s[stride * 7];
            sum += c->left[-8];
            sum = (sum + 4) >> 3;
            c->left[0] = (unsigned char)sum;
            v = sum * 0x01010101;
            d = (unsigned int *)c->top;
            d[5] = v;
            d[4] = v;
            d[3] = v;
            d[2] = v;
            d[1] = v;
            d[0] = v;
        } else {
            unsigned int *t = (unsigned int *)(src - stride);
            unsigned int *d = (unsigned int *)c->top;
            unsigned char *s;
            unsigned char *s4;

            if (x < mbWidth - 1) {
                d[0] = t[0];
                d[1] = t[1];
                d[2] = t[2];
                d[3] = t[3];
                d[4] = ((unsigned int *)((unsigned char *)t - stride))[0];
                d[5] = ((unsigned int *)((unsigned char *)t - stride))[1];
            } else {
                unsigned int rep = ((unsigned char *)t)[7] * 0x01010101;

                d[0] = t[0];
                d[1] = t[1];
                d[3] = rep;
                d[2] = rep;
                d[4] = ((unsigned int *)((unsigned char *)t - stride))[0];
                d[5] = ((unsigned int *)((unsigned char *)t - stride))[1];
            }
            s = src - 1;
            s4 = s + stride * 4;
            left = c->left;
            left[0] = s[-stride];
            for (i = 0; i < 4; i++) {
                left[-1 - i] = *s;
                left[-5 - i] = *s4;
                s += stride;
                s4 += stride;
            }
        }
    }
    top = c->top;
    left = c->left;
    max = top[0];
    sum = left[0];
    min = max;
    sum2 = 0;
    for (i = 0; i < 8; i += 2) {
        int a = top[i];
        int b = left[i - 8];

        sum += b + a;
        if (a > max) {
            max = a;
        } else if (a < min) {
            min = a;
        }
        if (b > max) {
            max = b;
        } else if (b < min) {
            min = b;
        }
        b = left[i - 7];
        a = top[i + 1];
        sum2 += b + a;
        if (a > max) {
            max = a;
        } else if (a < min) {
            min = a;
        }
        if (b > max) {
            max = b;
        } else if (b < min) {
            min = b;
        }
    }
    range = max - min;
    sum = sum2 + sum;
    if (range < quant || range < 3) {
        *orient = 0;
        if (range < 3) {
            c->flatDc = 1;
            sum = c->top[9] + c->top[8] + sum + 9;
            c->predictedDc = (((((((sum * 3) >> 4) + sum * 15) >> 5) + sum) >> 2) + sum >> 1) + sum >> 5;
        }
    }
    if (chroma != 0) {
        *orient <<= 2;
        return 0;
    }
    if (*orient == 2) {
        *table = lbl_820FD898[1];
    } else if (*orient == 1) {
        *table = lbl_820FD898[2];
    } else {
        *table = lbl_820FD898[0];
    }
    *orient <<= 2;
    if (range < quant * 2) {
        if (x != 0 && y != 0) {
            if (*orient == 4) {
                *orient = 11;
                return 0;
            }
            if (*orient == 8) {
                *orient = 10;
                return 0;
            }
        } else {
            *orient = 0;
        }
        return 0;
    }
    return 1;
}
