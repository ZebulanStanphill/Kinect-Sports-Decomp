typedef struct Emitter_826156A8 {
    char pad0[0x90];
    unsigned int colour; /* 0x90 */
    int flags;           /* 0x94 */
    float fade;          /* 0x98 */
} Emitter_826156A8;

typedef struct Layer_826156A8 {
    float period; /* 0x00 */
} Layer_826156A8;

typedef struct Config_826156A8 {
    int field0;
    float period0; /* 0x04 */
    char pad8[0x28 - 8];
    unsigned char red;   /* 0x28 */
    unsigned char green; /* 0x29 */
    unsigned char blue;  /* 0x2a */
    unsigned char pad2B;
    unsigned int texture0; /* 0x2c */
    unsigned int mask0;    /* 0x30 */
    float period1;         /* 0x34 */
    char pad38[0x5c - 0x38];
    unsigned int texture1; /* 0x5c */
    float period2;         /* 0x60 */
    char pad64[0x80 - 0x64];
    unsigned int texture2; /* 0x80 */
    float period3;         /* 0x84 */
    char pad88[0xb0 - 0x88];
    int soundA; /* 0xb0 */
    int soundB; /* 0xb4 */
} Config_826156A8;

typedef struct Effect_826156A8 {
    void *vtable;                  /* 0x00 */
    void *owner;                   /* 0x04 */
    Config_826156A8 *config;       /* 0x08 */
    float timers[6];               /* 0x0c */
    float rates[4];                /* 0x24 */
    Emitter_826156A8 *emitters[3]; /* 0x34 */
    void *sound;                   /* 0x40 */
} Effect_826156A8;

extern char lbl_821CACBC[];

extern Emitter_826156A8 *fn_825D6278(void *scene, int blend, int additive, int sorted, int a4, int a5,
                                     int capacity, int rate, float size, int b0, int b1, float c0, float c1,
                                     float c2, float c3, int d0, int d1, float e0, float e1, float e2,
                                     float e3, int f0, int f1, float g0, float g1, float g2, float g3,
                                     float h0, float h1, float h2, float h3, int i0, int i1, float j0, int k0,
                                     int k1, float l0);
extern void fn_825D6BD8(Emitter_826156A8 *emitter, unsigned int *texture, unsigned int *mask);
extern void *fn_825F1300(int *a, int *b);

static __forceinline float Rate(float period)
{
    if (period > 0.0f) {
        return 1.0f / period;
    }
    return 1.0f;
}

Effect_826156A8 *fn_826156A8(Effect_826156A8 *self, void *owner, Config_826156A8 *config, float time,
                             void *scene)
{
    self->vtable = lbl_821CACBC;
    self->owner = owner;
    self->config = config;
    self->timers[5] = time;
    self->timers[4] = time;
    self->timers[3] = time;
    self->timers[2] = time;
    self->timers[1] = time;
    self->timers[0] = time;
    self->rates[0] = Rate(config->period0);
    self->rates[1] = Rate(config->period1);
    self->rates[2] = Rate(config->period2);
    self->rates[3] = Rate(config->period3);
    self->emitters[0] = fn_825D6278(scene, 1, 1, 1, 0, 0, 2000, 200, 128.0f, 0, 0, 1.0f, 0.0f, 0.0f, 1.0f, 0,
                                    0, 1.0f, 0.0f, 0.25f, 2.0f, 0, 0, 0.3f, 0.3f, 0.3f, 0.0f, 1.0f, 0.05f,
                                    0.05f, 0.05f, 0, 0, 0.3f, 0, 0, 1.0f);
    self->emitters[1] = fn_825D6278(scene, 2, 0, 1, 0, 0, 2000, 200, 128.0f, 0, 0, 1.0f, 0.0f, 0.0f, 1.0f, 0,
                                    0, 1.0f, 0.0f, 0.25f, 1.0f, 0, 0, 0.3f, 0.3f, 0.3f, 0.0f, 1.0f, 0.05f,
                                    0.05f, 0.05f, 0, 0, 0.3f, 0, 0, 1.0f);
    self->emitters[2] = fn_825D6278(scene, 0, 1, 1, 0, 0, 2000, 200, 128.0f, 0, 0, 1.0f, 0.0f, 0.0f, 1.0f, 0,
                                    0, 1.0f, 0.0f, 0.25f, 2.0f, 0, 0, 0.3f, 0.3f, 0.3f, 0.0f, 1.0f, 0.05f,
                                    0.05f, 0.05f, 0, 0, 0.3f, 0, 0, 1.0f);
    self->sound = fn_825F1300(&self->config->soundA, &self->config->soundB);
    if (self->emitters[0] != 0) {
        fn_825D6BD8(self->emitters[0], &self->config->texture0, &self->config->mask0);
        self->emitters[0]->flags = 0;
        self->emitters[0]->fade = 0.0f;
        self->emitters[0]->colour =
            (((0xff << 8 | self->config->red) << 8 | self->config->green) << 8) | self->config->blue;
    }
    if (self->emitters[1] != 0) {
        fn_825D6BD8(self->emitters[1], &self->config->texture1, 0);
        self->emitters[1]->flags = 0;
        self->emitters[1]->fade = 1.0f;
    }
    if (self->emitters[2] != 0) {
        fn_825D6BD8(self->emitters[2], &self->config->texture2, 0);
        self->emitters[2]->flags = 0;
        self->emitters[2]->fade = 1.0f;
    }
    return self;
}
