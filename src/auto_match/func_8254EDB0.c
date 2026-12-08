typedef struct Fader_8254EDB0 {
    char pad0[0x4];
    void *sound; /* 0x004 */
    char pad8[0xe8];
    int ff0; /* 0x0f0 */
    char padf4[0xc];
    int cue;   /* 0x100 */
    int level; /* 0x104 */
} Fader_8254EDB0;

extern float lbl_8327FB00[];

extern void fn_8254EEB8(Fader_8254EDB0 *fader, int cue, float volume, float rate, float delay);

/* Plays the cue of the given intensity level (0-4, cue ids from the sound settings). */
void fn_8254EDB0(Fader_8254EDB0 *fader, int requested, float volume, float rate)
{
    int cues[5];
    int cue;
    int level;

    if (fader->sound != 0) {
        level = requested >= 0 ? requested : 0;
        if (level >= 4) {
            level = 4;
        }
        cues[0] = (int)lbl_8327FB00[41];
        cues[1] = (int)lbl_8327FB00[42];
        cues[2] = (int)lbl_8327FB00[43];
        cues[3] = (int)lbl_8327FB00[44];
        cues[4] = (int)lbl_8327FB00[45];
        cue = cues[level];
        if (level != fader->level || cue != fader->cue || fader->ff0 != 0) {
            fn_8254EEB8(fader, cue, volume, rate, 0.0f);
            fader->level = level;
        }
    }
}
