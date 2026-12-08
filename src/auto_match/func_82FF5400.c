typedef struct Curve_8302A5B8 Curve_8302A5B8;

typedef struct AudioClock_82FF5400 {
    char pad00[0x90];
    unsigned int time;
} AudioClock_82FF5400;

typedef struct Fade_82FF5400 {
    int reserved;
    int curve;
    float start;
    float end;
    float current;
    int flags;
    float time;
    float frames;
    char pad20[0x18];
    unsigned char options;
} Fade_82FF5400;

extern Curve_8302A5B8 *lbl_83264368;
extern AudioClock_82FF5400 *lbl_832642E4;
extern float fn_8302A8F0(Curve_8302A5B8 *self, float x);
extern void fn_8302A9B8(float *a, float *b);

void fn_82FF5400(void *manager, Fade_82FF5400 *fade, int flags, float target, unsigned int duration,
                 int curve, int mode)
{
    unsigned char options = fade->options;
    int oldFlags = fade->flags;
    unsigned char rising;
    float now;
    int direction;
    fade->flags = flags;

    if (options & 0x80) {
        if (options & 0x40) {
            fade->start = fade->current;
            fn_8302A9B8(&fade->start, &target);
        } else {
            target = fn_8302A8F0(lbl_83264368, target);
        }
        if (mode == 2)
            fade->end = fade->end * target;
        else
            fade->end = target;
    } else {
        if (options & 0x40)
            fade->start = fade->current;
        if (mode == 2)
            fade->end = fade->end + target;
        else
            fade->end = target;
    }

    rising = fade->start < fade->end;
    if (rising || curve == 3 || curve == 5)
        direction = curve;
    else
        direction = 8 - curve;
    fade->curve = direction;

    now = (float)lbl_832642E4->time;
    if (oldFlags == fade->flags && (flags & 0x0f000000) != 0) {
        float elapsed = now - fade->time;
        float remaining = fade->frames - elapsed;
        float frames = (float)((duration + 20) / 21);
        fade->time = now;
        fade->frames = frames - remaining >= 0.0f ? remaining : frames;
    } else {
        fade->time = now;
        fade->frames = (float)((duration + 20) / 21);
    }
}
