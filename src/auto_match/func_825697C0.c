typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Path_825697C0 {
    int first; /* 0x0 */
} Path_825697C0;

typedef struct Driver_825697C0 {
    char pad0[0x10];
    __vector4 direction;   /* 0x10 */
    float start;           /* 0x20 */
    unsigned char enabled; /* 0x24 */
    char pad25[3];
    float end;             /* 0x28 */
    char pad2C[0x60 - 0x2c];
    Path_825697C0 *path; /* 0x60 */
    char pad64[0x78 - 0x64];
    int boosted; /* 0x78 */
    char pad7C[0x88 - 0x7c];
    float speed; /* 0x88 */
    char pad8C[0x90 - 0x8c];
    float boostSpeed; /* 0x90 */
    float length;     /* 0x94 */
    float minimum;    /* 0x98 */
    char pad9C[0xdc - 0x9c];
    void *mover; /* 0xdc */
} Driver_825697C0;

extern void fn_82569598(Driver_825697C0 *self, int first, float distance);
extern void fn_82569740(Driver_825697C0 *self, float dt);

void fn_825697C0(Driver_825697C0 *self, __vector4 *direction, float start, float end)
{
    float scale;
    double distance;
    float dt;

    self->direction = *direction;
    self->start = start;
    self->end = end;
    self->enabled = 0;
    scale = 1.0f / self->length;
    distance = (self->boosted != 0 ? self->boostSpeed : self->speed) * scale - self->minimum * scale;
    fn_82569598(self, self->path->first, (float)(distance >= 0.0 ? distance : 0.0));
    dt = (self->boosted != 0 ? self->boostSpeed : self->speed) / self->length;
    if (self->mover != 0) {
        fn_82569740(self, dt);
    }
}
