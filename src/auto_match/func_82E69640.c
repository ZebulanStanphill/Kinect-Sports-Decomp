typedef struct Format_82E69640 {
    unsigned char pad000[0x3c];
    int version; /* 0x3c */
    unsigned char pad040[0x10];
    int sampleRate; /* 0x50 */
    unsigned char pad054[0xa0];
    int channels; /* 0xf4 */
    unsigned char pad0f8[0x5c];
    int *bandCounts; /* 0x154 */
    int *bandEdges;  /* 0x158 */
} Format_82E69640;

typedef struct Decoder_82E69640 {
    Format_82E69640 *format; /* 0x00000 */
    unsigned char pad00004[0x77f0];
    float *weights; /* 0x077f4 */
    unsigned char pad077f8[0x918c];
    float lowScale;  /* 0x10984 */
    float midScale;  /* 0x10988 */
    float highScale; /* 0x1098c */
} Decoder_82E69640;

extern const unsigned int lbl_820F3FA0[];
extern const unsigned int lbl_820F99C8[];

void fn_82E69640(Decoder_82E69640 *self)
{
    Format_82E69640 *format;
    const unsigned int *table;
    int *edges;
    float *weights;
    int channel;
    int band;
    int index;
    float value;

    format = self->format;
    edges = format->bandEdges;
    if (format->version <= 2) {
        table = lbl_820F3FA0;
    } else {
        table = lbl_820F99C8;
    }
    weights = self->weights;
    for (channel = 0; channel < format->channels; channel++) {
        int count = format->bandCounts[channel];

        for (band = 0; band < count; band++) {
            float center = (float)(((edges[band] + edges[band + 1] - 1) / 2) * format->sampleRate) /
                           ((float)edges[count] * 2.0f);

            index = 0;
            if ((float)table[0] < center) {
                do {
                    index++;
                } while ((float)table[index] < center);
            }
            if (index <= 4) {
                value = 0.01f;
            } else if (index <= 14) {
                value = (float)(index - 4) * 0.02f;
            } else {
                value = (float)(index - 15) * 0.07f + 0.26f;
            }
            value = 0.225f / value;
            weights[band] = value;
            if (index < 5) {
                weights[band] = self->lowScale * value;
            } else if (index >= 23) {
                weights[band] = self->highScale * value;
            } else {
                weights[band] = self->midScale * value;
            }
        }
        edges += 29;
        weights += 29;
    }
}
