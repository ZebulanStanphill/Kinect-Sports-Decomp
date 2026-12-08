typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);

extern const float lbl_821CA45C[2];

typedef struct Value_824A8870 {
    __vector4 v;
} Value_824A8870;

typedef struct Channel_824A8870 {
    char pad0[0x10];
    __vector4 value; /* 0x10 */
    char pad20[0x20];
} Channel_824A8870;

typedef struct Key_824A8870 {
    char pad0[0x40];
    Channel_824A8870 *channels; /* 0x40 */
} Key_824A8870;

typedef struct Track_824A8870 Track_824A8870;

typedef struct TrackVt_824A8870 {
    void (*GetRange)(Track_824A8870 *self, unsigned int *first, unsigned int *last);  /* 0x00 */
    void (*GetKey)(Track_824A8870 *self, unsigned int index, Key_824A8870 **key);     /* 0x04 */
} TrackVt_824A8870;

struct Track_824A8870 {
    TrackVt_824A8870 *vt;
};

typedef struct Filter_824A8870 {
    char pad0[0x4c];
    int window; /* 0x4c */
} Filter_824A8870;

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

Value_824A8870 fn_824A8870(Filter_824A8870 *self, Track_824A8870 *track, int channel)
{
    Value_824A8870 result;
    __vector4 sum;
    float count;
    float one;
    unsigned int first;
    unsigned int last;
    unsigned int start;
    unsigned int i;
    Key_824A8870 *key;

    track->vt->GetRange(track, &first, &last);
    sum = __VMXGetReg(77);
    count = 0.0f;
    if ((int)(last - first) >= self->window) {
        start = last - self->window;
    } else {
        start = first;
    }
    one = lbl_821CA45C[1];
    for (i = start; i < last + 1; i++) {
        track->vt->GetKey(track, i, &key);
        count = count + one;
        sum = __vaddfp(sum, key->channels[channel].value);
    }
    result.v = __vmulfp(sum, Replicate(one / count));
    return result;
}
