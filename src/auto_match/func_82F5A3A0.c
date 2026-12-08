#include "xdk/vectorintrinsics.h"

typedef struct Rotation_82F5A3A0 {
    float axis[3];
} Rotation_82F5A3A0;

typedef __declspec(align(16)) struct Arguments_82F5A3A0 {
    float matrix[4][4];
} Arguments_82F5A3A0;

extern Arguments_82F5A3A0 *fn_82F59488(Arguments_82F5A3A0 *out, Arguments_82F5A3A0 input);
extern __vector4 fn_82F59BB0(const Arguments_82F5A3A0 *args);
extern void fn_82F59C30(Rotation_82F5A3A0 *out, __vector4 rotation);
extern float lbl_831BAFC4;
extern const float lbl_82015468;

static __forceinline float AxisWeight(const float *value, float span, const float *center, float margin)
{
    float weight = 1.0f;
    if (!(span < 0.0f)) {
        float fraction = *center;
        float angle = *value;
        float min = (fraction * span) * -1.0f - margin;
        float max = (1.0f - fraction) * span + margin;
        if (angle < min || angle > max) {
            float opposite = (max + min) * 0.5f + 3.14159265358979323846f;
            float wrapped = opposite - lbl_82015468;
            if (angle < min) {
                weight = (angle - wrapped) / (min - wrapped);
            } else if (angle > max) {
                weight = (angle - opposite) / (max - opposite);
            }
        }
    }
    return weight;
}

float fn_82F5A3A0(Arguments_82F5A3A0 input, Rotation_82F5A3A0 spans, Rotation_82F5A3A0 fractions)
{
    Arguments_82F5A3A0 args;
    Rotation_82F5A3A0 angles;
    float x;
    float y;
    float z;
    float margin;

    fn_82F59C30(&angles, fn_82F59BB0(fn_82F59488(&args, input)));
    margin = lbl_831BAFC4;
    x = AxisWeight(&angles.axis[0], spans.axis[0], &fractions.axis[0], margin);
    y = AxisWeight(&angles.axis[1], spans.axis[1], &fractions.axis[1], margin);
    z = AxisWeight(&angles.axis[2], spans.axis[2], &fractions.axis[2], margin);
    return (z * y) * x;
}
