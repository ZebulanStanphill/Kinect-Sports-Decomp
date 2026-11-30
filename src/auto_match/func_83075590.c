#include "xdk/vectorintrinsics.h"

typedef struct Tracker_83075590 {
    char pad[0x4b0];
    char previousInput[0x1c0];
    char pad670[0x690];
    unsigned __int64 previousTime;
    unsigned char initialized;
} Tracker_83075590;

typedef struct Options_83075590 {
    int motion;
    int angle;
    int height;
} Options_83075590;

extern const float lbl_820215A8;
extern const float lbl_820A6C50;
extern unsigned __int64 fn_83075D50(void *output);
extern float fn_8306E860(__int64 now, __int64 previous);
extern float fn_8306E7F8(float x, float low, float high);
extern float fn_830748A8(Tracker_83075590 *self, const void *input, void *output, float time);
extern void fn_8306F520(void *self, void *input, void *output);
extern void fn_83074F88(Tracker_83075590 *self, const void *input, void *output, float elapsed, float amount,
                        const Options_83075590 *options, const int *weights);
extern float fn_830746F8(Tracker_83075590 *self, void *output, float elapsed);
extern void fn_83075D30(__vector4 *out, void *output, int index);
extern int fn_8306EAD0(float *angle, __vector4 a, __vector4 b);
extern float fn_8306E888(float x);
extern void fn_83075DB0(void *output, float score);
extern void *fn_82A1DDC0(void *dest, const void *source, unsigned int size);

void fn_83075590(Tracker_83075590 *self, void *input, void *output, float amount,
                 const Options_83075590 *options, const int *weights)
{
    unsigned __int64 now;
    float elapsed;
    float weight;
    float score;
    __vector4 second;
    __vector4 first;
    __vector4 third;
    float angle;

    now = fn_83075D50(output);
    if (self->initialized) {
        elapsed = fn_8306E860(now, self->previousTime);
    } else {
        elapsed = 0.0f;
    }
    elapsed = fn_8306E7F8(elapsed, lbl_820215A8, 1.0f);
    weight = 1.0f;
    if (*weights != 0) {
        weight = fn_830748A8(self, input, output, elapsed);
    } else {
        fn_8306F520(self, input, output);
    }
    fn_83074F88(self, input, output, elapsed, amount, options, weights);

    if (options->motion != 0) {
        score = fn_830746F8(self, output, elapsed) * weight;
    } else {
        score = 1.0f;
    }
    if (options->angle != 0) {
        __vector4 second;
        __vector4 first;

        fn_83075D30(&first, output, 12);
        fn_83075D30(&second, output, 16);
        if (fn_8306EAD0(&angle, first, second) != 0) {
            score *= fn_8306E7F8((lbl_820A6C50 - fn_8306E888(angle)) * 4.0f, 0.0f, 1.0f);
        }
    }
    if (options->height != 0) {
        __vector4 second;
        __vector4 first;
        __vector4 third;

        fn_83075D30(&second, output, 4);
        fn_83075D30(&third, output, 8);
        fn_83075D30(&first, output, 3);
        if (second.y > first.y || third.y > first.y) {
            score = 0.0f;
        }
    }
    fn_83075DB0(output, score);
    fn_82A1DDC0(self->previousInput, input, sizeof(self->previousInput));
    self->previousTime = now;
    self->initialized = 1;
}
