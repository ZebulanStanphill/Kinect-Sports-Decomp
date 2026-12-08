typedef struct Voice_829E40C8 {
    unsigned char *volumeTable;     /* 0x000 */
    char pad4[0x7c];
    float level;                    /* 0x080 */
    float clampedLevel;             /* 0x084 */
    char pad88[4];
    int stopped;                    /* 0x08C */
    int reserved90;                 /* 0x090 */
    int paused;                     /* 0x094 */
    char pad98[8];
    float rate;                     /* 0x0A0 */
    char pada4[0x44];
    float volumeIndex;              /* 0x0E8 */
    char padec[0x10];
    int channel;                    /* 0x0FC */
    float scale;                    /* 0x100 */
} Voice_829E40C8;

extern int fn_829E3E10(Voice_829E40C8 *voice, int mode, float time, float rate, int *resync, int *flags);

static __forceinline float ClampLevel(float level)
{
    if (level > 255.0f || level >= 0.01f) {
        if (level > 255.0f) {
            return 255.0f;
        }
        return level;
    }
    return 0.01f;
}

int fn_829E40C8(Voice_829E40C8 *voice, int channel, int mode, int arg3, float time, float rate, float gain,
                float pitch, int arg8, int *resyncOut, int *flagsOut)
{
    int resync;
    int flags;
    int hr;
    float level;
    float clamped;

    hr = fn_829E3E10(voice, mode, time, rate, &resync, &flags);
    if (hr < 0) {
        return hr;
    }
    level = voice->level;
    clamped = voice->clampedLevel;
    if (voice->stopped == 0 && resync == 0 && voice->paused == 0) {
        if (channel != voice->channel || pitch != voice->rate) {
            level = (level / (voice->scale * voice->rate)) * (gain * pitch);
            clamped = ClampLevel(level);
        }
    } else {
        level = (float)voice->volumeTable[(int)voice->volumeIndex] * gain * pitch;
        clamped = ClampLevel(level);
        voice->paused = 1;
    }
    voice->level = level;
    voice->clampedLevel = clamped;
    *resyncOut = resync;
    *flagsOut = flags;
    return 0;
}
