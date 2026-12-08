typedef struct Meter_82EFE498 {
    unsigned char pad0000[0x2a4];
    int scale;
    unsigned char pad02A8[0x1de0 - 0x2a8];
    double sampleScale;
    unsigned char pad1DE8[8];
    int *samples;
    unsigned int writeIndex;
    unsigned int readIndex;
    int total;
    unsigned char pad1E00[0x104];
    int capacity;
} Meter_82EFE498;

double fn_82EFE498(Meter_82EFE498 *meter)
{
    double factor = 0.2;
    unsigned int writeIndex = meter->writeIndex;
    unsigned int readIndex = meter->readIndex;
    double sampleScale = meter->sampleScale;
    int capacity = meter->capacity;
    int *samples = meter->samples;
    int total = meter->total;
    int sample = samples[readIndex];

    writeIndex = (writeIndex + 1) % (unsigned int)capacity;
    readIndex = (readIndex + 1) % (unsigned int)capacity;
    meter->writeIndex = writeIndex;
    meter->readIndex = readIndex;
    sampleScale = sampleScale * (double)capacity;
    meter->total = total - ((int)((unsigned int)sample << 8) >> 8);
    samples[writeIndex] &= 0xff000000;
    return ((double)(meter->scale * (total - (int)sampleScale)) / sampleScale) * factor;
}
