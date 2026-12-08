typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int reg);
double fabs(double x);
double sqrt(double x);

typedef struct Stick_825B6EE0 {
    float radius;  /* 0x00 */
    float centerX; /* 0x04 */
    float centerY; /* 0x08 */
    float lastX;   /* 0x0c */
    float lastY;   /* 0x10 */
    float still;   /* 0x14 */
} Stick_825B6EE0;

typedef struct Calibration_825B6EE0 {
    int header;               /* 0x00 */
    Stick_825B6EE0 sticks[1]; /* 0x04 */
} Calibration_825B6EE0;

typedef struct Axis_825B6EE0 {
    float x; /* 0x0 */
    float y; /* 0x4 */
} Axis_825B6EE0;

typedef struct Pad_825B6EE0 {
    Axis_825B6EE0 axes[4]; /* 0x00: triggers, then the two sticks */
} Pad_825B6EE0;

extern float lbl_8327F880[8];

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern float fn_82809D40(float y, float x);
extern __vector4 fn_8255A160(__vector4 origin, float angle, float radius);

static __forceinline float Clamp(float value, float low, float high)
{
    value = value - low >= 0.0f ? value : low;
    return value - high >= 0.0f ? high : value;
}

void fn_825B6EE0(Calibration_825B6EE0 *calibration, Pad_825B6EE0 *pad, float x, float y, int index)
{
    int indexCopy = index;
    float low;
    float high;
    float minimum;
    float maximum;
    float outX;
    float outY;
    float length;

    if (fabs(x) > 6553.4f || fabs(y) > 6553.4f || x != calibration->sticks[indexCopy].lastX ||
        y != calibration->sticks[indexCopy].lastY) {
        calibration->sticks[indexCopy].still = 0.0f;
    } else {
        calibration->sticks[indexCopy].still += lbl_8327F880[5];
        if (calibration->sticks[indexCopy].still >= 0.3f) {
            calibration->sticks[indexCopy].centerX = x;
            calibration->sticks[indexCopy].centerY = y;
            calibration->sticks[indexCopy].radius = 0.2f;
        }
    }
    low = calibration->sticks[indexCopy].radius * -32768.0f;
    high = calibration->sticks[indexCopy].radius * 32767.0f;
    calibration->sticks[indexCopy].lastX = x;
    calibration->sticks[indexCopy].lastY = y;
    outY = 0.0f;
    outX = 0.0f;
    minimum = calibration->sticks[indexCopy].centerX + low;
    maximum = high + calibration->sticks[indexCopy].centerX;
    if (x < minimum) {
        outX = fn_82539560(x, -32768.0f, minimum, -1.0f, 0.0f);
    } else if (x > maximum) {
        outX = fn_82539560(x, maximum, 32767.0f, 0.0f, 1.0f);
    }
    minimum = calibration->sticks[indexCopy].centerY + low;
    maximum = calibration->sticks[indexCopy].centerY + high;
    if (y < minimum) {
        outY = fn_82539560(y, -32768.0f, minimum, -1.0f, 0.0f);
    } else if (y > maximum) {
        outY = fn_82539560(y, maximum, 32767.0f, 0.0f, 1.0f);
    }
    length = (float)sqrt(outX * outX + outY * outY);
    if (length != 0.0f) {
        float angle;
        __vector4 direction;

        length = Clamp(length, -1.0f, 1.0f);
        if (outX != 0.0f || outY != 0.0f) {
            angle = fn_82809D40(outY, outX);
        } else {
            angle = 0.0f;
        }
        direction = fn_8255A160(__VMXGetReg(77), angle, length);
        outX = direction.vector4_f32[2];
        outY = direction.vector4_f32[0];
    }
    {
        Axis_825B6EE0 *axis = &pad->axes[indexCopy + 2];

        axis->x = outX;
        axis->y = outY;
    }
}
