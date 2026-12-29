typedef struct Wave_82A4C9E0 {
    unsigned short tag;
    unsigned short channels;
    unsigned int rate;
    unsigned int byteRate;
    unsigned short alignment;
    unsigned short bits;
    unsigned short extra;
    unsigned short validBits;
} Wave_82A4C9E0;

typedef struct Slot_82A4C9E0 {
    Wave_82A4C9E0 *wave;
    unsigned int frames;
} Slot_82A4C9E0;

typedef struct Converter_82A4C9E0 Converter_82A4C9E0;

typedef struct Vtable_82A4C9E0 {
    void *pad[11];
    void (*configure)(Converter_82A4C9E0 *, unsigned int);
} Vtable_82A4C9E0;

struct Converter_82A4C9E0 {
    Vtable_82A4C9E0 *vt;
    char pad[0x2c];
    float *history;
    unsigned int phase;
    unsigned int step;
    int format;
    int position;
    int pad44;
    unsigned int channels;
    int flags;
    void *convert;
    void *mix;
    float ratio;
    float minimum;
    float maximum;
    float scale;
};

extern char lbl_83219D50[];
extern int fn_82A5ED20(Converter_82A4C9E0 *, unsigned int, Slot_82A4C9E0 *, int, Slot_82A4C9E0 *);
extern void *fn_82A3FF60(void *, unsigned int, unsigned int, int);
extern void *memset(void *, int, unsigned int);
extern unsigned short fn_82A49AC8(const Wave_82A4C9E0 *);
extern void *fn_82A67AC8(int, unsigned int);
extern void *fn_82A64020(int, unsigned int, unsigned int, unsigned int);
extern void fn_82A4C958(Converter_82A4C9E0 *);

static __forceinline unsigned int FloatBits(float value)
{
    return *(unsigned int *)&value;
}

static __forceinline void SetFormat(Converter_82A4C9E0 *self, unsigned int channels, int format)
{
    self->convert = fn_82A67AC8(format, channels);
    self->mix = fn_82A64020(format, self->channels, self->channels, 7);
    self->format = format;
}

int fn_82A4C9E0(Converter_82A4C9E0 *self, unsigned int inputs, Slot_82A4C9E0 *in, unsigned int outputs,
                Slot_82A4C9E0 *out)
{
    unsigned int n;
    unsigned int count = 0;
    unsigned int bits, valid;
    unsigned int channels;
    int hr = fn_82A5ED20(self, 1, in, 1, out);
    if (hr >= 0) {
        count = in->wave->channels;
        n = count * 3;
        self->history = fn_82A3FF60(lbl_83219D50, n <= 0x3fffffff ? n * 4 : -1, 0x2097000a, 0);
        hr = self->history ? 0 : 0x8007000e;
    }
    bits = in->wave->bits;
    channels = in->wave->channels;
    valid = bits;
    if (in->wave->tag == 0xfffe)
        valid = in->wave->validBits;
    if (hr >= 0) {
        self->ratio = (float)in->wave->rate / (float)out->wave->rate;
        self->channels = count;
        self->flags = 0;
        self->position = 0;
        self->phase = FloatBits(0.0f);
        self->step = FloatBits(self->scale * self->ratio);
        memset(self->history, 0, count * 3 * sizeof(float));
        if (self->minimum == 1.0f && self->maximum == 1.0f)
            self->vt->configure(self, out->frames);
        if (fn_82A49AC8(in->wave) == 1) {
            if (bits == 32) {
                if (valid == 32)
                    SetFormat(self, channels, 6);
                else if (valid == 24)
                    SetFormat(self, channels, 5);
                else
                    SetFormat(self, channels, 3);
            } else if (bits == 24) {
                if (valid == 24)
                    SetFormat(self, channels, 4);
                else
                    SetFormat(self, channels, 2);
            } else if (bits == 16)
                SetFormat(self, channels, 1);
            else
                SetFormat(self, channels, 0);
        } else
            SetFormat(self, channels, 7);
        if (!self->convert || !self->mix)
            hr = 0x88970001;
    }
    if (hr < 0)
        fn_82A4C958(self);
    return hr;
}
