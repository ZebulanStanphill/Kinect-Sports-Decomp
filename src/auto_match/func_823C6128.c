typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);

typedef struct Float3_823C6128 {
    float x;
    float y;
    float z;
} Float3_823C6128;

typedef struct Tuning_823C6128 {
    char pad0[0x368];
    float baseX;            /* 0x368 */
    float baseY;            /* 0x36c */
    float baseZ;            /* 0x370 */
    float dirZ;             /* 0x374 */
    float inMin;            /* 0x378 */
    float inMax;            /* 0x37c */
    float outMax;           /* 0x380 */
    float targetX;          /* 0x384 */
    float targetY;          /* 0x388 */
    float targetZ;          /* 0x38c */
    float value;            /* 0x390 */
} Tuning_823C6128;

typedef struct Counter_823C6128 {
    char pad0[0xc];
    unsigned int limit;     /* 0xc */
    char pad10[0x80];
    unsigned int count;     /* 0x90 */
} Counter_823C6128;

typedef struct Game_823C6128 {
    char pad0[0x4bc];
    Counter_823C6128 *counter;  /* 0x4bc */
} Game_823C6128;

typedef struct Self_823C6128 {
    char pad0[0x1a0];
    __vector4 position;         /* 0x1a0 */
    char pad1b0[0x64];
    Float3_823C6128 angles;     /* 0x214 */
    char pad220[0x8];
    float value;                /* 0x228 */
    char pad22c[0x14];
    Game_823C6128 *game;        /* 0x240 */
    char pad244[0x58];
    float progress;             /* 0x29c */
} Self_823C6128;

extern Tuning_823C6128 lbl_831D2D90;
extern float lbl_82193E50;
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern __vector4 fn_8255AE78(float angle, __vector4 v);
extern int fn_82559EF0(float *a, float *b, __vector4 v);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline Float3_823C6128 MakeFloat3(float x, float y, float z)
{
    Float3_823C6128 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

void fn_823C6128(Self_823C6128 *self)
{
    float angle;
    __vector4 dir, pos;
    Counter_823C6128 *c;

    angle = fn_82539560(self->progress, 0.0f, lbl_831D2D90.outMax, lbl_831D2D90.inMin, lbl_831D2D90.inMax);
    c = self->game->counter;
    if (c->count > c->limit)
        angle = angle + lbl_82193E50;
    dir = fn_8255AE78(angle, VectorSet(0.0f, 0.0f, lbl_831D2D90.dirZ, 0.0f));
    {
    Float3_823C6128 angles = MakeFloat3(0.0f, 0.0f, 0.0f);
    pos = __vaddfp(VectorSet(lbl_831D2D90.baseX, lbl_831D2D90.baseY, lbl_831D2D90.baseZ, 0.0f), dir);
    fn_82559EF0(&angles.x, &angles.y, __vsubfp(pos, VectorSet(lbl_831D2D90.targetX, lbl_831D2D90.targetY, lbl_831D2D90.targetZ, 0.0f)));
    self->value = lbl_831D2D90.value;
    self->position = pos;
    self->angles = angles;
    }
}
