// The shapes follow the matched sibling fn_822F7198 (func_822F7198.cpp): fn_822E5FA8 returns the player
// by shared pointer, and the temporary in the condition is destroyed only when it was made.

struct Player_822F9450 {
    char pad0[0x24];
    float f24; /* 0x24 */
};

struct PlayerPtr_822F9450 {
    Player_822F9450 *ptr;
    void *rep;
    ~PlayerPtr_822F9450();
};

struct Inner_822F9450 {
    char pad0[0x83c];
    float *ranges; /* 0x83c */
    char pad840[4];
    int level; /* 0x844 */
};

struct Self_822F9450 {
    char pad0[4];
    Inner_822F9450 *inner; /* 0x4 */
    int id;                /* 0x8 */
};

extern "C" {
extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];
extern const float lbl_82192730[7];
extern const float lbl_831CCCF8[2];
PlayerPtr_822F9450 fn_822E5FA8(int id);
void fn_822315A0(void *rep);
double __fsel(double a, double b, double c);
}

inline PlayerPtr_822F9450::~PlayerPtr_822F9450()
{
    if (rep != 0)
        fn_822315A0(rep);
}

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - lbl_821CA45C[1];
}

static __forceinline float Max(float a, float b)
{
    double d = a - b;
    return (float)__fsel(d, a, b);
}

extern "C" float fn_822F9450(Self_822F9450 *self)
{
    PlayerPtr_822F9450 player = fn_822E5FA8(self->id);
    int flip = (player.ptr != 0) ? (fn_822E5FA8(self->id).ptr->f24 > 0.0f) : 1;
    Inner_822F9450 *inner = self->inner;
    float low = Max(lbl_831CCCF8[0], inner->ranges[inner->level + 0x23]);
    float high = Max(lbl_831CCCF8[1], inner->ranges[inner->level + 0x28]);
    float value = (high - low) * RandomUnit() + low;

    return (flip ? lbl_82192730[1] : lbl_821CA45C[1]) * value;
}
