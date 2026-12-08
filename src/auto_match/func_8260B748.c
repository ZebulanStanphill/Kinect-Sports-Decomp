typedef struct Sample_8260B748 {
    int first;
    int second;
    int third;
    int fourth;
    float pairs[2][2];
    int fifth;
    int sixth;
} Sample_8260B748;

typedef struct Object_8260B748 {
    int padding;
    Sample_8260B748 samples[2]; // 0x04
    float first[32];            // 0x54
    float second[32];           // 0xd4
} Object_8260B748;

static __forceinline void ResetSample(Sample_8260B748 *sample)
{
    int j;
    sample->fourth = 0;
    sample->first = 0;
    sample->second = 0;
    sample->third = 0;
    for (j = 0; j < 2; j++) {
        sample->pairs[j][1] = 0.0f;
        sample->pairs[j][0] = 0.0f;
    }
    sample->fifth = 0;
    sample->sixth = 0;
}

void fn_8260B748(Object_8260B748 *self)
{
    int i;
    for (i = 0; i < 2; i++) {
        Sample_8260B748 *sample = &self->samples[i];
        ResetSample(sample);
    }
    for (i = 0; i < 32; i++) {
        self->first[i] = 0.0f;
        self->second[i] = 0.0f;
    }
}
