#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Limits_8249C920 {
    char pad0[0x4];
    float low;      /* 0x04 */
    char pad8[0x4];
    float high;     /* 0x0c */
    char pad10[0xc];
    float lowClamp; /* 0x1c */
    char pad20[0xc];
    float highClamp; /* 0x2c */
} Limits_8249C920;

class Listener_8249C920 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Notify(int value); /* 0x08 */
};

typedef struct Obj_8249C920 {
    char pad0[0x4c];
    Listener_8249C920 *listener; /* 0x4c */
    char pad50[0xb0 - 0x50];
    int value;     /* 0xb0 */
    void *widget;  /* 0xb4 */
    char padB8[0xec - 0xb8];
    Limits_8249C920 *limits; /* 0xec */
    char padF0[0x8];
    float offset; /* 0xf8 */
    char padFC[0x4];
    __vector4 position; /* 0x100 */
    char pad110[0x118 - 0x110];
    int active; /* 0x118 */
} Obj_8249C920;

extern "C" {
extern float lbl_831D76EC;

extern void fn_8249B5F0(Obj_8249C920 *self, int a, int b, int c, __vector4 position);
extern float fn_82F4E1F8(void);
extern void fn_82265140(int skipped, __vector4 position, float height);
extern void fn_8229E090(void *widget, int a, int b);

}

extern "C" void fn_8249C920(int mode, Obj_8249C920 *self)
{
    if (mode != 2) {
        self->active = 1;
        if (mode == 0) {
            float distance;

            fn_8249B5F0(self, 1, 0, 0, self->position);
            fn_82265140(1, self->position, fn_82F4E1F8());
            distance = fabs(self->offset);
            if (distance > 0.0f) {
                Limits_8249C920 *limits = self->limits;

                if (distance <= 2.475f) {
                    float high = 0.6750001f - distance;
                    float wide = high + 0.25f;
                    float clamp = lbl_831D76EC;

                    limits->high = high;
                    limits->low = -distance - 0.6750001f;
                    limits->lowClamp = high - clamp >= 0.0f ? clamp : high;
                    limits->highClamp = wide - clamp >= 0.0f ? clamp : wide;
                }
            }
        }
        fn_8229E090(self->widget, 0, 1);
    }
    self->widget = 0;
    self->listener->Notify(self->value);
}
