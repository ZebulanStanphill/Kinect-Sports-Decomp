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
    double target = meter->sampleScale * (double)meter->capacity;
    int excess = meter->total - (int)target;
    unsigned int writeIndex = (meter->writeIndex + 1) % (unsigned int)meter->capacity;
    unsigned int readIndex = meter->readIndex;
    int *samples = meter->samples;
    int sample = samples[readIndex];

    meter->writeIndex = writeIndex;
    meter->readIndex = (readIndex + 1) % (unsigned int)meter->capacity;
    meter->total -= ((int)((unsigned int)sample << 8) >> 8);
    samples[writeIndex] &= 0xff000000;
    return ((double)(meter->scale * excess) / target) * 0.2;
}
