typedef struct Channel_8257E258 {
    float value; /* 0x00 */
    float scale; /* 0x04 */
    float level; /* 0x08 */
} Channel_8257E258;

typedef struct Fade_8257E258 {
    char pad0[0x50];
    float value;                  /* 0x50 */
    float time;                   /* 0x54 */
    float duration;               /* 0x58 */
    float scale;                  /* 0x5c */
    float level;                  /* 0x60 */
    unsigned char done;           /* 0x64 */
    unsigned char fadeIn;         /* 0x65 */
    unsigned char paused;         /* 0x66 */
    unsigned char setsLevel;      /* 0x67 */
    Channel_8257E258 channels[1]; /* 0x68 */
} Fade_8257E258;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

/* Advances the fade by dt and writes its value, scale and level to the channel. */
unsigned char fn_8257E258(Fade_8257E258 *self, float dt, int channel)
{
    unsigned char done;
    float *level = &self->level;

    if (self->paused) {
        done = self->done;
    } else {
        self->time += dt;
        done = 1;
        if (self->time < self->duration)
            done = 0;
        if (self->fadeIn)
            self->value = fn_82539560(self->time, 0.0f, self->duration, 0.0f, 1.0f);
        else
            self->value = fn_82539560(self->time, 0.0f, self->duration, 1.0f, 0.0f);
        if (self->setsLevel)
            *level = self->value;
    }
    self->channels[channel].value = self->value;
    self->channels[channel].level = *level;
    self->channels[channel].scale = self->scale;
    return done;
}
