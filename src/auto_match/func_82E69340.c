#define BANDS_PER_CHANNEL 29

typedef struct Codec_82E69340 {
    char pad000[0xf4];
    int channelCount; /* 0x0f4 */
    char pad0f8[0x154 - 0xf8];
    int *bandCounts; /* 0x154 */
    int *bandEdges;  /* 0x158 */
} Codec_82E69340;

typedef struct Mapper_82E69340 {
    Codec_82E69340 *codec; /* 0x00000 */
    char pad00004[0x77e0 - 0x4];
    int *firstBins; /* 0x077e0 */
    int *lastBins;  /* 0x077e4 */
    char pad077e8[0x77f0 - 0x77e8];
    float *weights; /* 0x077f0 */
    char pad077f4[0xf984 - 0x77f4];
    float binScale[1024]; /* 0x0f984 */
    float edgeGain;       /* 0x10984 */
    float middleGain;     /* 0x10988 */
    float tailGain;       /* 0x1098c */
} Mapper_82E69340;

/* Maps the fine bin weights onto each channel's (scaled) band layout. */
void fn_82E69340(Mapper_82E69340 *self)
{
    Codec_82E69340 *codec = self->codec;
    float *weights = self->weights;
    int *firstBins = self->firstBins;
    int *lastBins = self->lastBins;
    int *channelEdges = self->codec->bandEdges;
    float *binScale = self->binScale;
    int channel;

    for (channel = 0; channel < codec->channelCount; channel++) {
        int count = codec->bandCounts[channel];
        short scale = (short)(1 << channel);
        int band;

        for (band = 0; band < count; band++) {
            int high = channelEdges[band + 1] * scale;
            int low = scale * channelEdges[band];
            int bin = firstBins[band];
            int last = lastBins[band];
            float sum = 0.0f;
            float gain;

            for (; bin <= last; bin++) {
                int end = codec->bandEdges[bin + 1] < high ? codec->bandEdges[bin + 1] : high;
                int start = codec->bandEdges[bin] > low ? codec->bandEdges[bin] : low;

                sum += (float)(end - start) * binScale[bin] /
                       (float)(codec->bandEdges[bin + 1] - codec->bandEdges[bin]);
            }
            if (sum >= 2.0f) {
                sum = 2.0f;
            }
            if (band < 5) {
                gain = self->edgeGain;
            } else if (band >= count - 5) {
                gain = self->tailGain;
            } else {
                gain = self->middleGain;
            }
            weights[band] = gain * sum;
        }
        firstBins += BANDS_PER_CHANNEL;
        lastBins += BANDS_PER_CHANNEL;
        weights += BANDS_PER_CHANNEL;
        channelEdges += BANDS_PER_CHANNEL;
    }
}
