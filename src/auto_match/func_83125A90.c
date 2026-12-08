extern void *memset(void *, int, unsigned int);

typedef struct Limits_83125A90 {
    int mode;
    float minimum;
    float scale;
    float rate;
    int first;
    int second;
    int enabled;
    int last;
} Limits_83125A90;

typedef struct Config_83125A90 {
    int pad0[11];
    Limits_83125A90 limits;
} Config_83125A90;

extern Config_83125A90 lbl_831D5118;

static __forceinline void InitLimits(Limits_83125A90 *limits)
{
    memset(&limits->mode, 0, sizeof(limits->mode));
    limits->minimum = 0.0f;
    limits->scale = 1.0f;
    limits->rate = 0.128f;
    limits->first = 0;
    limits->second = 0;
    limits->enabled = 1;
    limits->last = 0;
}

void fn_83125A90(void)
{
    InitLimits(&lbl_831D5118.limits);
}
