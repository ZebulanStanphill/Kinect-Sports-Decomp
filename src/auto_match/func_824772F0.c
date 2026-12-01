#include "xdk/vectorintrinsics.h"

extern float lbl_83297720;
extern int fn_82F50108(void *skeleton, int joint, int space, __vector4 *position, __vector4 *velocity,
                       __vector4 *raw, int flags);

unsigned char fn_824772F0(void *skeleton)
{
    __vector4 up = {0.0f, 1.0f, 0.0f};
    __vector4 rightElbow;
    __vector4 leftAnkle;
    __vector4 rightShoulder;
    __vector4 leftKnee;
    __vector4 armHeight;
    __vector4 legHeight;
    float threshold;

    fn_82F50108(skeleton, 9, 2, &rightElbow, 0, 0, 0);
    fn_82F50108(skeleton, 14, 2, &leftAnkle, 0, 0, 0);
    fn_82F50108(skeleton, 8, 2, &rightShoulder, 0, 0, 0);
    fn_82F50108(skeleton, 13, 2, &leftKnee, 0, 0, 0);
    threshold = lbl_83297720;
    armHeight = __vmsum3fp(__vsubfp(rightElbow, rightShoulder), up);
    legHeight = __vmsum3fp(__vsubfp(leftAnkle, leftKnee), up);
    return armHeight.vector4_f32[0] > threshold && legHeight.vector4_f32[0] > threshold;
}
