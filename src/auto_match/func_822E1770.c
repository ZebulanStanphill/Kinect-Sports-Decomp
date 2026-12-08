extern const float lbl_821917A8[];
extern float lbl_821CA45C[];
extern unsigned int lbl_83265A28;

typedef struct Body_822E1770 {
    char pad0[0x24];
    int active; /* 0x24 */
    char pad28[0x108 - 0x28];
    float speed; /* 0x108 */
} Body_822E1770;

typedef struct Info_822E1770 {
    char pad0[0x54];
    unsigned int kind; /* 0x54 */
} Info_822E1770;

typedef struct Actor_822E1770 {
    char pad0[0x10];
    Info_822E1770 *info; /* 0x10 */
    Body_822E1770 *body; /* 0x14 */
    char pad18[0x48 - 0x18];
    int counter; /* 0x48 */
    char pad4c[0x50 - 0x4c];
    float savedSpeed; /* 0x50 */
} Actor_822E1770;

extern void fn_822E13D0(Actor_822E1770 *self);
extern void fn_822CF300(Body_822E1770 *body, int flag);

static __forceinline float rnd(void)
{
    union {
        unsigned int i;
        float f;
    } value;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    value.i = lbl_83265A28 & 0x7fffff | 0x3f800000;
    return value.f - lbl_821CA45C[1];
}

void fn_822E1770(Actor_822E1770 *self)
{
    Body_822E1770 *body;

    fn_822E13D0(self);
    body = self->body;
    self->counter = 0;
    if (body->active == 0) {
        fn_822CF300(body, 0);
    }
    self->savedSpeed = self->body->speed;
    if (self->info->kind == 11) {
        self->body->speed = rnd() * 1.5f + lbl_821917A8[2];
    }
}
