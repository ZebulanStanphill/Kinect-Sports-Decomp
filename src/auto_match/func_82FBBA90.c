typedef struct Params_82FBBA90 {
    unsigned int first;
    unsigned int second;
    float phase;
    float rate;
    float level;
    unsigned char mode;
    char pad15[3];
} Params_82FBBA90;

typedef struct Source_82FBBA90 {
    int header;
    Params_82FBBA90 params;
} Source_82FBBA90;

typedef struct Buffer_82FBBA90 {
    float *samples;
    int unused;
    int kind;
    unsigned short capacity;
    unsigned short used;
} Buffer_82FBBA90;

typedef struct Filter_82FBBA90 Filter_82FBBA90;

struct Filter_82FBBA90 {
    int unused00;
    void (*apply)(Filter_82FBBA90 *, Buffer_82FBBA90 *, Params_82FBBA90 *);
    Source_82FBBA90 *source;
    float level;
    unsigned int channels;
    unsigned int outputChannels;
    unsigned int sampleRate;
    int unused1c;
    unsigned int delay;
    char pad24[12];
    unsigned int remaining;
    float lastRate;
    float factor;
    float phase;
    char pad40;
    unsigned char mode;
};

extern const float lbl_8216C63C;
extern double fn_82F64A40(double);
extern void fn_82FBAA10(Filter_82FBBA90 *, Buffer_82FBBA90 *, float, unsigned char);
extern void fn_82FBAB20(Filter_82FBBA90 *, Buffer_82FBBA90 *, float, unsigned char);
extern void *XMemSet(void *, int, unsigned int);

void fn_82FBBA90(Filter_82FBBA90 *self, Buffer_82FBBA90 *buffer)
{
    Params_82FBBA90 params = self->source->params;

    params.mode = self->mode;
    if (params.rate != self->lastRate) {
        unsigned int sampleRate = self->sampleRate;
        self->lastRate = params.rate;
        self->factor = (float)fn_82F64A40(lbl_8216C63C / ((float)sampleRate * params.rate));
    }
    params.rate = self->factor;
    params.phase = self->phase;
    if (buffer->kind == 0x11) {
        unsigned int available = buffer->capacity - buffer->used;
        unsigned int remaining = self->remaining;
        unsigned int count;
        unsigned int channel;
        count = remaining < available ? remaining : available;
        channel = 0;
        if (channel < self->channels) {
            do {
                XMemSet(&buffer->samples[channel * buffer->capacity + buffer->used], 0, count * 4);
            } while (++channel < self->channels);
        }
        buffer->used += (unsigned short)count;
        self->remaining -= count;
        if (self->remaining != 0) {
            buffer->kind = 0x2d;
        }
    } else {
        self->remaining = self->delay;
    }
    self->apply(self, buffer, &params);
    {
        float level = params.level;
        unsigned char mode = self->mode;
        if (level != self->level) {
            fn_82FBAA10(self, buffer, level, mode);
            self->level = level;
        } else {
            fn_82FBAB20(self, buffer, level, mode);
        }
    }
}
