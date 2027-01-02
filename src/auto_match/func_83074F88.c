#include "xdk/vectorintrinsics.h"

typedef struct Options_83074F88 {
    int motion, angle, height, unused, reset;
    float legs, feet;
} Options_83074F88;

extern float fn_82539560(float, float, float, float, float);
extern float fn_8306E7E8(float, float);
extern float fn_8306E888(float);
extern int fn_8306EAD0(float *, __vector4, __vector4);
extern __vector4 fn_8306ECD8(void);
extern void fn_8306F1D0(void *, const void *, void *, int);
extern void fn_8306FB80(void *, void *);
extern void fn_8306FEC0(void *, void *, int, int, int, __vector4);
extern void fn_830700D8(void *, void *, float, unsigned char, unsigned char, unsigned char);
extern unsigned char fn_83070AC8(void *, const void *, int, float);
extern void fn_83070BD8(void *, void *, void *, void *, int, unsigned char, unsigned char, float);
extern void fn_83070F70(void *, const void *, void *, int, int, void *, float);
extern void fn_83071138(void *, const void *, void *, float);
extern void fn_83071970(void *, const void *, void *, float);
extern void fn_83071FF8(void *, const void *, void *, float);
extern void fn_83072158(void *, const void *, void *, float, unsigned char, unsigned char, float);
extern void fn_83072610(void *, void *, float *, float *);
extern void fn_83072810(void *, void *, float, float);
extern void fn_83072ED8(void *, const void *, void *, float);
extern void fn_83073200(void *, void *, float);
extern void fn_83073720(void *, void *);
extern void fn_83073ED0(void *, const void *, void *, float);
extern void fn_83074060(void *, void *, float, float);
extern void fn_83074958(void *, void *, float, float, unsigned char, int, int, int, int, void *, float);
extern __vector4 *fn_83075D30(__vector4 *, void *, int);
extern __vector4 fn_830763C8(__vector4, float);
extern void *memset(void *, int, unsigned int);
extern const float lbl_82021534;

static __forceinline float getTilt_83074F88(char *self, void *output, float *offset)
{
    float t;
    fn_83072610(self, output, &t, offset);
    return t;
}

void fn_83074F88(char *self, const void *input, void *output, float elapsed, float amount,
                 const Options_83074F88 *options, const int *weights)
{
    unsigned char left = fn_83070AC8(self, input, 4, elapsed);
    unsigned char right = fn_83070AC8(self, input, 8, elapsed);
    unsigned char center = fn_83070AC8(self, input, 2, elapsed);
    unsigned char active = left || right || center || *(float *)(self + 0x700) > 0.0f ||
                           *(float *)(self + 0x720) > 0.0f || *(float *)(self + 0x740) > 0.0f;
    unsigned char turning = 0;
    float angle = 0.0f, offset, legAngle, lean;
    __vector4 pair[2], rotation, axis;
    if (fn_8306EAD0(&angle, *fn_83075D30(&pair[1], output, 4), *fn_83075D30(&pair[0], output, 8)))
        turning = fn_8306E888(angle) > lbl_82021534;
    if (weights[1])
        fn_83072158(self, input, output, elapsed, active, turning, angle);
    if (weights[2]) {
        fn_83070BD8(self, output, self + 0x6f0, self + 0x710, 4, left, right, elapsed);
        fn_83070BD8(self, output, self + 0x710, self + 0x6f0, 8, right, left, elapsed);
        fn_83070BD8(self, output, self + 0x730, self + 0x730, 2, center, center, elapsed);
    }
    if (weights[3]) {
        fn_8306F1D0(self, input, output, 14);
        fn_8306F1D0(self, input, output, 18);
    }
    if (weights[4])
        fn_830700D8(self, output, elapsed, active, center, turning);
    if (weights[5]) {
        fn_83070F70(self, input, output, 6, 7, self + 0xc40, elapsed);
        fn_83070F70(self, input, output, 10, 11, self + 0xc90, elapsed);
    }
    lean = getTilt_83074F88(self, output, &offset);
    if (weights[6])
        fn_83072810(self, output, lean, elapsed);
    if (weights[7])
        fn_8306FB80(self, output);
    if (options->legs > 0.0f) {
        float start = fn_82539560(options->legs, 0.4f, 0.85f, 0.9f, 0.6f);
        float blend = fn_8306E888(angle) > 0.6f
                          ? fn_82539560(fn_8306E888(offset), start, start + 0.2f, 0.0f, 1.0f)
                          : 0.0f;
        unsigned char raised = lean > 0.5f;
        float end = fn_82539560(options->legs, 0.4f, 0.85f, 1.5f, 1.2f);
        float strength = fn_8306E7E8(blend, fn_82539560(fn_8306E888(lean), end, end + 0.2f, 0.0f, 1.0f));
        fn_83074958(self, output, options->legs, strength, raised, 12, 13, 14, 15, self + 0xa20, elapsed);
        fn_83074958(self, output, options->legs, strength, raised, 16, 17, 18, 19, self + 0xb30, elapsed);
    }
    if (weights[8])
        fn_83072ED8(self, input, output, elapsed);
    if (weights[9])
        fn_83073200(self, output, elapsed);
    if (options->reset) {
        fn_83071970(self, input, output, elapsed);
        memset(self + 0x7d0, 0, 0x40);
    } else {
        fn_83071FF8(self, input, output, elapsed);
        if (weights[12])
            fn_83071138(self, input, output, elapsed);
    }
    if (weights[13])
        fn_83073ED0(self, input, output, elapsed);
    fn_8306EAD0(&legAngle, *fn_83075D30(&pair[0], output, 12), *fn_83075D30(&pair[1], output, 16));
    axis = fn_8306ECD8();
    rotation = fn_830763C8(axis, legAngle);
    if (options->feet > 0.0f)
        fn_83074060(self, output, options->feet, elapsed);
    if (weights[14]) {
        fn_8306FEC0(self, output, 12, 13, 14, rotation);
        fn_8306FEC0(self, output, 16, 17, 18, rotation);
    }
    if (weights[10])
        fn_83073720(self, output);
    *(__vector4 *)(self + 0xa40) = *fn_83075D30(&pair[1], output, 14);
    *(__vector4 *)(self + 0xb50) = *fn_83075D30(&pair[0], output, 18);
}
