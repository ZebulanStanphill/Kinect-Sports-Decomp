#include "xdk/vectorintrinsics.h"

typedef struct Entry_83070F70 {
    __vector4 position;
    __vector4 velocity;
} Entry_83070F70;

typedef struct State_83070F70 {
    Entry_83070F70 samples[2];
    int current; /* 0x40 */
} State_83070F70;

typedef struct Context_83070F70 {
    char pad00[0xd08];
    unsigned char enabled; /* 0xd08 */
    char padD09[0x17];
    float gain;   /* 0xd20 */
    int tracking; /* 0xd24 */
} Context_83070F70;

extern const float lbl_820145B8;
extern const float lbl_82186E30;
extern const float lbl_82186E68;
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern double fn_8306E7E8(double a, double b);
extern float fn_8306E890(float x, float t);
extern float fn_8306EB40(__vector4 *out, __vector4 start, __vector4 end, __vector4 point);
extern __vector4 fn_8306EC70(__vector4 a, __vector4 b, float t);
extern float fn_8306EEF8(__vector4 a, __vector4 b);
extern void fn_83075A68(Entry_83070F70 *state, const Entry_83070F70 *target, float positionGain,
                        float velocityGain, float snapDistance, float dt);
extern void fn_83075D30(__vector4 *out, Entry_83070F70 *entries, int index);
extern void fn_83075D80(Entry_83070F70 *entries, int index, __vector4 v);
extern void fn_83075DB8(char *entries, int index, __vector4 delta);

void fn_83070F70(Context_83070F70 *self, const __vector4 *pose, Entry_83070F70 *entries, int index, int other,
                 State_83070F70 *state, float dt)
{
    __vector4 projected;
    __vector4 position;
    __vector4 input = pose[index + 2];
    float distance = fn_8306EB40(&projected, pose[4], pose[2], input);
    int current = state->current;
    Entry_83070F70 *sample = &state->samples[current];
    Entry_83070F70 *previous = &state->samples[1 - current];

    fn_83075D30(&position, entries, index);
    sample->position = position;
    if (self->enabled && self->tracking) {
        float positionGain = fn_8306E890(0.08f, dt);
        float velocityGain = fn_8306E890(0.06f, dt);
        float blend;
        float correction;
        __vector4 adjusted;

        fn_83075A68(sample, previous, positionGain, velocityGain, dt * 1.5f, dt);
        correction = fn_8306EEF8(input, projected) * self->gain;
        sample->position.vector4_f32[2] =
            (float)fn_8306E7E8(sample->position.vector4_f32[2], position.vector4_f32[2]);
        blend = fn_82539560(correction, lbl_820145B8, lbl_82186E30, 1.0f, 0.0f);
        if (distance > -0.5f && distance < lbl_82186E68) {
            adjusted = fn_8306EC70(position, sample->position, blend);
            fn_83075D80(entries, index, adjusted);
            fn_83075DB8((char *)entries, other, __vsubfp(adjusted, position));
        }
    }
    state->current = 1 - state->current;
}
