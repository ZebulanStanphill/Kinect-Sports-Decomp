typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Owner_823CC100 {
    char pad0[0x1b8];
    float volume;       /* 0x1b8 */
    char pad1bc[0xc];
    int playing;        /* 0x1c8 */
} Owner_823CC100;

typedef struct Self_823CC100 {
    Owner_823CC100 *owner;  /* 0x00 */
    char pad4[0x64];
    float volume;           /* 0x68 */
    unsigned char started;  /* 0x6c */
    char pad6d[3];
    float delay;            /* 0x70 */
    unsigned char pending;  /* 0x74 */
    char pad75[3];
    int quiet;              /* 0x78 */
    char pad7c[8];
    int cue;                /* 0x84 */
    char pad88[0x4c];
    float startVolume;      /* 0xd4 */
    char padd8[4];
    float startRate;        /* 0xdc */
} Self_823CC100;

extern float lbl_831DB308;
extern float fn_82539560(float x, float a, float b, float c, float d);
extern void fn_8254EDB0(Owner_823CC100 *owner, int cue, float volume, float rate);
extern void fn_8254F190(Owner_823CC100 *owner, float volume);

void fn_823CC100(Self_823CC100 *self, float dt, __vector4 velocity)
{
    float speed;
    float target;
    float delta;
    float step;

    if (self->pending) {
        self->delay = self->delay - dt;
        if (self->delay < 0.0f) {
            self->delay = 0.0f;
            self->started = 1;
            self->pending = 0;
            self->owner->playing = 1;
            self->volume = self->owner->volume;
            fn_8254EDB0(self->owner, self->cue, self->startVolume, self->startRate);
        }
    }
    if (self->started) {
        speed = velocity.vector4_f32[2];
        speed = speed >= 0.0f ? speed : -speed;
        target = fn_82539560(speed, 0.0f, lbl_831DB308, 50.0f, 100.0f);
        if (self->quiet != 0) {
            target = 10.0f;
        }
        delta = target - self->volume;
        if (delta < 0.0f) {
            step = dt * -25.0f;
            delta = delta - step >= 0.0f ? delta : step;
        } else {
            step = dt * 25.0f;
            delta = delta - step >= 0.0f ? step : delta;
        }
        target = self->volume + delta;
        if (target != self->volume) {
            self->volume = target;
            fn_8254F190(self->owner, target);
        }
    }
}
