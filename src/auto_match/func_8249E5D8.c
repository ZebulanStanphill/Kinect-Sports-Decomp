typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);
double fabs(double x);

typedef struct Pose_8249E5D8 {
    char pad00[0x30];
    __vector4 head; /* 0x30 */
    char pad40[0x30];
    __vector4 left;  /* 0x70 */
    __vector4 right; /* 0x80 */
    char pad90[0x28];
    float leftHeight;  /* 0xb8 */
    float rightHeight; /* 0xbc */
    char padc0[0x10];
    int trackedIndex; /* 0xd0 */
} Pose_8249E5D8;

extern float lbl_8327F880;
extern void fn_8249E728(Pose_8249E5D8 *self, int type, int swap);

int fn_8249E5D8(Pose_8249E5D8 *self, int type)
{
    int detected;
    int still;
    int leftRaised;
    int rightRaised;
    float low;
    float high;
    __vector4 toLeft;
    __vector4 toRight;

    detected = 0;
    switch (type) {
    case 2:
        toLeft = __vsubfp(self->head, self->left);
        toRight = __vsubfp(self->head, self->right);
        still = ((float)fabs(self->left.vector4_f32[2] - self->right.vector4_f32[2]) <= 0.5f &&
                 (float)fabs(toLeft.vector4_f32[0] - toRight.vector4_f32[0]) <= 0.5f);
        detected = still == 0;
        break;
    case 3:
        if (self->trackedIndex >= 0) {
            detected = 1;
        } else {
            detected = 0;
        }
        break;
    default:
        if (type <= 3) {
            break;
        }
        low = lbl_8327F880 * 12.0f;
        high = lbl_8327F880 * 18.0f;
        low = low * low;
        high = high * high;
        leftRaised = (self->leftHeight < low && self->rightHeight > high);
        rightRaised = (self->rightHeight < low && self->leftHeight > high);
        detected = leftRaised | rightRaised;
        break;
    }
    if (detected != 0) {
        fn_8249E728(self, type, 0);
    }
    return detected;
}
