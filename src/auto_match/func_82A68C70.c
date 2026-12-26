typedef struct Output_82A68C70 Output_82A68C70;

typedef struct OutputMethods_82A68C70 {
    void *unused[2];
    int (*write)(Output_82A68C70 *self, int index, void *context, float *data,
                 unsigned int size);                                               /* 0x08 */
    int (*read)(Output_82A68C70 *self, int index, float *data, unsigned int size); /* 0x0c */
} OutputMethods_82A68C70;

struct Output_82A68C70 {
    OutputMethods_82A68C70 *methods; /* 0x00 */
};

typedef struct Weights_82A68C70 {
    Output_82A68C70 *output; /* 0x00 */
    unsigned int width;      /* 0x04 */
    unsigned int height;     /* 0x08 */
    float *weights;          /* 0x0c */
    float scale;             /* 0x10 */
    float *input;            /* 0x14 */
    float *buffer;           /* 0x18 */
} Weights_82A68C70;

extern char lbl_83219D50[];
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int tag, int flags);
/* Ends in a tail call of output->methods->write and so returns its result. */
extern int fn_82A43408(Weights_82A68C70 *self, void *context);

static __forceinline float *AllocFloats_82A68C70(unsigned int count)
{
    return (float *)fn_82A3FF60(lbl_83219D50, count <= 0x3fffffff ? count * sizeof(float) : 0xffffffff,
                                0x20970005, 0);
}

int fn_82A68C70(Weights_82A68C70 *arg, float scale, const float *weights)
{
    Weights_82A68C70 *self = arg;
    int hr;
    unsigned int i;
    float *data;

    self->scale = scale;
    data = AllocFloats_82A68C70(self->width);
    self->weights = data;
    hr = data ? 0 : 0x8007000e;
    if (hr >= 0) {
        if (weights != 0) {
            memcpy(data, weights, self->width * sizeof(float));
        } else {
            for (i = 0; i < self->width; i++) {
                self->weights[i] = 1.0f;
            }
        }
        data = AllocFloats_82A68C70(self->height * self->width);
        self->input = data;
        hr = data ? 0 : 0x8007000e;
        if (hr >= 0) {
            data = (float *)fn_82A3FF60(lbl_83219D50, (self->height * self->width + 3) * sizeof(float),
                                        0x20970005, 0);
            self->buffer = data;
            hr = data ? 0 : 0x8007000e;
            if (hr >= 0) {
                self->output->methods->read(self->output, 0, data,
                                            (self->height * self->width + 3) * sizeof(float));
                memcpy(self->input, self->buffer + 3, self->height * self->width * sizeof(float));
                if (self->scale != 1.0f || weights != 0) {
                    hr = fn_82A43408(self, (void *)0x1337f001);
                }
            }
        }
    }
    return hr;
}
