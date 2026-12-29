#define __lwsync() __emit(0x7C2004AC)
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

typedef struct Buffer_82A4DBB0 {
    void *data;
    unsigned int valid;
    unsigned int frames;
} Buffer_82A4DBB0;

typedef struct Mix_82A4DBB0 {
    unsigned char *input;
    float *output;
    float *matrix;
    float *delta;
    int pad;
    unsigned int samples;
    unsigned int inputs;
    unsigned int outputs;
    int accumulate;
    int diagonal;
} Mix_82A4DBB0;

typedef struct Filter_82A4DBB0 {
    void *input;
    void *output;
    float *first;
    float *second;
    unsigned int samples;
    unsigned int channels;
    int mode;
    unsigned int gain;
    unsigned int factor;
} Filter_82A4DBB0;

typedef void (*Process_82A4DBB0)(Mix_82A4DBB0 *);

typedef struct Mixer_82A4DBB0 {
    char pad[0x24];
    Mix_82A4DBB0 mix;
    Filter_82A4DBB0 filter;
    char pad70[0x30];
    int mode;
    float gain;
    float factor;
    Process_82A4DBB0 process;
    float *matrix;
    unsigned int flags;
    void *active;
    void *pending;
    int padC0;
    unsigned int width;
    int padC8;
    unsigned int ramp;
    float *previous;
    float *delta;
    void *scratch;
    Process_82A4DBB0 last;
    Process_82A4DBB0 general;
    void (*apply)(Filter_82A4DBB0 *);
    int changed;
    unsigned int lastFlags;
    int initialized;
    int dirty;
    int padF8;
    int replace;
    int pad100;
    int enabled;
} Mixer_82A4DBB0;

static __forceinline void Reset(Mixer_82A4DBB0 *self)
{
    memset(self->filter.first, 0, self->filter.channels * sizeof(float));
    memset(self->filter.second, 0, self->filter.channels * sizeof(float));
}

static __forceinline unsigned int FloatBits(float value)
{
    return *(unsigned int *)&value;
}

static __forceinline int Filter(Mixer_82A4DBB0 *self, Buffer_82A4DBB0 *in, int enabled)
{
    self->mix.input = in->data;
    if (self->enabled) {
        if (enabled) {
            self->filter.factor = FloatBits(self->factor);
            self->filter.gain = FloatBits(self->gain);
            self->filter.mode = self->mode;
            if (!((self->mode == 0 && self->gain == 0.0f) || (self->mode == 2 && self->gain == 1.0f))) {
                self->filter.input = in->data;
                self->filter.output = self->scratch;
                self->filter.samples = self->filter.channels * in->frames;
                self->apply(&self->filter);
                self->mix.input = self->scratch;
            } else {
                Reset(self);
                return 0;
            }
        } else {
            Reset(self);
        }
    }
    return 1;
}

void fn_82A4DBB0(Mixer_82A4DBB0 *self, unsigned int inputs, Buffer_82A4DBB0 *in, unsigned int outputs,
                 Buffer_82A4DBB0 *out, int enabled)
{
    Process_82A4DBB0 process;
    unsigned int remaining, ramp;

    if (self->pending) {
        __lwsync();
        self->active = self->pending;
        self->changed = 1;
        self->pending = 0;
    }
    self->mix.diagonal = 0;
    process = self->general;
    if (in->valid >= 1) {
        if (!Filter(self, in, enabled))
            goto silent;
        self->mix.output = out->data;
        remaining = in->frames * self->mix.inputs;
        ramp = 0;
        if (!self->initialized) {
            memcpy(self->previous, self->matrix, self->mix.outputs * self->mix.inputs * sizeof(float));
            self->dirty = 0;
            self->initialized = 1;
        }
        if (self->dirty && remaining != 0) {
            unsigned int i, j;
            float scale;
            ramp = self->ramp * self->mix.inputs;
            if (ramp > remaining)
                ramp = remaining;
            remaining -= ramp;
            scale = 1.0f / self->ramp;
            for (i = 0; i < self->mix.outputs; i++) {
                for (j = 0; j < self->mix.inputs; j++) {
                    unsigned int index = i * self->mix.inputs + j;
                    self->delta[index] = (self->matrix[index] - self->previous[index]) * scale;
                }
            }
            if (self->process == self->last) {
                process = self->last;
                if ((self->flags & 1) && self->flags == self->lastFlags) {
                    if (self->mix.inputs == 1)
                        self->mix.diagonal = 1;
                    else if (self->mix.inputs > 4 || self->mix.inputs == 3)
                        process = self->general;
                }
            }
            self->mix.samples = ramp;
            self->mix.matrix = self->previous;
            self->mix.delta = self->delta;
        }
        if (!self->replace && out->valid >= 1)
            self->mix.accumulate = 1;
        else {
            self->mix.accumulate = 0;
            out->valid = 1;
        }
        if (ramp) {
            process(&self->mix);
            if (self->width == 4)
                self->mix.input += self->mix.samples * 4;
            else if (self->width == 3)
                self->mix.input += self->mix.samples * 3;
            else if (self->width == 2)
                self->mix.input += self->mix.samples * 2;
            else
                self->mix.input += self->mix.samples;
            self->mix.output += self->mix.samples / self->mix.inputs * self->mix.outputs;
            memcpy(self->previous, self->matrix, self->mix.outputs * self->mix.inputs * sizeof(float));
            self->mix.delta = 0;
        }
        if (remaining) {
            if (self->flags & 1)
                self->mix.diagonal = 1;
            self->mix.samples = remaining;
            self->mix.matrix = self->matrix;
            self->process(&self->mix);
        }
    } else {
        if (self->enabled)
            Reset(self);
    silent:
        if (self->replace)
            out->valid = 0;
    }
    out->frames = in->frames;
    self->dirty = 0;
    self->lastFlags = self->flags;
    self->last = self->process;
}
