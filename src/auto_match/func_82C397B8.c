typedef struct Run_82C397B8 {
    char pad0[0x10];
    int step;          /* 0x10 */
    int value;         /* 0x14 */
    int sign;          /* 0x18 */
    char pad1c[0xca - 0x1c];
    short count;       /* 0xca */
} Run_82C397B8;

typedef struct Decoder_82C397B8 {
    Run_82C397B8 *run; /* 0x0 */
    char pad4[0x38 - 0x4];
    int f38;           /* 0x38 */
    char pad3c[0x138 - 0x3c];
    short indexBits;   /* 0x138 */
} Decoder_82C397B8;

typedef struct Output_82C397B8 {
    int *values;       /* 0x0 */
    char pad4[0x1ea - 0x4];
    short last;        /* 0x1ea */
} Output_82C397B8;

static __forceinline void ApplySign(int *value, int sign)
{
    *value = (*value ^ sign) - sign;
}

extern int fn_82C3C528(Decoder_82C397B8 *dec, Output_82C397B8 *out);

int fn_82C397B8(Decoder_82C397B8 *dec, Output_82C397B8 *out, int unused, int total)
{
    Run_82C397B8 *run = dec->run;
    int *values = out->values;
    int hr = 0;
    int bits = 0;

    while ((unsigned int)(total - 1) >> bits > 1)
        bits++;
    dec->indexBits = bits + 1;
    while (run->count < total) {
        hr = fn_82C3C528(dec, out);
        if (hr < 0)
            return hr;
        ApplySign(&run->value, run->sign);
        if (run->count + run->step >= total)
            return 0x80040002;
        run->count = run->count + run->step;
        values[run->count] = run->value;
        run->count++;
        dec->f38 = 0;
    }
    if (run->value != 0)
        out->last = total;
    else
        out->last = run->count - run->step - 1;
    return hr;
}
