typedef struct Entry_82A6E360 {
    char pad0[0x48];
    float sinHalf;     /* 0x48 */
    float cosHalf;     /* 0x4c */
    float negSinHalf;  /* 0x50 */
    float cosHalf2;    /* 0x54 */
    float twiceSin;    /* 0x58 */
    char pad5C[0x7a - 0x5c];
    short sizeA;       /* 0x7a */
    short sizeB;       /* 0x7c */
    char pad7E[0x6f0 - 0x7e];
} Entry_82A6E360;

typedef struct Owner_82A6E360 {
    char pad0[0x140];
    Entry_82A6E360 *entries;  /* 0x140 */
    char pad144[0x244 - 0x144];
    short count;              /* 0x244 */
    short *order;             /* 0x248 */
} Owner_82A6E360;

double sin(double x);
double cos(double x);

extern float *lbl_820AA5E0[];

int fn_82A6E360(Owner_82A6E360 *self)
{
    short i;

    for (i = 0; i < self->count; i++) {
        Entry_82A6E360 *e = &self->entries[self->order[i]];
        short n = e->sizeB;
        if (e->sizeA < n)
            n = e->sizeA;
        if (n < 0x40 || n > 0x800 || ((n - 1) & n) != 0) {
            double step = 1.5707963267948966 / (double)n;
            double half = step * 0.5;
            e->sinHalf = (float)sin(half);
            e->cosHalf = (float)cos(half);
            e->negSinHalf = (float)-sin(half);
            e->cosHalf2 = (float)cos(half);
            e->twiceSin = (float)(sin(step) * 2.0);
        } else {
            float *table = lbl_820AA5E0[n >> 7];
            e->sinHalf = table[0];
            e->cosHalf = table[1];
            e->negSinHalf = -table[0];
            e->cosHalf2 = table[1];
            e->twiceSin = table[8] * 2.0f;
        }
    }
    return 0;
}
