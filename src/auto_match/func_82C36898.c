typedef struct Window_82C36898 {
    char pad00[8];
    short *lengths, *start;
} Window_82C36898;

typedef struct Channel_82C36898 {
    char pad00[0x28];
    int coded;
    int reserved;
    int active;
    int pad34;
    int *samples;
    char pad3c[0x72 - 0x3c];
    short windowIndex, pad74, count;
    char pad78[0x1a8 - 0x78];
    Window_82C36898 *window;
    char pad1ac[0x5b0 - 0x1ac];
    int history[40];
    int coefficients[40];
} Channel_82C36898;
typedef struct Decoder_82C36898 Decoder_82C36898;

struct Decoder_82C36898 {
    char pad00[0x22];
    unsigned short channels;
    char pad24[0x78 - 0x24];
    int useFilter;
    char pad7c[0xa4 - 0x7c];
    int filterReady;
    short order;
    char padAA[6];
    int trackOffsets, postprocess, stereo;
    char padBC[0xc];
    signed char shift;
    char padC9;
    short sample;
    int mode;
    short format;
    char padD2[0x140 - 0xd2];
    Channel_82C36898 *channel;
    char pad144[0x20];
    int *offsets;
    int pad168;
    int *values, *enabled;
    char pad174[0x1f4 - 0x174];
    void (*prepare)(Decoder_82C36898 *, void *, int *, int *, int);
    void (*transform)(Decoder_82C36898 *, void *, int *, int *);
    char pad1fc[0x244 - 0x1fc];
    short count;
    short pad246;
    short *indices;
    char pad24c[0x290 - 0x24c];
    int transformChannels;
    int pad294;
    unsigned char transformState[1];
};

typedef struct Frame_82C36898 {
    Decoder_82C36898 *decoder;
    char pad04[0x10];
    int ready;
    char pad18[0xc];
    int stage;
    char pad28[0x20];
    int channelStage, codeStage;
    char pad50[0x94 - 0x50];
    short subframe, channel;
    char pad98[0x30];
    unsigned int quotient, width, pending;
} Frame_82C36898;

extern int fn_82C34E90(Frame_82C36898 *);
extern int fn_82C36300(Decoder_82C36898 *, Frame_82C36898 *, Channel_82C36898 *);
extern int fn_82C35FE8(Decoder_82C36898 *, Frame_82C36898 *, Channel_82C36898 *);
extern void *memset(void *, int, unsigned int);
extern void fn_82C2F3A8(Decoder_82C36898 *);
extern void fn_82C2F308(Decoder_82C36898 *);
extern void fn_82A81528(Decoder_82C36898 *, int *, int *, int *, int *, int, short);

int fn_82C36898(Frame_82C36898 *self)
{
    Decoder_82C36898 *decoder = self->decoder;
    int hr = 0;
    short i;
    int j;
    Channel_82C36898 *channel;
    while (self->stage != 8) {
        switch (self->stage) {
        case 0:
            hr = fn_82C34E90(self);
            if (hr < 0)
                goto done;
            self->stage = 3;
            self->channel = 0;
            self->channelStage = 0;
            self->subframe = 0;
            self->decoder->sample = 0;
            self->codeStage = 0;
            self->quotient = 0;
            self->pending = 0;
            break;
        case 3:
            if (decoder->mode == 0) {
                if (!self->ready)
                    goto invalid;
                for (; self->channel < decoder->count; self->channel++) {
                    channel = &decoder->channel[decoder->indices[self->channel]];
                    if (channel->coded) {
                        hr = fn_82C36300(decoder, self, channel);
                        if (hr < 0)
                            goto done;
                    }
                    if (self->decoder->sample > channel->count)
                        goto invalid;
                    self->channelStage = 0;
                    self->subframe = 0;
                    self->decoder->sample = 0;
                    self->codeStage = 0;
                    self->quotient = 0;
                    self->pending = 0;
                }
                self->stage = 6;
            } else if (decoder->mode == 1) {
                for (; self->channel < decoder->count; self->channel++) {
                    channel = &decoder->channel[decoder->indices[self->channel]];
                    hr = fn_82C35FE8(decoder, self, channel);
                    if (hr < 0)
                        goto done;
                    if (self->decoder->sample > channel->count)
                        goto invalid;
                    self->channelStage = 0;
                    self->decoder->sample = 0;
                }
                self->stage = 7;
            }
            self->channel = 0;
            break;
        case 6:
            for (self->channel = 0; self->channel < decoder->count; self->channel++) {
                channel = &decoder->channel[decoder->indices[self->channel]];
                if (!channel->coded) {
                    memset(channel->samples + *channel->window->start, 0, channel->count * sizeof(int));
                    channel->active = 0;
                }
            }
            if (decoder->transformChannels == 1) {
                int *values = decoder->values;
                int *enabled = decoder->enabled;
                int count = decoder->channel[decoder->indices[0]].count;
                if (decoder->count != decoder->channels)
                    goto invalid;
                for (j = 0; j < count; j++) {
                    for (i = 0; i < decoder->channels; i++) {
                        channel = &decoder->channel[i];
                        values[i] = channel->samples[*channel->window->start + j];
                        if (!channel->coded)
                            enabled[i] = 0;
                        else
                            enabled[i] = 1;
                    }
                    decoder->prepare(decoder, decoder->transformState, values, enabled, 1);
                    decoder->transform(decoder, decoder->transformState, values, enabled);
                    for (i = 0; i < decoder->channels; i++) {
                        channel = &decoder->channel[i];
                        channel->samples[*channel->window->start + j] = values[i];
                    }
                }
            }
            if (decoder->stereo == 1 && decoder->count == 2) {
                Channel_82C36898 *mid = &decoder->channel[decoder->indices[0]];
                Channel_82C36898 *side = &decoder->channel[decoder->indices[1]];
                int *left = mid->samples + *mid->window->start;
                int *right = side->samples + *side->window->start;
                unsigned int count = mid->count;
                unsigned int k;
                for (k = 0; k < count; k++) {
                    left[k] -= right[k] >> 1;
                    right[k] += left[k];
                }
            }
            if (decoder->count != decoder->channels)
                goto invalid;
            if (decoder->postprocess == 1)
                fn_82C2F3A8(decoder);
            if (decoder->format != 1)
                fn_82C2F308(decoder);
            if (decoder->useFilter == 1 && decoder->filterReady == 1) {
                for (i = 0; i < decoder->count; i++) {
                    channel = &decoder->channel[decoder->indices[i]];
                    fn_82A81528(decoder, channel->samples, channel->coefficients, channel->samples,
                                channel->history, channel->count, decoder->order);
                }
            }
            self->stage = 7;
            break;
        case 7:
            if (decoder->shift) {
                for (i = 0; i < decoder->count; i++) {
                    int *samples;
                    int count;
                    channel = &decoder->channel[decoder->indices[i]];
                    samples = channel->samples + *channel->window->start;
                    count = channel->count;
                    for (j = 0; j < count; j++)
                        samples[j] <<= decoder->shift;
                }
            }
            for (i = 0; i < decoder->count; i++) {
                channel = &decoder->channel[decoder->indices[i]];
                *channel->window->start += channel->window->lengths[channel->windowIndex];
            }
            if (decoder->trackOffsets == 1) {
                for (i = 0; i < decoder->count; i++) {
                    short index = decoder->indices[i];
                    decoder->offsets[index] += decoder->channel[index].count;
                }
            }
            self->stage = 8;
            break;
        }
    }
    return hr;
invalid:
    hr = 0x80040002;
done:
    return hr;
}
