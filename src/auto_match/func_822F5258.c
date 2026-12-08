typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Stats_822F5258 {
    char pad0[0xa8];
    float scale;            /* 0x0a8 */
    char padac[0x810];
    float speed;            /* 0x8bc */
} Stats_822F5258;

typedef struct Player_822F5258 {
    Stats_822F5258 *stats;  /* 0x00 */
    char pad4[0x3c];
    unsigned short bone;    /* 0x40 */
    char pad42[2];
    void *skeleton;         /* 0x44 */
} Player_822F5258;

typedef struct Target_822F5258 {
    char pad0[0x10];
    __vector4 position;     /* 0x10 */
    char pad20[0x164];
    int busy;               /* 0x184 */
} Target_822F5258;

typedef struct Court_822F5258 {
    char pad0[0x80];
    __vector4 centre;       /* 0x80 */
} Court_822F5258;

typedef struct Self_822F5258 {
    char pad0[0xc];
    Court_822F5258 *court;  /* 0x0c */
} Self_822F5258;

extern float lbl_831D2C60[];
extern float lbl_831CCDA8[];
extern const float lbl_821CA45C[];
extern unsigned int lbl_83265A28;

double fabs(double);
float fn_823AC5D8(Player_822F5258 *player);
__vector4 *fn_822B6A58(__vector4 *out, void *source, int index);
float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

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

int fn_822F5258(Self_822F5258 *self, Player_822F5258 *player, Target_822F5258 *target)
{
    float lo;
    float hi;
    float d0;
    float d1;
    float r;
    __vector4 from;
    __vector4 to;

    if (target->busy != 0)
        return 0;
    hi = player->stats->speed * player->stats->scale * lbl_831D2C60[0];
    hi = player->stats->speed * player->stats->scale * lbl_831D2C60[1] + hi;
    lo = fn_823AC5D8(player) + player->stats->speed * player->stats->scale * lbl_831D2C60[0];
    from = target->position;
    fn_822B6A58(&to, player->skeleton, player->bone);
    d0 = from.vector4_f32[0] - to.vector4_f32[0];
    fn_822B6A58(&from, player->skeleton, player->bone);
    to = self->court->centre;
    d1 = from.vector4_f32[0] - to.vector4_f32[0];
    if ((d0 > 0.0f) != (d1 > 0.0f))
        return 0;
    r = Random01();
    if (r < fn_82539560((float)fabs(d0), hi, lo, 0.0f, 1.0f) * lbl_831CCDA8[29])
        return 1;
    return 0;
}
