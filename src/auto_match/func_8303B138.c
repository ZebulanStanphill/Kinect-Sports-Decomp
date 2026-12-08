typedef struct Buffer_8303B138 {
    float *data;
    char pad4[0xc - 0x4];
    unsigned short stride; /* 0x0c */
    unsigned short count;  /* 0x0e */
} Buffer_8303B138;

typedef struct Filter_8303B138 {
    float coef[4];
    char pad10[0x1c - 0x10];
    unsigned int channelMask; /* 0x1c */
    char pad20;
    unsigned char bypass; /* 0x21 */
} Filter_8303B138;

typedef struct State_8303B138 {
    float s[4];
} State_8303B138;

extern void fn_8303A888(float *state, Filter_8303B138 *coef, float **pbuf, unsigned int count);

extern const float lbl_8217BA98;

static __forceinline void FlushDenormal(float *p)
{
    *p = *p + lbl_8217BA98 - lbl_8217BA98;
}

static __forceinline void Flush(State_8303B138 *st)
{
    FlushDenormal(&st->s[2]);
    FlushDenormal(&st->s[3]);
}

void fn_8303B138(Buffer_8303B138 *buf, Filter_8303B138 *filter, State_8303B138 *state)
{
    unsigned int count = buf->count;
    unsigned int channels = 0;
    unsigned int mask;
    unsigned int i;
    for (mask = filter->channelMask; mask != 0; mask &= mask - 1)
        channels++;
    for (i = 0; i < channels; i++) {
        float *data = buf->data + buf->stride * i;
        if (!filter->bypass)
            fn_8303A888(state[i].s, filter, &data, count);
        Flush(&state[i]);
    }
}
