/* Starts a round of an animated object: picks a random variant (0..9) and the last index of the
   config's list (clamped at 0), resets the per-round state from the config, interpolates the
   owner's two blend values from the config ranges, copies two reference vectors from the owner's
   scene data and restarts the owner's playback (fn_8236B950). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Config_823D3A38 {
    char pad0[0x14c];
    float duration;          /* 0x14c */
    float speed;             /* 0x150 */
    char pad154[0x20];
    int count;               /* 0x174 */
    float param0;            /* 0x178 */
    char pad17c[0x14];
    float param1;            /* 0x190 */
    char pad194[0x14];
    float param2;            /* 0x1a8 */
    char pad1ac[0x14];
    float param3;            /* 0x1c0 */
    char pad1c4[0x14];
    float rangeA[2];         /* 0x1d8 */
    int paramA;              /* 0x1e0 */
    float rangeB[2];         /* 0x1e4 */
    int paramB;              /* 0x1ec */
} Config_823D3A38;

typedef struct Scene_823D3A38 {
    char pad0[0x50];
    __vector4 a;             /* 0x50 */
    char pad60[0xb70];
    __vector4 b;             /* 0xbd0 */
} Scene_823D3A38;

typedef struct Owner_823D3A38 {
    char pad0[0xbc];
    int playing;             /* 0xbc */
    int loop;                /* 0xc0 */
    float remaining;         /* 0xc4 */
    float duration;          /* 0xc8 */
    char padcc[0xd44];
    Scene_823D3A38 *scene;   /* 0xe10 */
    char pade14[0x51c];
    float blendA;            /* 0x1330 */
    float blendB;            /* 0x1334 */
} Owner_823D3A38;

typedef struct Self_823D3A38 {
    Owner_823D3A38 *owner;   /* 0x00 */
    char pad4[8];
    Config_823D3A38 *config; /* 0x0c */
    char pad10[0x18];
    int started;             /* 0x28 */
    float baseTime;          /* 0x2c */
    char pad30[4];
    int state;               /* 0x34 */
    float speed;             /* 0x38 */
    float params[4];         /* 0x3c */
    char pad4c[0x14];
    float duration;          /* 0x60 */
    float time;              /* 0x64 */
    unsigned char flag68;    /* 0x68 */
    char pad69[0xb];
    int last;                /* 0x74 */
    int variant;             /* 0x78 */
    char pad7c[0x18];
    int event;               /* 0x94 */
    float f98;               /* 0x98 */
    char pad9c;
    unsigned char flag9d;    /* 0x9d */
    char pad9e[2];
    float fa0;               /* 0xa0 */
    int ia4;                 /* 0xa4 */
    char pada8[8];
    int argB0;               /* 0xb0 */
    int argB4;               /* 0xb4 */
    unsigned char flagB8;    /* 0xb8 */
    char padb9[7];
    __vector4 refA;          /* 0xc0 */
    __vector4 refB;          /* 0xd0 */
    char pade0[4];
    float fe4;               /* 0xe4 */
} Self_823D3A38;


extern const float lbl_821CA45C[];
extern float lbl_821922C0[];
extern unsigned int lbl_83265A28;
extern void fn_823D49F8(Self_823D3A38 *self, int last, int variant);
extern void fn_8236B950(Owner_823D3A38 *owner, int event, float duration, int flags);

static __forceinline float Random01(void)
{
    union {
        unsigned int u;
        float f;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.f - lbl_821CA45C[1];
}

static __forceinline void CopyVector(__vector4 *dst, const __vector4 *src)
{
    if (dst != 0)
        *dst = *src;
}

void fn_823D3A38(Self_823D3A38 *self, int a, int b)
{
    Config_823D3A38 *config;
    Owner_823D3A38 *owner;
    int last;

    self->argB0 = a;
    self->argB4 = b;
    last = self->config->count - 1;
    self->last = 0 < last ? last : 0;
    self->variant = (int)(Random01() * lbl_821922C0[4]);
    fn_823D49F8(self, self->last, self->variant);
    config = self->config;
    self->flag68 = 0;
    self->flag9d = 0;
    self->time = self->baseTime;
    self->event = 0;
    self->fa0 = 0.0f;
    self->ia4 = 0;
    self->f98 = 0.0f;
    self->state = 1;
    self->duration = config->duration;
    self->flagB8 = 0;
    self->speed = config->speed;
    self->fe4 = 0.0f;
    self->params[0] = config->param0;
    self->params[1] = config->param1;
    self->params[2] = config->param2;
    self->params[3] = config->param3;
    self->owner->blendA = (config->rangeA[1] - config->rangeA[0]) * self->params[config->paramA] + config->rangeA[0];
    self->owner->blendB = (config->rangeB[1] - config->rangeB[0]) * self->params[config->paramB] + config->rangeB[0];
    CopyVector(&self->refA, &self->owner->scene->a);
    CopyVector(&self->refB, &self->owner->scene->b);
    owner = self->owner;
    owner->duration = self->duration;
    owner->playing = 1;
    owner->remaining = self->duration;
    owner->loop = -1;
    self->started = 1;
    fn_8236B950(self->owner, self->event, self->duration, 0);
}
