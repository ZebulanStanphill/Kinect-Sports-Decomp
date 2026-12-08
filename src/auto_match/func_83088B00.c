typedef struct Batch_83088B00 {
    unsigned char type; /* 0x00 */
    char pad01[0x20 - 0x1];
    int count;     /* 0x20 */
    char *data;    /* 0x24 */
    int remaining; /* 0x28 */
    int pad2c;     /* 0x2c */
    int offset;    /* 0x30 */
    char pad34[0x80 - 0x34];
} Batch_83088B00;

int fn_83088B00(void *context, void *device, Batch_83088B00 *source, Batch_83088B00 *batch)
{
    {
        int *from = (int *)source;
        int *to = (int *)batch;
        int i;
        for (i = 0; i < 32; i += 4) {
            to[i] = from[i];
            to[i + 1] = from[i + 1];
            to[i + 2] = from[i + 2];
            to[i + 3] = from[i + 3];
        }
    }
    switch (source->type) {
    case 0:
        if (source->remaining > source->count) {
            batch->remaining = source->count;
            source->remaining -= source->count;
            source->data += source->count * 0x50;
            return 1;
        }
        break;
    case 1:
        if (source->remaining > source->count) {
            batch->remaining = source->count;
            source->remaining -= source->count;
            source->offset = 0;
            source->data += source->count * 0x40;
            return 1;
        }
        break;
    }
    return 0;
}
