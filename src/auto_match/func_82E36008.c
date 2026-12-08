typedef struct Format_82E36008 {
    char pad00[0x22];
    unsigned short bytesPerFrame;
    char pad24[0x2c];
    int sampleRate;
    int bufferSize;
} Format_82E36008;

typedef struct Encoder_82E36008 {
    Format_82E36008 *format;
    char pad04[0x75dc];
    int adjust;
    char pad75e4[0x34];
    float gain;
    float limit;
    char pad7620[0x12c];
    int enabled;
    int duration;
} Encoder_82E36008;

extern const float lbl_8208DDD0, lbl_8208DDCC, lbl_8208DDC8, lbl_8208DDC4;
extern const float lbl_8207F528, lbl_8208DDC0;
extern const float lbl_8208DDBC, lbl_8208DDB8, lbl_8208DDB4, lbl_82021534, lbl_82006848;

void fn_82E36008(Encoder_82E36008 *self)
{
    Format_82E36008 *format = self->format;
    int duration = self->duration;
    int frameDuration = ((format->bufferSize * 16 / format->bytesPerFrame) + 500) / 1000;
    float ratio = 1.0f;
    float factor;
    float limit;
    float gain;
    float floor;
    int rate;

    if (frameDuration > 0)
        ratio = (float)(duration - frameDuration) / (float)frameDuration;
    if (!self->adjust || !self->enabled || frameDuration == 0 || duration > 192 || frameDuration > 192 ||
        duration < frameDuration)
        return;

    if (!(ratio < 3.0f))
        factor = 1.0f;
    else if (!(ratio < lbl_8208DDD0))
        factor = lbl_8208DDCC;
    else if (!(ratio < lbl_8208DDC8))
        factor = 0.95f;
    else if (!(ratio < 1.5f))
        factor = 0.95f;
    else if (!(ratio < 1.0f))
        factor = lbl_8208DDC4;
    else if (!(ratio < lbl_8207F528))
        factor = lbl_8208DDC0;
    else
        factor = 0.85f;

    gain = self->gain * factor;
    self->gain = gain;
    if (factor > 1.0f)
        factor = 1.0f;
    limit = self->limit * factor;
    self->limit = limit;

    rate = format->sampleRate;
    if (rate >= 44100)
        floor = lbl_8208DDBC;
    else if (rate >= 32000)
        floor = lbl_8208DDB8;
    else if (rate >= 22050)
        floor = lbl_8208DDB4;
    else if (rate >= 16000)
        floor = lbl_82021534;
    else if (rate >= 11025)
        floor = lbl_82021534;
    else if (rate >= 8000)
        floor = 0.8f;
    else
        goto updateLimit;

    if (!(gain > floor))
        gain = floor;
    self->gain = gain;

updateLimit:
    gain = self->gain + lbl_82006848;
    if (limit > gain)
        gain = limit;
    self->limit = gain;
}
