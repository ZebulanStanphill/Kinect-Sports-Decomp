void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Codec_82C3E3E8 {
    char pad0[0x22];
    unsigned short channels;
    char pad24[0x2d0 - 0x24];
    int maxSample;
    int minSample;
} Codec_82C3E3E8;

typedef struct Filter_82C3E3E8 {
    int order;
    int length;
    int pad8[3];
    int pos;
    int *history;
    short *coefs;
    int pad20;
    short *cross;
    int pad28;
    short *signs;
    short step;
} Filter_82C3E3E8;

void fn_82C3E3E8(Codec_82C3E3E8 *codec, Filter_82C3E3E8 *filter, int *input, int *prediction)
{
    short *signs = &filter->signs[filter->pos];
    short *coefs = filter->coefs;
    short *cross = filter->cross;
    int *history = filter->history;
    int ch;
    int i;
    int j;
    int diff;

    for (ch = 0; ch < codec->channels; ch++) {
        diff = input[ch] - prediction[ch];
        if (diff > 0) {
            for (i = 0; i < codec->channels * filter->order; i++) {
                coefs[i] += signs[i];
            }
            for (j = 0; j < ch; j++) {
                if (input[j] > 0) {
                    cross[j] += filter->step;
                } else if (input[j] < 0) {
                    cross[j] -= filter->step;
                }
            }
        } else if (diff < 0) {
            for (i = 0; i < codec->channels * filter->order; i++) {
                coefs[i] -= signs[i];
            }
            for (j = 0; j < ch; j++) {
                if (input[j] > 0) {
                    cross[j] -= filter->step;
                } else if (input[j] < 0) {
                    cross[j] += filter->step;
                }
            }
        }
        cross += codec->channels;
        coefs += filter->length;
    }
    for (ch = codec->channels - 1; ch >= 0; ch--) {
        filter->pos--;
        if (input[ch] > codec->maxSample) {
            history[filter->pos] = codec->maxSample;
        } else if (input[ch] < codec->minSample) {
            history[filter->pos] = codec->minSample;
        } else {
            history[filter->pos] = input[ch];
        }
        if (input[ch] > 0) {
            filter->signs[filter->pos] = filter->step;
        } else if (input[ch] < 0) {
            filter->signs[filter->pos] = -filter->step;
        } else {
            filter->signs[filter->pos] = 0;
        }
    }
    if (filter->pos == 0) {
        memcpy(filter->history + codec->channels * filter->order, filter->history,
               filter->length * sizeof(int));
        memcpy(filter->signs + codec->channels * filter->order, filter->signs,
               filter->length * sizeof(short));
        filter->pos = filter->length;
    }
}
