#pragma pack(push, 1)

typedef struct Packed_82A4C458 {
    float phase;
    float rate;
} Packed_82A4C458;

#pragma pack(pop)

typedef struct State_82A4C458 {
    char pad00[0x34];
    Packed_82A4C458 phaseRate;
    char pad3c[4];
    unsigned int outputBytes;
    unsigned int inputBytes;
    int stride;
    int remainder;
    char pad50[0xc];
    float startRate;
    float endRate;
} State_82A4C458;

void fn_82A4C458(State_82A4C458 *self, unsigned int frames)
{
    float rate = self->phaseRate.rate;
    int stride = self->stride;
    int outputFrames;

    self->inputBytes = stride * frames;
    if (rate != 1.0f) {
        float scaledFrames = (float)frames * rate;
        if (self->startRate == 1.0f && self->endRate == 1.0f) {
            outputFrames = (int)(__int64)(scaledFrames + 0.5);
        } else {
            outputFrames = (int)(__int64)((double)self->phaseRate.phase + scaledFrames);
            outputFrames += self->remainder / stride + 1;
        }
    } else {
        self->remainder = 0;
        self->phaseRate.phase = 0.0f;
        outputFrames = frames;
    }
    self->outputBytes = stride * outputFrames;
}
