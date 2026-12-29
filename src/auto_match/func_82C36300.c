typedef struct Decoder_82C36300 {
    char pad00[0x6e];
    unsigned short sampleBits;
    char pad70[0xb8 - 0x70];
    int stereo;
    int reserved;
    int firstBlock;
    char padC4[6];
    short sample;
    char padCC[0x100 - 0xcc];
    int capacity;
    char pad104[0x2d8 - 0x104];
    short shift;
} Decoder_82C36300;

typedef struct State_82C36300 {
    char pad00[0x48];
    unsigned int stage, codeStage, initialStage, sign;
    char pad58[0xc8 - 0x58];
    unsigned int quotient, width, pending;
    char padD4[0xc];
    unsigned char bits[1];
} State_82C36300;

typedef struct Window_82C36300 {
    char pad00[0xc];
    short *start;
} Window_82C36300;

typedef struct Channel_82C36300 {
    char pad00[0x38];
    int *samples;
    char pad3C[0x76 - 0x3c];
    short count;
    char pad78[0xb6 - 0x78];
    short filters;
    int reserved;
    unsigned int average;
    char padC0[0x1a8 - 0xc0];
    Window_82C36300 *window;
    char pad1AC[0x1c4 - 0x1ac];
    int remaining, transition;
} Channel_82C36300;

extern int fn_82C30370(void *, unsigned int, unsigned int *);
extern int fn_82C304E0(void *, unsigned int *);
extern int fn_82A75588(void *, unsigned int);
extern void fn_82C36130(State_82C36300 *, Channel_82C36300 *, Channel_82C36300 *, int *, int);

int fn_82C36300(Decoder_82C36300 *decoder, State_82C36300 *state, Channel_82C36300 *channel)
{
    int hr;
    int count = channel->count;
    unsigned short shift = decoder->shift;
    unsigned int rounding;
    short scale;
    int *samples = channel->samples + *channel->window->start;
    unsigned int value, mask, low, bits, code, magnitude;
    unsigned int width, limit, power;

    hr = 0;
    low = 0;
    bits = 0;
    rounding = 1u << decoder->shift;
    scale = decoder->shift + 1;
    if (*channel->window->start >= decoder->capacity || *channel->window->start + count > decoder->capacity ||
        channel->filters > 4 || channel->filters < 1)
        goto invalid;
    switch (state->stage) {
    case 0:
        state->stage = 2;
    case 2:
        hr = fn_82C30370(state->bits, 1, &value);
        if (hr < 0)
            goto done;
        if ((int)value == 1) {
            state->stage = 3;
            channel->transition = 0;
        } else {
            state->stage = 9;
            channel->transition = -1;
        }
    case 3:
        if (channel->transition != -1) {
            width = 0;
            while (((unsigned int)count >> width) > 1)
                width++;
            hr = fn_82C30370(state->bits, width, &value);
            if (hr < 0)
                goto done;
            channel->transition = value;
        }
        state->stage = 9;
    case 9:
        if (decoder->firstBlock == 1) {
            hr = fn_82C30370(state->bits, decoder->sampleBits, &value);
            if (hr < 0)
                goto done;
            channel->average = value << 6;
        }
        state->initialStage = 0;
        state->stage = 10;
        decoder->sample = 0;
    case 10:
        if (decoder->firstBlock == 1 && decoder->sample == 0) {
            if (decoder->stereo == 1) {
                switch (state->initialStage) {
                case 0:
                    hr = fn_82C30370(state->bits, 1, &value);
                    if (hr < 0)
                        goto done;
                    state->initialStage = 1;
                    state->sign = value;
                case 1:
                    hr = fn_82C30370(state->bits, decoder->sampleBits, &value);
                    if (hr < 0)
                        goto done;
                    mask = 1u << decoder->sampleBits;
                    value = (state->sign << decoder->sampleBits) | value;
                    if ((int)(mask & value))
                        value |= ~(mask - 1);
                    *samples = value;
                }
            } else if (decoder->stereo == 0) {
                unsigned short sampleBits = decoder->sampleBits;
                hr = fn_82C30370(state->bits, sampleBits, &value);
                if (hr < 0)
                    goto done;
                mask = 1u << (decoder->sampleBits - 1);
                if ((int)(mask & value))
                    value |= ~(mask - 1);
                *samples = value;
            }
            decoder->sample++;
        }
        for (; decoder->sample < count; decoder->sample++) {
            switch (state->codeStage) {
            case 0:
                hr = fn_82C304E0(state->bits, &state->quotient);
                if (hr < 0)
                    goto done;
                if (state->quotient < 32)
                    goto remainder;
                state->codeStage = 1;
            case 1:
                hr = fn_82C30370(state->bits, 5, &value);
                if (hr < 0)
                    goto done;
                if ((int)(value + 1) > 32)
                    goto invalid;
                state->width = value + 1;
                state->codeStage = 2;
            case 2:
                width = state->width;
                if (width <= 24) {
                    hr = fn_82C30370(state->bits, width, &value);
                } else {
                    hr = fn_82A75588(state->bits, width);
                    if (hr < 0)
                        goto done;
                    hr = fn_82C30370(state->bits, state->width - 24, &value);
                    if (hr < 0)
                        goto done;
                    state->quotient = (value << 24) + state->quotient;
                    hr = fn_82C30370(state->bits, 24, &value);
                }
                if (hr < 0)
                    goto done;
                state->quotient += value;
            remainder:
                state->codeStage = 3;
            case 3:
                value = 0;
                limit = (channel->average + rounding) >> scale;
                bits = 0;
                power = 1;
                while (power < limit) {
                    power = (power << 1) | (power >> 31);
                    bits++;
                }
                if (bits <= 24) {
                    hr = fn_82C30370(state->bits, bits, &value);
                    if (hr < 0)
                        goto done;
                    low = value;
                } else {
                    hr = fn_82A75588(state->bits, bits);
                    if (hr < 0)
                        goto done;
                    hr = fn_82C30370(state->bits, bits - 24, &value);
                    if (hr < 0)
                        goto done;
                    low = value << 24;
                    hr = fn_82C30370(state->bits, 24, &value);
                    if (hr < 0)
                        goto done;
                    low = value + low;
                }
            }
            code = (state->quotient << bits) + low;
            channel->average = channel->average - (channel->average >> (short)shift) + code;
            magnitude = code >> 1;
            if (code & 1)
                magnitude = -magnitude - 1;
            samples[decoder->sample] = magnitude;
            state->codeStage = 0;
            state->quotient = 0;
            state->pending = 0;
        }
        state->stage = 11;
    }
    if (decoder->firstBlock == 1)
        channel->remaining = channel->count;
    fn_82C36130(state, channel, channel, samples, count);
    return hr;
invalid:
    hr = 0x80040002;
done:
    return hr;
}
