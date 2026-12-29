typedef struct Params_82A4D850 {
    int mode;
    float gain;
    float factor;
    float matrix[1];
} Params_82A4D850;

typedef struct Mix_82A4D850 {
    int mode;
    float gain;
    float factor;
    void *process;
    float *matrix;
    unsigned int flags;
} Mix_82A4D850;

typedef struct Mixer_82A4D850 {
    char pad[0x1c];
    unsigned int inputs;
    unsigned int outputs;
    char pad24[0x5c];
    Mix_82A4D850 current;
    long available;
    Mix_82A4D850 *pending;
    int padA0;
    unsigned int width;
    unsigned int bits;
    char padAC[0x28];
    int dirty;
    int floating;
    int padDC;
    int enabled;
} Mixer_82A4D850;

extern long _InterlockedExchange(long *, long);
extern void *memcpy(void *, const void *, unsigned int);
extern void *fn_82A64020(int, unsigned int, unsigned int, unsigned int);

void fn_82A4D850(Mixer_82A4D850 *self, const Params_82A4D850 *params)
{
    unsigned int inputs = self->inputs;
    unsigned int outputs = self->outputs;
    const float *matrix = params->matrix;
    unsigned int flags = 0;
    unsigned int i, j;

    if (self->enabled)
        flags = 4;
    if (inputs == outputs)
        flags |= 3;
    for (i = 0; i < outputs; i++) {
        for (j = 0; j < inputs; j++) {
            if (j != i) {
                if (matrix[i * inputs + j] != 0.0f)
                    flags &= ~3;
            } else if (matrix[i * inputs + j] != matrix[0]) {
                flags &= ~1;
            }
        }
    }
    if (!self->pending)
        self->pending = (Mix_82A4D850 *)_InterlockedExchange(&self->available, -1);
    memcpy(self->pending->matrix, matrix, outputs * inputs * sizeof(float));
    self->pending->mode = params->mode;
    self->pending->gain = params->gain;
    self->pending->factor = params->factor;
    self->pending->flags = flags;

    if (!self->floating) {
        if (self->width == 4) {
            if (self->bits == 32)
                self->pending->process = fn_82A64020(6, inputs, outputs, flags);
            else if (self->bits == 24)
                self->pending->process = fn_82A64020(5, inputs, outputs, flags);
            else
                self->pending->process = fn_82A64020(3, inputs, outputs, flags);
        } else if (self->width == 3) {
            if (self->bits == 24)
                self->pending->process = fn_82A64020(4, inputs, outputs, flags);
            else
                self->pending->process = fn_82A64020(2, inputs, outputs, flags);
        } else if (self->width == 2)
            self->pending->process = fn_82A64020(1, inputs, outputs, flags);
        else
            self->pending->process = fn_82A64020(0, inputs, outputs, flags);
    } else {
        self->pending->process = fn_82A64020(7, inputs, outputs, flags);
    }
    memcpy(self->current.matrix, matrix, outputs * inputs * sizeof(float));
    self->current.process = self->pending->process;
    self->current.flags = flags;
    self->current.mode = params->mode;
    self->current.gain = params->gain;
    self->current.factor = params->factor;
    self->dirty = 1;
}
