typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __VMXGetReg(int n);
extern double sqrt(double value);

typedef struct Track_825598E0 {
    unsigned short count; /* 0x00 */
    int pad04;            /* 0x04 */
    float *values;        /* 0x08 */
} Track_825598E0;

typedef struct Motion_825598E0 {
    Track_825598E0 positionX; /* 0x00 */
    Track_825598E0 positionY; /* 0x0c */
    Track_825598E0 positionZ; /* 0x18 */
    Track_825598E0 rotationX; /* 0x24 */
    Track_825598E0 rotationY; /* 0x30 */
    Track_825598E0 rotationZ; /* 0x3c */
    Track_825598E0 rotationW; /* 0x48 */
} Motion_825598E0;

static __forceinline float Sample(const Track_825598E0 *track, int frame)
{
    if (frame < track->count) {
        return track->values[frame];
    }
    return track->values[track->count - 1];
}

static __forceinline float Distance(float ax, float ay, float az, float bx, float by, float bz)
{
    float dx = bx - ax;
    float dy = by - ay;
    float dz = bz - az;

    return (float)sqrt(dx * dx + dy * dy + dz * dz);
}

static __forceinline float Dot4(__vector4 a, __vector4 b)
{
    __vector4 product = __vmsum4fp(a, b);

    return product.vector4_f32[0];
}

static __forceinline int IsSharpTurn(float step, float neighbour)
{
    if (neighbour > 1.0e-05f && step / neighbour <= 50.0f) {
        return 0;
    }
    return 1;
}

int fn_825598E0(Motion_825598E0 *motion, float duration, int frameCount, float time, float *outTime)
{
    float frames = (float)frameCount;
    unsigned int frame = (unsigned int)((time / duration) * (frames - 1.0f));
    int next = frame + 1;
    int previous = frame - 1;
    int after = next + 1;
    float x0;
    float y0;
    float z0;
    float x1;
    float y1;
    float z1;
    float xp;
    float yp;
    float zp;
    float x2;
    float y2;
    float z2;
    float step;
    float before;
    float ahead;
    unsigned char steadyIn;
    unsigned char steadyOut;
    __vector4 q0;
    __vector4 q1;
    float dot;

    if (previous < 0 || after > frameCount - 1) {
        return 0;
    }
    x0 = Sample(&motion->positionX, frame);
    y0 = Sample(&motion->positionY, frame);
    z0 = Sample(&motion->positionZ, frame);
    x1 = Sample(&motion->positionX, next);
    y1 = Sample(&motion->positionY, next);
    z1 = Sample(&motion->positionZ, next);
    step = Distance(x0, y0, z0, x1, y1, z1);
    if (step <= 0.0009999999f) {
        return 0;
    }
    xp = Sample(&motion->positionX, previous);
    yp = Sample(&motion->positionY, previous);
    zp = Sample(&motion->positionZ, previous);
    x2 = Sample(&motion->positionX, after);
    y2 = Sample(&motion->positionY, after);
    z2 = Sample(&motion->positionZ, after);
    before = Distance(xp, yp, zp, x0, y0, z0);
    ahead = Distance(x1, y1, z1, x2, y2, z2);
    steadyIn = IsSharpTurn(step, before);
    steadyOut = IsSharpTurn(step, ahead);
    if (steadyIn && steadyOut) {
        if (outTime != 0) {
            *outTime = (float)frame / frames * duration;
        }
        return 1;
    }
    q0.vector4_f32[3] = Sample(&motion->rotationW, frame);
    q0.vector4_f32[0] = Sample(&motion->rotationX, frame);
    q0.vector4_f32[1] = Sample(&motion->rotationY, frame);
    q0.vector4_f32[2] = Sample(&motion->rotationZ, frame);
    q1.vector4_f32[3] = Sample(&motion->rotationW, next);
    q1.vector4_f32[0] = Sample(&motion->rotationX, next);
    q1.vector4_f32[1] = Sample(&motion->rotationY, next);
    q1.vector4_f32[2] = Sample(&motion->rotationZ, next);
    dot = Dot4(q0, q1);
    if (dot < 0.0f) {
        dot = Dot4(__vxor(q0, __VMXGetReg(65)), q1);
    }
    if (dot < 0.9238795f) {
        if (outTime != 0) {
            *outTime = (float)frame / frames * duration;
        }
        return 1;
    }
    return 0;
}
