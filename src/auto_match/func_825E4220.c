typedef struct Sound_825E4220 {
    char pad00[0xc];
    float gain;
    char pad10[0x10];
    unsigned int flags;
} Sound_825E4220;

typedef struct Bank_825E4220 {
    char pad00[4];
    Sound_825E4220 **sounds;
} Bank_825E4220;

typedef struct Source_825E4220 {
    char pad00[0x30];
    Bank_825E4220 **banks;
    char pad34[0x54];
    float minDelay;
    float maxDelay;
} Source_825E4220;

typedef struct Event_825E4220 {
    char pad00[0x1c];
    int state;
    float delay;
    int soundId;
    float minDelay;
    float range;
    unsigned int next;
} Event_825E4220;

typedef union RandomFloat_825E4220 {
    unsigned int bits;
    float value;
} RandomFloat_825E4220;

extern unsigned int lbl_83265A28;

void fn_825E4220(Source_825E4220 *source, Event_825E4220 *event)
{
    RandomFloat_825E4220 random;
    int soundId;
    float minDelay;
    float range;
    unsigned int next;

    event->state = 0;
    minDelay = source->minDelay;
    range = source->maxDelay - minDelay;
    next = lbl_83265A28 * 1664525u + 1013904223u;
    lbl_83265A28 = next;
    random.bits = (next & 0x7fffff) | 0x3f800000;
    soundId = event->soundId;
    event->delay = range * (random.value - 1.0f) + minDelay;
    if (soundId != -1) {
        Sound_825E4220 *sound =
            source->banks[0x1ff + (unsigned char)(soundId >> 8)]->sounds[(unsigned char)soundId];
        sound->gain = -1.0f;
        sound->flags |= 8;
        event->soundId = -1;
    }
}
