typedef struct Decoder_82C37D00 {
    char pad0[0x6c];
    int enabled; /* 0x6c */
    char pad70[0x94];
    int **f104; /* 0x104 */
    int **f108; /* 0x108 */
    int **f10c; /* 0x10c */
    int **f110; /* 0x110 */
    char pad114[0x14];
    int *f128; /* 0x128 */
} Decoder_82C37D00;

extern char lbl_820EE404[];

extern void *fn_82C2B580(int size);
extern int fn_82C37940(const void *table, int value);
extern int fn_82C37B50(Decoder_82C37D00 *self, int value);

#define ABS_DIFF(a, b) ((a) - (b) > 0 ? (a) - (b) : (b) - (a))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int fn_82C37D00(Decoder_82C37D00 *self, int index)
{
    int hr = 0;
    int *table = 0;
    int *tableBase = 0;
    int *slopes = 0;
    int *slopesBase = 0;
    int i;
    int *p;

    if (self->enabled != 0) {
        int maxDelta;
        unsigned int range;
        int bits;
        int overflow;

        table = (int *)fn_82C2B580(0x1004);
        if (table == 0) {
            hr = 0x8007000e;
            goto done;
        }
        tableBase = table;
        for (i = 0; i <= 0x400; i++) {
            int position = i << 13;
            int value;

            if (position == 0x800000) {
                value = 0;
            } else {
                value = fn_82C37940(lbl_820EE404, position);
            }
            table[i] = fn_82C37B50(self, value);
        }
        overflow = table[0] >= 0x1400000;
        if (overflow) {
            table[0] = table[1];
        }
        slopes = (int *)fn_82C2B580(0x1004);
        if (slopes == 0) {
            goto out_of_memory;
        }
        slopesBase = slopes;
        maxDelta = 0;
        p = table;
        for (i = 0x400; i != 0; i--) {
            int delta = ABS_DIFF(p[1], p[0]);

            if (delta > maxDelta) {
                maxDelta = delta;
            }
            p++;
        }
        if (maxDelta <= 2) {
            maxDelta = 2;
        }
        range = maxDelta - 1;
        bits = 0;
        while (range >> bits > 1) {
            bits++;
        }
        self->f128[index] = 29 - bits;
        self->f128[index] = MAX(self->f128[index], 0);
        for (i = 0; i < 0x400; i++) {
            slopes[i] = ((table[i + 1] - table[i]) << self->f128[index]) >> 13;
            if (table[i + 1] > table[i]) {
                if (table[i] + ((slopes[i] * 8191) >> self->f128[index]) > table[i + 1]) {
                    slopes[i] = 0;
                }
            } else if (table[i] + ((slopes[i] * 8191) >> self->f128[index]) < table[i + 1]) {
                slopes[i] = 0;
            }
        }
        slopes[0x400] = 0;
    }
    goto done;
out_of_memory:
    hr = 0x8007000e;
done:
    self->f10c[index] = table;
    self->f104[index] = tableBase;
    self->f110[index] = slopes;
    self->f108[index] = slopesBase;
    return hr;
}
