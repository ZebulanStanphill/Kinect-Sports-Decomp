/* Idle check of a character: sets *facing when the actor stands within 1.0 (xz) of the
   reference point given by fn_823691B0 and faces the direction obtained by rotating the
   reserved axis (register 71, w cleared) by the reference orientation (fn_822C49D8).
   Returns 1 when it does, the timer at 0x4d0 has run out and the actor plays "idle". */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __vspltisw(int value);
__vector4 __vslw(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);

typedef struct Anim_8230E300 {
    char pad0[0x20];
    char *player;                /* 0x20 */
} Anim_8230E300;

typedef struct Actor_8230E300 {
    char pad0[0x80];
    __vector4 position;          /* 0x80 */
    char pad90[0x84];
    Anim_8230E300 *anim;         /* 0x114 */
} Actor_8230E300;

typedef struct Self_8230E300 {
    char pad0[0xc];
    Actor_8230E300 *actor;       /* 0x0c */
    void *path;                  /* 0x10 */
    char pad14[0x4bc];
    float timer;                 /* 0x4d0 */
} Self_8230E300;

extern const float lbl_821CA45C[];
extern void fn_823691B0(void *path, Actor_8230E300 *actor, __vector4 *position, __vector4 *orientation);
extern int fn_822C49D8(Actor_8230E300 *actor, __vector4 direction);
extern unsigned char fn_822BD338(const void *s, const char *text);

static __forceinline __vector4 QuaternionMultiply(__vector4 a, __vector4 b, __vector4 sign)
{
    __vector4 neg = __vxor(a, sign);
    __vector4 ax = neg, ay = neg, az = neg, aw = neg;
    __vector4 rx, ry, rz, rw;

    ax = __vrlimi(ax, a, 0xb, 0);
    ay = __vrlimi(ay, a, 0xd, 0);
    aw = __vrlimi(aw, a, 0x1, 0);
    az = __vrlimi(az, a, 0x7, 0);
    rx = __vmsum4fp(ax, __vpermwi(b, 228));
    ry = __vmsum4fp(ay, __vpermwi(b, 177));
    rz = __vmsum4fp(az, __vpermwi(b, 78));
    rw = __vmsum4fp(aw, b);
    return __vmrghw(__vmrghw(rx, rz), __vmrghw(ry, rw));
}

int fn_8230E300(Self_8230E300 *self, int *facing)
{
    __vector4 position;
    __vector4 orientation;

    void *path = self->path;

    *facing = 0;
    fn_823691B0(path, self->actor, &position, &orientation);
    position = __vsubfp(self->actor->position, position);
    if (position.vector4_f32[0] * position.vector4_f32[0] + position.vector4_f32[2] * position.vector4_f32[2] <
        lbl_821CA45C[1]) {
        __vector4 sign = __vspltisw(-1);
        __vector4 q = orientation;
        __vector4 axis = __vrlimi(__vspltisw(0), __VMXGetReg(71), 0xe, 0);
        __vector4 conj, r;

        sign = __vslw(sign, sign);
        conj = __vrlimi(__vxor(q, sign), q, 1, 0);
        r = QuaternionMultiply(conj, axis, sign);
        r = QuaternionMultiply(r, q, sign);
        if (fn_822C49D8(self->actor, r) != 0)
            *facing = 1;
    }
    if (*facing != 0 && self->timer <= 0.0f && fn_822BD338(self->actor->anim->player + 4, "idle"))
        return 1;
    return 0;
}
