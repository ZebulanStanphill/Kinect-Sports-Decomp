// Returns the rotation (0, yaw, 0) that faces along the direction fn_82440DA8 computes for the
// given position and the n-th step (step size from the owner's settings at +4).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Angles_82440D08 {
    float x;
    float y;
    float z;
} Angles_82440D08;

typedef struct Settings_82440D08 {
    int pad0;
    float step;     // 0x04
} Settings_82440D08;

typedef struct Owner_82440D08 {
    Settings_82440D08 *settings;    // 0x00
} Owner_82440D08;

extern const float ltcg_pool_0_0f;

// fn_82440DA8 writes the direction through its first argument (and returns that pointer; this
// caller re-derives the address, so it is declared as an out-parameter here).
void fn_82440DA8(__vector4 *direction, Owner_82440D08 *owner, float t, float distance, int mode);
int fn_82559FF0(float *angle, __vector4 direction);

// Best so far 82.1%. The original keeps the zero in f31 from a single load (a constant the
// compiler knows, pooled as ltcg_pool_0_0f), stores yaw = 0 after loading the direction and
// copies the temporary to the result in x, z, y order.
Angles_82440D08 *fn_82440D08(Angles_82440D08 *result, Owner_82440D08 *owner, float t, unsigned char n, int mode)
{
    __vector4 direction;
    Angles_82440D08 angles;
    float yaw;
    float zero;

    fn_82440DA8(&direction, owner, t, owner->settings->step * (float)n, mode);
    zero = ltcg_pool_0_0f;
    yaw = zero;
    fn_82559FF0(&yaw, direction);
    angles.y = yaw;
    angles.x = zero;
    angles.z = zero;
    *result = angles;
    return result;
}
