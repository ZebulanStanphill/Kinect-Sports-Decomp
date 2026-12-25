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

float fn_82F5A3A0(Arguments_82F5A3A0 input, Rotation_82F5A3A0 spans, Rotation_82F5A3A0 fractions)
{
    Arguments_82F5A3A0 args;
    Rotation_82F5A3A0 angles;
    float weights[3];
    float margin;

    fn_82F59C30(&angles, fn_82F59BB0(fn_82F59488(&args, input)));
    margin = lbl_831BAFC4;
    {
        float *pw = weights;
        pw[2] = 1.0f;
        pw[1] = 1.0f;
        pw[0] = 1.0f;
    }
    if (spans.axis[0] >= 0.0f) {
        float fraction = fractions.axis[0];
        float angle = angles.axis[0];
        float min = (fraction * spans.axis[0]) * -1.0f - margin;
        float max = (1.0f - fraction) * spans.axis[0] + margin;
        if (angle < min || angle > max) {
            float opposite = (max + min) * 0.5f + 3.14159265358979323846f;
            float wrapped = opposite - 6.2831854820251465f;
            if (angle < min) {
                weights[0] = (angle - wrapped) / (min - wrapped);
            } else if (angle > max) {
                weights[0] = (angle - opposite) / (max - opposite);
            }
        }
    }
    if (spans.axis[1] >= 0.0f) {
        float fraction = fractions.axis[1];
        float angle = angles.axis[1];
        float min = (fraction * spans.axis[1]) * -1.0f - margin;
        float max = (1.0f - fraction) * spans.axis[1] + margin;
        if (angle < min || angle > max) {
            float opposite = (max + min) * 0.5f + 3.14159265358979323846f;
            float wrapped = opposite - 6.2831854820251465f;
            if (angle < min) {
                weights[1] = (angle - wrapped) / (min - wrapped);
            } else if (angle > max) {
                weights[1] = (angle - opposite) / (max - opposite);
            }
        }
    }
    if (spans.axis[2] >= 0.0f) {
        float fraction = fractions.axis[2];
        float angle = angles.axis[2];
        float min = (fraction * spans.axis[2]) * -1.0f - margin;
        float max = (1.0f - fraction) * spans.axis[2] + margin;
        if (angle < min || angle > max) {
            float opposite = (max + min) * 0.5f + 3.14159265358979323846f;
            float wrapped = opposite - 6.2831854820251465f;
            if (angle < min) {
                weights[2] = (angle - wrapped) / (min - wrapped);
            } else if (angle > max) {
                weights[2] = (angle - opposite) / (max - opposite);
            }
        }
    }
    return (weights[1] * weights[2]) * weights[0];
}
