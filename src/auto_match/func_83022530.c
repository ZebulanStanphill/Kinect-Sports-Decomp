#include "xdk/vectorintrinsics.h"

typedef struct MixBuffer_83022530 {
    char pad0[8];
    unsigned short sampleCount;
} MixBuffer_83022530;

void fn_83022530(MixBuffer_83022530 *buffer, const float *source, float *dest, float gain,
                 float gainStep)
{
    const float *end = source + buffer->sampleCount;
    const __vector4 *in = (const __vector4 *)source;
    __vector4 *out = (__vector4 *)dest;

    if (gainStep == 0.0f) {
        if (gain != 0.0f) {
            __vector4 scale;

            scale.v[0] = gain;
            scale.v[1] = gain;
            scale.v[2] = gain;
            scale.v[3] = gain;
            do {
                __vector4 in0 = in[0];
                __vector4 in1 = in[1];
                __vector4 in2 = in[2];
                __vector4 in3 = in[3];
                __vector4 out0 = out[0];
                __vector4 out1 = out[1];
                __vector4 out2 = out[2];
                __vector4 out3 = out[3];

                out[0] = __vmaddfp(in0, scale, out0);
                out[1] = __vmaddfp(in1, scale, out1);
                out[2] = __vmaddfp(in2, scale, out2);
                out[3] = __vmaddfp(in3, scale, out3);
                in += 4;
                out += 4;
            } while ((const float *)in < end);
        }
    } else {
        __vector4 scale0;
        __vector4 scale1;
        __vector4 scale2;
        __vector4 scale3;
        __vector4 step;
        float blockStep = gainStep * 4.0f;

        scale0.v[0] = gain;
        scale0.v[1] = gain + gainStep;
        scale0.v[2] = gain + gainStep * 2.0f;
        scale0.v[3] = gain + gainStep * 3.0f;
        step.v[0] = blockStep;
        step.v[1] = blockStep;
        step.v[2] = blockStep;
        step.v[3] = blockStep;
        scale1 = __vaddfp(scale0, step);
        scale2 = __vaddfp(scale1, step);
        scale3 = __vaddfp(scale2, step);
        step = __vaddfp(step, step);
        step = __vaddfp(step, step);
        do {
            __vector4 in0 = in[0];
            __vector4 in1 = in[1];
            __vector4 in2 = in[2];
            __vector4 in3 = in[3];
            __vector4 out0 = out[0];
            __vector4 out1 = out[1];
            __vector4 out2 = out[2];
            __vector4 out3 = out[3];

            out[0] = __vmaddfp(in0, scale0, out0);
            out[1] = __vmaddfp(in1, scale1, out1);
            out[2] = __vmaddfp(in2, scale2, out2);
            out[3] = __vmaddfp(in3, scale3, out3);
            scale0 = __vaddfp(scale0, step);
            scale1 = __vaddfp(scale1, step);
            scale2 = __vaddfp(scale2, step);
            scale3 = __vaddfp(scale3, step);
            in += 4;
            out += 4;
        } while ((const float *)in < end);
    }
}
