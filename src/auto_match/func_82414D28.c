typedef struct Voice_82414D28 {
    char pad0[0x4];
    void *playing; /* 0x4 */
} Voice_82414D28;

typedef struct Crowd_82414D28 {
    Voice_82414D28 *voice; /* 0x0 */
    char pad4[0xc0];
    int enabled; /* 0xc4 */
    char padC8[0x4];
    float levelsB[5]; /* 0xcc */
    float deltas[5]; /* 0xe0 */
    float levelsA[5]; /* 0xf4 */
    char pad108[0x4];
    float level;  /* 0x10c */
    float target; /* 0x110 */
    float rate;   /* 0x114 */
} Crowd_82414D28;

extern void fn_8254EDB0(Voice_82414D28 *voice, int cue, float volume, float pitch);
extern void fn_8254EEB8(Voice_82414D28 *voice, int level, float volume, float pitch, float pan);

static __forceinline float Clamp(float value)
{
    value = value >= 0.0f ? value : 0.0f;
    return value - 100.0f >= 0.0f ? 100.0f : value;
}

void fn_82414D28(Crowd_82414D28 *self, int cue, float volume, float pitch, int additive, int alternate)
{
    float level;

    if (self->enabled != 0) {
        if (additive != 0) {
            self->target = Clamp(self->target + self->deltas[cue]);
            level = Clamp(self->level + self->deltas[cue]);
        } else {
            level = alternate != 0 ? self->levelsA[cue] : self->levelsB[cue];
            self->level = level;
            self->rate = 0.0f;
            level = Clamp(level);
            self->target = level;
        }
        self->level = level;
        if (self->voice->playing != 0) {
            fn_8254EEB8(self->voice, (int)level, volume, pitch, 0.0f);
        }
    } else {
        fn_8254EDB0(self->voice, cue, volume, pitch);
    }
}
