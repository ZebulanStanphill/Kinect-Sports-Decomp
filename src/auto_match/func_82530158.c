typedef struct Channel_82530158 {
    float rate;       /* 0x00 */
    float level;      /* 0x04 */
    float target;     /* 0x08 */
    float delta;      /* 0x0c */
    float value;      /* 0x10 */
    float goal;       /* 0x14 */
    float change;     /* 0x18 */
    float pad1C;      /* 0x1c */
    int elapsed;      /* 0x20 */
    char pad24[0x2c - 0x24];
} Channel_82530158;

typedef struct Mixer_82530158 {
    char pad0[0xa0];
    Channel_82530158 channels[2]; /* 0xa0 */
} Mixer_82530158;

typedef struct Settings_82530158 {
    char pad0[0x60];
    float volume; /* 0x60 */
    char pad64[0x68 - 0x64];
} Settings_82530158;

extern Settings_82530158 lbl_832967B8[2];

void fn_82530158(Mixer_82530158 *self, float value, float duration, int index)
{
    Channel_82530158 *channel;

    if (index >= 0 && index < 2) {
        value = value >= 0.0f ? value : 0.0f;
        value = value - 1.0f >= 0.0f ? 1.0f : value;
        duration = 0.00001f - duration >= 0.0f ? 0.00001f : duration;
        self->channels[index].target = lbl_832967B8[index].volume * value;
        self->channels[index].elapsed = 0;
        self->channels[index].goal = value;
        self->channels[index].rate = 1.0f / duration;
        self->channels[index].change = value - self->channels[index].value;
        self->channels[index].delta = self->channels[index].target - self->channels[index].level;
    }
}
