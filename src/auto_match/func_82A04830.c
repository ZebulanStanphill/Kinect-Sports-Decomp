typedef struct Joint_82A04830 {
    float value; /* 0x0 */
    unsigned char padding0[0x1ec];
} Joint_82A04830;

typedef struct Measurement_82A04830 {
    unsigned char padding0[0x494];
    Joint_82A04830 joints[30]; /* 0x494 */
    unsigned char padding1[0x40a0 - 0x494 - 30 * 0x1f0];
    float first; /* 0x40a0 */
    unsigned int unknown0;
    float second; /* 0x40a8 */
    unsigned char padding2[0x34];
    float fifth; /* 0x40e0 */
} Measurement_82A04830;

typedef struct Mode_82A04470 {
    unsigned int joint; /* 0x00 */
    unsigned char padding0[4];
    float defaultValue; /* 0x08 */
    unsigned char padding1[0x14];
} Mode_82A04470;

extern Mode_82A04470 lbl_8315C958[31];
extern int fn_82A04180(unsigned int mode);
extern void fn_82A04310(unsigned int mode, unsigned int *from, unsigned int *to);

int fn_82A04830(Measurement_82A04830 *self, unsigned int mode, float *outScale, float *outValue)
{
    float scale;
    float value;
    float limit;
    float to;
    float from;
    int result;
    unsigned int fromJoint;
    unsigned int toJoint;

    scale = 0.0f;
    result = 0;
    value = 0.0f;
    if (fn_82A04180(mode) != 0) {
        result = 1;
        fn_82A04310(mode, &fromJoint, &toJoint);
        scale = 0.1f;
        if (self->second != 0.0f && self->fifth != 0.0f) {
            scale = (self->fifth + self->second) * 0.5f;
        }
        limit = 0.1f;
        value = self->joints[lbl_8315C958[mode].joint].value;
        if (mode == toJoint) {
            if (self->first != 0.0f) {
                limit = self->first / 3.0f;
            }
            if (value - self->joints[fromJoint].value > -limit) {
                scale = self->first / 3.0f;
            } else {
                result = 0;
            }
        } else {
            to = self->joints[toJoint].value;
            from = self->joints[fromJoint].value;
            if (to - from > -0.025f) {
                if (value > to) {
                } else {
                    value = to;
                }
                scale = scale * 0.5f;
            } else if (value - from > -0.025f || value - to > -0.025f) {
                scale = scale * 0.5f;
            }
        }
    }
    *outScale = scale;
    *outValue = value;
    return result;
}
