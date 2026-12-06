typedef struct Codec_82C3F920 {
    char pad0[0x28];
    int enabled; /* 0x28 */
    char pad2c[0x3C - 0x2C];
    int mode; /* 0x3C */
    char pad40[0x50 - 0x40];
    int sampleRate; /* 0x50 */
    char pad54[0xF4 - 0x54];
    int channelCount; /* 0xF4 */
    char padf8[0xFC - 0xF8];
    int baseRate; /* 0xFC */
    char pad100[0x154 - 0x100];
    int *bandCounts;      /* 0x154 */
    int (*bandEdges)[29]; /* 0x158 */
    char pad15c[0x18C - 0x15C];
    float cutoff;        /* 0x18C */
    int firstCutoffBand; /* 0x190 */
    char pad194[0x19C - 0x194];
    int *cutoffBands; /* 0x19C */
} Codec_82C3F920;

extern unsigned int lbl_820F3FA0[];

int fn_82C3F920(Codec_82C3F920 *codec)
{
    int hr = 0;
    int i;
    int j;
    float scale;
    int (*edges)[29];

    if (codec->enabled == 0) {
        return hr;
    }
    scale = 1.0f / (float)codec->sampleRate;
    edges = codec->bandEdges;
    if (codec->mode == 1) {
        *codec->cutoffBands = *codec->bandCounts - 1;
        for (j = 0; j < *codec->bandCounts; j++) {
            if (lbl_820F3FA0[j] > (unsigned int)codec->cutoff) {
                *codec->cutoffBands = j;
                break;
            }
        }
        if (j == *codec->bandCounts) {
            codec->enabled = 0;
        }
        if (*codec->cutoffBands <= 0) {
            hr = 0x80040000;
            goto done;
        }
    } else {
        for (i = 0; i < codec->channelCount; i++) {
            int limit;
            int *row = edges[i];
            codec->cutoffBands[i] = codec->bandCounts[i] - 1;
            limit = (int)((float)(codec->baseRate / (1 << i)) * codec->cutoff * scale + 0.5f);
            for (j = 1; j < codec->bandCounts[i]; j++) {
                if (row[j] > limit) {
                    codec->cutoffBands[i] = j - 1;
                    break;
                }
            }
            if (codec->cutoffBands[i] <= 0) {
                hr = 0x80040000;
                goto done;
            }
        }
    }
    codec->firstCutoffBand = *codec->cutoffBands;
done:
    return hr;
}
