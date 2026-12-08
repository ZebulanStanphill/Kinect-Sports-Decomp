typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Tracker_82A04050 {
    __vector4 points[20];
    char pad140[0x40f0 - 0x140];
    int states[24];
    unsigned int changed;
} Tracker_82A04050;

extern unsigned int fn_82A02D08(Tracker_82A04050 *self, __vector4 point, float radius, int flags);

void fn_82A04050(Tracker_82A04050 *self)
{
    int i;
    unsigned int hit;
    for (i = 0; i < 20; i++) {
        hit = fn_82A02D08(self, self->points[i], 0.0f, 0);
        if (hit != 0) {
            if (self->states[i] == 2)
                self->states[i] = 1;
            self->changed |= hit;
        }
    }
}
