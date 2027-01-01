
typedef struct Format_82C18678 {
    char pad[0x22];
    unsigned short channels;
} Format_82C18678;

typedef struct Mixer_82C18678 {
    Format_82C18678 *format;
    char pad[0x15c];
    int enabled;
    int pad164;
    int channels;
    char pad16c[8];
    float **matrix;
    char pad178[8];
    float *scratch;
    char pad184[0x24];
    int surround;
} Mixer_82C18678;

extern void *memset(void *, int, unsigned int);

int fn_82C18678(Mixer_82C18678 *self, const float *inData, int frames, float *outData)
{
    const float *src = inData;
    float *dst = outData;
    int inputs = self->format->channels;
    int outputs = self->channels;
    float *buffer = self->scratch;
    int i, j, k;
    if (!self->enabled)
        return 0;
    if (self->surround)
        outputs = 6;
    if (inputs == 6 && outputs == 2) {
        float l0 = self->matrix[0][0];
        float l1 = self->matrix[0][1];
        float l2 = self->matrix[0][2];
        float l3 = self->matrix[0][3];
        float l4 = self->matrix[0][4];
        float l5 = self->matrix[0][5];
        float r0 = self->matrix[1][0];
        float r1 = self->matrix[1][1];
        float r2 = self->matrix[1][2];
        float r3 = self->matrix[1][3];
        float r4 = self->matrix[1][4];
        float r5 = self->matrix[1][5];
        for (i = 0; i < frames; i++) {
            float s0 = src[0];
            float s1 = src[1];
            float s2 = src[2];
            float s3 = src[3];
            float s4 = src[4];
            float s5 = src[5];
            dst[0] = s0 * l0 + (s1 * l1 + (s2 * l2 + (s3 * l3 + (s4 * l4 + (s5 * l5)))));
            dst[1] = s0 * r0 + (s1 * r1 + (s2 * r2 + (s3 * r3 + (s4 * r4 + (s5 * r5)))));
            src += 6;
            dst += 2;
        }
    } else if (inputs >= outputs) {
        for (i = 0; i < frames; i++) {
            memset(buffer, 0, outputs * sizeof(float));
            for (j = 0; j < outputs; j++)
                for (k = 0; k < inputs; k++)
                    buffer[j] += self->matrix[j][k] * src[k];
            for (j = 0; j < outputs; j++)
                dst[j] = buffer[j];
            src += inputs;
            dst += outputs;
        }
    } else {
        src += (frames - 1) * inputs;
        dst += (frames - 1) * outputs;
        for (i = frames - 1; i >= 0; i--) {
            memset(buffer, 0, outputs * sizeof(float));
            for (j = 0; j < outputs; j++)
                for (k = 0; k < inputs; k++)
                    buffer[j] += self->matrix[j][k] * src[k];
            for (j = 0; j < outputs; j++)
                dst[j] = buffer[j];
            src -= inputs;
            dst -= outputs;
        }
    }
    return 0;
}
