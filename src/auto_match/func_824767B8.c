typedef struct Crowd_824767B8 {
    char pad0[0x18];
    int cheer; /* 0x18 */
    char pad1c[0x7c - 0x1c];
    float volumeScale; /* 0x7c */
    float cheerTime;   /* 0x80 */
    char pad84[0x110 - 0x84];
    float targetLevel; /* 0x110 */
    float level;       /* 0x114 */
    float stepTimer;   /* 0x118 */
    float volume;      /* 0x11c */
} Crowd_824767B8;

typedef struct Tuning_824767B8 {
    char pad0[0x38];
    float stepDelay; /* 0x38 */
} Tuning_824767B8;

extern Tuning_824767B8 lbl_831D3AB0;

typedef struct Sound_824767B8 Sound_824767B8;

typedef struct SoundVtable_824767B8 {
    void *slots[4];
    void (*play)(Sound_824767B8 *sound, unsigned int name, float volume); /* 0x10 */
} SoundVtable_824767B8;

struct Sound_824767B8 {
    SoundVtable_824767B8 *vtable;
};

typedef struct Audio_824767B8 {
    char pad0[0x24];
    Sound_824767B8 *sound; /* 0x24 */
} Audio_824767B8;

extern Audio_824767B8 *fn_82292AE8(void);
extern void fn_8254F110(int cheer, int frames, float x, float y);
extern void fn_82864898(void *name);
extern unsigned int fn_82864988(void *name, const char *text);

void fn_824767B8(Crowd_824767B8 *self, float dt)
{
    Audio_824767B8 *audio;
    SoundVtable_824767B8 *vtable;
    Sound_824767B8 *sound;
    unsigned int name;
    float level;
    float maxLevel;
    float volume;
    unsigned char nameBuffer[32];

    if (self->targetLevel != self->level) {
        self->stepTimer -= dt;
        if (self->stepTimer < 0.0f) {
            level = self->level + (self->targetLevel > self->level ? 1.0f : -1.0f);
            self->level = level;
            maxLevel = 100.0f / self->volumeScale + 1.0f;
            level = level >= 0.0f ? level : 0.0f;
            self->level = level - maxLevel >= 0.0f ? maxLevel : level;
            self->volume = self->level * self->volumeScale;
            volume = self->volume >= 0.0f ? self->volume : 0.0f;
            volume = volume - 100.0f >= 0.0f ? 100.0f : volume;
            self->volume = volume;
            audio = fn_82292AE8();
            if (audio->sound != 0) {
                sound = audio->sound;
                vtable = audio->sound->vtable;
                name = fn_82864988(nameBuffer, "music_frontend_clap");
                vtable->play(audio->sound, name, volume);
                fn_82864898(nameBuffer);
            }
            fn_8254F110(self->cheer, (int)self->volume, self->cheerTime, self->cheerTime);
            if (self->level <= 0.1f) {
                self->stepTimer = 0.0f;
            } else {
                self->stepTimer = lbl_831D3AB0.stepDelay;
            }
        }
    }
}
