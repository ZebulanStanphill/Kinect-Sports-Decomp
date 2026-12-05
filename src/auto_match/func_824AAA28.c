typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Meter_824AAA28 {
    char pad0[0x48];
    int alternate; /* 0x48 */
    char pad4C[4];
    __vector4 sample; /* 0x50 */
} Meter_824AAA28;

extern void fn_824AAAD8(void);
extern __vector4 *fn_824AA3D8(__vector4 *out, Meter_824AAA28 *meter, void *source, int kind,
                              void (*filter)(void));
extern float fn_82539560(float v, float inLo, float inHi, float outLo, float outHi);

void fn_824AAA28(Meter_824AAA28 *meter, void *source)
{
    __vector4 sample;

    /* The level maps 0..4.5 onto 0..0.5 and 4.5..11 onto 0.5..1. */
    meter->sample = *fn_824AA3D8(&sample, meter, source, meter->alternate ? 20 : 6, fn_824AAAD8);
    if (meter->sample.vector4_f32[2] > 4.5f) {
        fn_82539560(meter->sample.vector4_f32[2], 4.5f, 11.0f, 0.5f, 1.0f);
    } else {
        fn_82539560(meter->sample.vector4_f32[2], 0.0f, 4.5f, 0.0f, 0.5f);
    }
}
