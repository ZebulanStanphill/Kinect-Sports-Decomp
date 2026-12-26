typedef struct Channel_82C40E58 {
    char pad0[0x38];
    int *samples; /* 0x38 */
    char pad3C[0x6f0 - 0x3c];
} Channel_82C40E58;

typedef struct Decoder_82C40E58 {
    char pad0[0x22];
    unsigned short channels; /* 0x22 */
    char pad24[0x3c];
    int format; /* 0x60 */
    char pad64[0x6e];
    unsigned short position; /* 0xd2 */
    char padD4[0x2c];
    int limit; /* 0x100 */
    char pad104[0x3c];
    Channel_82C40E58 *channelData; /* 0x140 */
    char pad144[0x20];
    int *available; /* 0x164 */
} Decoder_82C40E58;

extern void fn_82C40BA0(Decoder_82C40E58 *self, int *position, int end, short **counter, short **output,
                        int **input, int stride);
extern void fn_82C40C70(Decoder_82C40E58 *self, int *position, int end, short **counter, short **output,
                        int **input, int stride);
extern void fn_82C40D20(Decoder_82C40E58 *self, int *position, int end, short **counter, short **output,
                        int **input, int stride);
extern void fn_82C40DC8(Decoder_82C40E58 *self, int *position, int end, short **counter, short **output,
                        int **input, int stride);

int fn_82C40E58(Decoder_82C40E58 *self, short **outputs, short *counts)
{
    int status = 0;
    short channel;
    int start;
    int position;
    short *counter;
    int *input;
    short *output;
    int end;
    int count;
    int available;
    int stride;
    unsigned short produced;

    for (channel = 0; channel < self->channels; channel++) {
        stride = self->channels;
        counter = &counts[channel];
        start = self->position;
        input = self->channelData[channel].samples;
        output = outputs[channel];
        end = *counter + start;
        *counter = 0;
        position = start;
        available = self->available[channel];
        if (start < available) {
            count = available < end ? available : end;
            if (available > self->limit) {
                status = 0x80004005;
                goto done;
            }
            switch (self->format) {
            case 0x3d:
                fn_82C40DC8(self, &position, count, &counter, &output, &input, stride);
                break;
            case 0x4e:
                fn_82C40D20(self, &position, count, &counter, &output, &input, stride);
                break;
            case 0x5e:
                fn_82C40C70(self, &position, count, &counter, &output, &input, stride);
                break;
            default:
                fn_82C40BA0(self, &position, count, &counter, &output, &input, stride);
                break;
            }
        }
    }
    produced = counts[0];
    /* The original still counts through all channels at 0x82C40F70. */
    for (channel = 0; channel < self->channels; channel++) {
    }
    self->position = produced + self->position;
done:
    return status;
}
