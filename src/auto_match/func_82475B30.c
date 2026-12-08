typedef struct Voice_82475B30 {
    char pad0[0x1d0];
    int muted; /* 0x1D0 */
    char pad1d4[0x1fc - 0x1d4];
    float volume; /* 0x1FC */
} Voice_82475B30;

typedef struct Fader_82475B30 {
    Voice_82475B30 *voice; /* 0x00 */
    float target; /* 0x04 */
} Fader_82475B30;

extern float lbl_831C6664[];
extern float lbl_8327F880[];
extern void fn_8252AFE0(Voice_82475B30 *voice, float volume);

void fn_82475B30(Fader_82475B30 *self)
{
    Voice_82475B30 *voice = self->voice;
    float volume = voice->volume;
    float tolerance = lbl_831C6664[9];
    float step;

    if (self->target >= volume - tolerance && self->target <= tolerance + volume) {
        if (self->target != lbl_831C6664[7]) {
            fn_8252AFE0(voice, 0.0f);
            self->voice->muted = 1;
            return;
        }
        volume = lbl_831C6664[7];
    } else {
        step = lbl_8327F880[5] / lbl_831C6664[8];
        if (self->target != lbl_831C6664[7]) {
            step = -step;
        }
        volume = step + volume;
        volume = volume >= 0.0f ? volume : 0.0f;
        volume = volume - lbl_831C6664[7] >= 0.0f ? lbl_831C6664[7] : volume;
    }
    fn_8252AFE0(voice, volume);
}
