typedef struct Sound_82432868 {
    char pad0[0x1b8];
    float volume; /* 0x1b8 */
    char pad1bc[0xc];
    int enabled;  /* 0x1c8 */
} Sound_82432868;

typedef struct Fade_82432868 {
    char pad0[0x4];
    float volume;          /* 0x04 */
    float target;          /* 0x08 */
    Sound_82432868 *sound; /* 0x0c */
    char pad10[0x6c];
    int delaying;          /* 0x7c */
    int fading;            /* 0x80 */
    float delay;           /* 0x84 */
} Fade_82432868;

typedef struct Self_82432868 {
    char pad0[0x4];
    Fade_82432868 *fade; /* 0x04 */
} Self_82432868;

extern float lbl_8327F880[8]; /* frame timing; [5] is the frame time */
extern void fn_8254F190(Sound_82432868 *sound, float volume);

void fn_82432868(Self_82432868 *self)
{
    float volume;

    if (self->fade->delaying != 0) {
        if ((self->fade->delay -= lbl_8327F880[5]) < 0.0f) {
            self->fade->delay = 0.0f;
            self->fade->delaying = 0;
            self->fade->fading = 1;
            self->fade->sound->enabled = 1;
            self->fade->volume = self->fade->sound->volume;
        }
    }
    if (self->fade->fading == 0) {
        return;
    }
    if (self->fade->target > self->fade->volume) {
        self->fade->volume = (self->fade->target - self->fade->volume) * 0.08f + self->fade->volume;
    } else {
        self->fade->volume = (self->fade->target - self->fade->volume) * 0.01f + self->fade->volume;
    }
    volume = self->fade->volume;
    volume = volume >= 0.0f ? volume : 0.0f;
    volume = volume - 100.0f >= 0.0f ? 100.0f : volume;
    self->fade->volume = volume;
    fn_8254F190(self->fade->sound, self->fade->volume);
}
