typedef void (*MixFunc_82A4ED78)(void);
typedef void (*Handler_82A4ED78)(void *args);

/* One mixing matrix: the coefficients (rows x columns floats) and their state. */
struct MixMatrix_82A4ED78 {
    unsigned int pending; /* 0x00 */
    float currentGain;    /* 0x04 */
    float targetGain;     /* 0x08 */
    MixFunc_82A4ED78 mix; /* 0x0c */
    float *coefficients;  /* 0x10 */
    unsigned int flags;   /* 0x14 */
};

struct Matrix_82A4ED78 {
    char pad00[0x34];
    unsigned int mixKind; /* 0x34 */
    char pad38[0x4];
    unsigned int inputChannels;  /* 0x3c */
    unsigned int outputChannels; /* 0x40 */
    char pad44[0x10];
    unsigned int *inputLevels;  /* 0x54 */
    unsigned int *outputLevels; /* 0x58 */
    char pad5c[0x4];
    unsigned int channels;          /* 0x60 */
    unsigned int position;          /* 0x64 */
    unsigned int volume;            /* 0x68 */
    unsigned int targetVolume;      /* 0x6c */
    MixMatrix_82A4ED78 matrices[3]; /* 0x70 */
    MixMatrix_82A4ED78 *current;    /* 0xb8 */
    char padbc[0x8];
    unsigned int sampleType; /* 0xc4 */
    unsigned int sampleBits; /* 0xc8 */
    char padcc[0x4];
    float *work0;                  /* 0xd0 */
    float *work1;                  /* 0xd4 */
    float *work2;                  /* 0xd8 */
    MixFunc_82A4ED78 mix;          /* 0xdc */
    MixFunc_82A4ED78 rampMix;      /* 0xe0 */
    Handler_82A4ED78 levelHandler; /* 0xe4 */
    char pade8[0x4];
    unsigned int flags; /* 0xec */
    char padf0[0x8];
    unsigned int metering; /* 0xf8 */
    char padfc[0x4];
    int filtered; /* 0x100 */
    int measured; /* 0x104 */
};

enum MixHeap_82A4ED78 {
    MixHeap_82A4ED78_Matrix
};

extern "C" {
extern char lbl_83219D50[];
void *fn_82A3FF60(void *heap, unsigned int size, unsigned int tag, int flags);
unsigned int fn_82A49B30(unsigned short channels);
int fn_82A4E5A8(unsigned int inputs, unsigned int outputs, unsigned int inputMask, unsigned int outputMask,
                float *coefficients);
void fn_82A4EBB0(Matrix_82A4ED78 *self);
MixFunc_82A4ED78 fn_82A64020(unsigned int kind, unsigned int inputs, unsigned int outputs,
                             unsigned int flags);
Handler_82A4ED78 fn_82A68B10(unsigned int channels);
void *memset(void *dst, int value, unsigned int size);
void *memcpy(void *dst, const void *src, unsigned int size);
}

inline void *operator new[](unsigned int size, MixHeap_82A4ED78)
{
    return fn_82A3FF60(lbl_83219D50, size, 0x2097000a, 0);
}

static inline unsigned int FloatBits(float value)
{
    union {
        float f;
        unsigned int u;
    } bits;

    bits.f = value;
    return bits.u;
}

extern "C" int fn_82A4ED78(Matrix_82A4ED78 *self, int mode, unsigned int inputs, unsigned int outputs,
                           unsigned int sampleType, unsigned int sampleBits, unsigned int inputMask,
                           unsigned int outputMask, unsigned int levels)
{
    unsigned int count;
    unsigned int flags;
    unsigned int rampFlags;
    unsigned int row;
    unsigned int column;
    int hr;

    if (self->current != 0) {
        return 0;
    }
    if ((inputs < 1 || inputs > 64 || outputs < 1 || outputs > 64 || (self->measured != 0 && mode != 3))
            ? 1
            : 0) {
        hr = 0x88970001;
    fail:
        fn_82A4EBB0(self);
        return hr;
    }
    self->sampleType = sampleType;
    self->sampleBits = sampleBits;
    count = inputs * outputs;
    if (((self->matrices[0].coefficients = new (MixHeap_82A4ED78_Matrix) float[count]) == 0 ||
         (self->matrices[1].coefficients = new (MixHeap_82A4ED78_Matrix) float[count]) == 0 ||
         (self->matrices[2].coefficients = new (MixHeap_82A4ED78_Matrix) float[count]) == 0 ||
         (self->work0 = new (MixHeap_82A4ED78_Matrix) float[count]) == 0 ||
         (self->work1 = new (MixHeap_82A4ED78_Matrix) float[count]) == 0 ||
         (self->measured != 0 && (self->work2 = new (MixHeap_82A4ED78_Matrix) float[inputs * levels]) == 0))
            ? 1
            : 0) {
    oom:
        hr = 0x8007000e;
        goto fail;
    }
    if (self->measured != 0) {
        self->inputLevels = new (MixHeap_82A4ED78_Matrix) unsigned int[inputs];
        if (self->inputLevels == 0) {
            hr = 0x8007000e;
            goto fail;
        }
        memset(self->inputLevels, 0, inputs * 4);
    }
    if (self->measured != 0) {
        self->outputLevels = new (MixHeap_82A4ED78_Matrix) unsigned int[inputs];
        if (self->outputLevels == 0) {
            hr = 0x8007000e;
            goto fail;
        }
        memset(self->outputLevels, 0, inputs * 4);
    }

    self->channels = inputs;
    self->inputChannels = inputs;
    self->current = &self->matrices[0];
    self->outputChannels = outputs;
    if (inputMask == 0) {
        inputMask = fn_82A49B30((unsigned short)inputs);
    }
    if (outputMask == 0) {
        outputMask = fn_82A49B30((unsigned short)outputs);
    }
    hr = fn_82A4E5A8(inputs, outputs, inputMask, outputMask, self->matrices[0].coefficients);
    if (hr >= 0) {

        flags = 0;
        rampFlags = 0;
        if (self->filtered != 0) {
            flags = 4;
            rampFlags = 4;
        }
        if (inputs == outputs) {
            flags |= 3;
            for (row = 0; row < outputs; row++) {
                float *coefficients;
                for (column = 0; column < inputs; column++) {
                    coefficients = self->matrices[0].coefficients;
                    if (column != row) {
                        if (coefficients[row * inputs + column] != 0.0f) {
                            flags &= ~3;
                        }
                    } else if (coefficients[row * inputs + column] != coefficients[0]) {
                        flags &= ~1;
                    }
                }
            }
        }
        self->matrices[0].flags = flags;

        if (mode == 1) {
            if (sampleType == 4) {
                if (sampleBits == 32) {
                    self->matrices[0].mix = fn_82A64020(6, inputs, outputs, flags);
                    self->rampMix = fn_82A64020(6, inputs, outputs, rampFlags);
                    self->mixKind = 6;
                } else if (sampleBits == 24) {
                    self->matrices[0].mix = fn_82A64020(5, inputs, outputs, flags);
                    self->rampMix = fn_82A64020(5, inputs, outputs, rampFlags);
                    self->mixKind = 5;
                } else {
                    self->matrices[0].mix = fn_82A64020(3, inputs, outputs, flags);
                    self->rampMix = fn_82A64020(3, inputs, outputs, rampFlags);
                    self->mixKind = 3;
                }
            } else if (sampleType == 3) {
                if (sampleBits == 24) {
                    self->matrices[0].mix = fn_82A64020(4, inputs, outputs, flags);
                    self->rampMix = fn_82A64020(4, inputs, outputs, rampFlags);
                    self->mixKind = 4;
                } else {
                    self->matrices[0].mix = fn_82A64020(2, inputs, outputs, flags);
                    self->rampMix = fn_82A64020(2, inputs, outputs, rampFlags);
                    self->mixKind = 2;
                }
            } else if (sampleType == 2) {
                self->matrices[0].mix = fn_82A64020(1, inputs, outputs, flags);
                self->rampMix = fn_82A64020(1, inputs, outputs, rampFlags);
                self->mixKind = 1;
            } else {
                self->matrices[0].mix = fn_82A64020(0, inputs, outputs, flags);
                self->rampMix = fn_82A64020(0, inputs, outputs, rampFlags);
                self->mixKind = 0;
            }
        } else {
            self->matrices[0].mix = fn_82A64020(7, inputs, outputs, flags);
            self->rampMix = fn_82A64020(7, inputs, outputs, rampFlags);
            self->mixKind = 7;
            if (self->measured != 0) {
                self->levelHandler = fn_82A68B10(inputs);
            }
            self->metering = 1;
        }

        self->flags = flags;
        self->matrices[0].pending = 0;
        self->position = 0;
        self->mix = self->matrices[0].mix;
        self->matrices[0].currentGain = 1.0f;
        self->targetVolume = FloatBits(1.0f);
        self->matrices[0].targetGain = 1.0f;
        self->volume = FloatBits(1.0f);

        memcpy(self->matrices[1].coefficients, self->matrices[0].coefficients, count * 4);
        self->matrices[1].currentGain = self->matrices[0].currentGain;
        self->matrices[1].targetGain = self->matrices[0].targetGain;
        self->matrices[1].mix = self->matrices[0].mix;
        self->matrices[1].flags = self->matrices[0].flags;
        self->matrices[1].pending = self->matrices[0].pending;

        memcpy(self->matrices[2].coefficients, self->matrices[0].coefficients, count * 4);
        self->matrices[2].currentGain = self->matrices[0].currentGain;
        self->matrices[2].targetGain = self->matrices[0].targetGain;
        self->matrices[2].mix = self->matrices[0].mix;
        self->matrices[2].flags = self->matrices[0].flags;
        self->matrices[2].pending = self->matrices[0].pending;
        return hr;
    }
    goto fail;
}
