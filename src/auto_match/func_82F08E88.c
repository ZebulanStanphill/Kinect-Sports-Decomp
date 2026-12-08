typedef struct Band_82F08E88 {
    char pad00[0x14];
    int offset;      /* 0x14 */
    int zeroBias;    /* 0x18 */
    int levelBias;   /* 0x1c */
    unsigned int zeroLimit;  /* 0x20 */
    unsigned int levelLimit; /* 0x24 */
    char pad28[0x2c - 0x28];
    int scale; /* 0x2c */
    char pad30[0x34 - 0x30];
} Band_82F08E88;

typedef struct Device_82F08E88 {
    char pad0[0x6d24];
    Band_82F08E88 *bands; /* 0x6d24 */
    char pad6d28[0x7b2c - 0x6d28];
    int flags; /* 0x7b2c */
} Device_82F08E88;

extern short lbl_8324DBB0[];
extern void fn_82F085F8(Device_82F08E88 *device, int flags, int a, int b, int c, void **out);
extern void fn_82F08690(Device_82F08E88 *device, int flags, int a, int b, int c, int bits, void **out,
                        void *unused8, void *unused9, __int64 unused10, __int64 unused11, int *format,
                        int simple);

int fn_82F08E88(Device_82F08E88 *device, short *runs, short *count, short *coefs, int *order, int *result,
                int n, int unused8, int band, int a, int b, int c)
{
    Band_82F08E88 *info = &device->bands[band];
    int scale = info->scale;
    int offset = info->offset;
    unsigned int zeroLimit = info->zeroLimit;
    int levelBias = info->levelBias;
    unsigned int levelLimit = info->levelLimit;
    int zeroBias = info->zeroBias;
    void *first = 0;
    void *second = 0;
    void *unused;
    short run = 0;
    int pos = 0;
    int *index = order;
    short *pair;
    int value;
    int i;

    if (device->flags != 0 && c >= 0 && c <= 3) {
        fn_82F085F8(device, device->flags, a, b, c, &first);
        fn_82F08690(device, device->flags, a, b, c, n, &second, &unused, &unused, 0, 0, order, 0);
    }
    *count = 0;
    for (i = 0; i < n; i++) {
        if ((unsigned int)(coefs[*index] + zeroBias) < zeroLimit) {
            run++;
        } else {
            runs[*count + 1] = run;
            run = 0;
            *count += 2;
        }
        index++;
    }
    pair = runs;
    for (i = 0; i < *count; i += 2) {
        pos += pair[1];
        value = coefs[order[pos]];
        if ((unsigned int)(value + levelBias) <= levelLimit) {
            if (value >= 0) {
                pair[0] = 1;
            } else {
                pair[0] = -1;
            }
        } else if (value >= 0) {
            pair[0] = lbl_8324DBB0[((value + offset) * scale) >> 14];
        } else {
            pair[0] = -lbl_8324DBB0[((offset - value) * scale) >> 14];
        }
        pos++;
        pair += 2;
    }
    *result = 0;
    return *count != 0;
}
