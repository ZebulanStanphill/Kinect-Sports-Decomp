typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

/* VC10 std::string (0x1c bytes) */
typedef struct String_8236A6E8 {
    char data[0x1c];
} String_8236A6E8;

/* VC10 std::vector without allocator storage (12 bytes) */
typedef struct Vector_8236A6E8 {
    void *first;
    void *last;
    void *end;
    unsigned char alloc;
} Vector_8236A6E8;

typedef struct SoundParam_8236A6E8 {
    String_8236A6E8 name;   /* 0x00 */
    float volume;           /* 0x1c */
} SoundParam_8236A6E8;

typedef struct ImpactTuning_8236A6E8 {
    float threshold;        /* 0x0 */
    float minVolume;        /* 0x4 */
    float maxSpeed;         /* 0x8 */
    float maxVolume;        /* 0xc */
} ImpactTuning_8236A6E8;

typedef struct Tuning_8236A6E8 {
    char pad0[0xb4];
    ImpactTuning_8236A6E8 ground;   /* 0xb4 */
    ImpactTuning_8236A6E8 post;     /* 0xc4 */
    ImpactTuning_8236A6E8 player;   /* 0xd4 */
    ImpactTuning_8236A6E8 net;      /* 0xe4 */
} Tuning_8236A6E8;

typedef struct Bank_8236A6E8 {
    int id;
} Bank_8236A6E8;

typedef struct Ball_8236A6E8 {
    char pad0[0xfe0];
    Bank_8236A6E8 *bank;    /* 0xfe0 */
    char padfe4[0x48];
    int groundSound;        /* 0x102c */
    int netSound;           /* 0x1030 */
    int postSound;          /* 0x1034 */
    int playerSound;        /* 0x1038 */
} Ball_8236A6E8;

extern Tuning_8236A6E8 lbl_831D18A8;
extern float fn_82539560(float value, float threshold, float minVolume, float maxSpeed, float maxVolume);
extern void fn_82230110(String_8236A6E8 *s, const char *text);
extern void fn_82230300(String_8236A6E8 *s, int built, int size);
extern void fn_8236D0D0(Vector_8236A6E8 *v, const SoundParam_8236A6E8 *p);
extern int fn_825354B8(int *sound, const __vector4 *position, int flags, int bank,
                       Vector_8236A6E8 *params, Vector_8236A6E8 *extra);
extern void fn_82536288(int *sound);
extern void fn_822C18B8(Vector_8236A6E8 *v);
extern void fn_822CD140(Vector_8236A6E8 *v);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_8236A6E8(Ball_8236A6E8 *self, int type, __vector4 position, __vector4 impulse)
{
    const ImpactTuning_8236A6E8 *t;
    int *sound;
    __vector4 l;

    l = Length3(impulse);
    switch (type) {
    case 3:
    case 4:
    case 5:
    case 8:
        if (type == 3) {
            sound = &self->netSound;
            t = &lbl_831D18A8.net;
        } else if (type == 4 || type == 8) {
            sound = &self->postSound;
            t = &lbl_831D18A8.post;
        } else {
            sound = &self->playerSound;
            t = &lbl_831D18A8.player;
        }
        break;
    case 0:
        sound = &self->groundSound;
        t = &lbl_831D18A8.ground;
        break;
    default:
        return;
    }
    if (l.vector4_f32[0] > t->threshold) {
        Vector_8236A6E8 params;
        Vector_8236A6E8 extra;
        SoundParam_8236A6E8 p;
        int s;
        float volume;

        params.first = 0;
        params.last = 0;
        params.end = 0;
        volume = fn_82539560(l.vector4_f32[0], t->threshold, t->minVolume, t->maxSpeed, t->maxVolume);
        fn_82230110(&p.name, "football_ball_impact");
        p.volume = volume;
        fn_8236D0D0(&params, &p);
        fn_82230300(&p.name, 1, 0);
        extra.first = 0;
        extra.last = 0;
        extra.end = 0;
        s = *sound;
        s = fn_825354B8(&s, &position, 0, self->bank->id, &params, &extra);
        fn_82536288(&s);
        fn_822C18B8(&extra);
        fn_822CD140(&params);
    }
}
