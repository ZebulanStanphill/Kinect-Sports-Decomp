double fabs(double x);

typedef struct Settings_823AC498 {
    float unk0;
    float unk4;
    int useBounds; /* 0x8 */
} Settings_823AC498;

typedef struct Bounds_823AC498 {
    float min[3]; /* 0x0 */
    float padC;
    float max[3]; /* 0x10 */
    float pad1C;
} Bounds_823AC498;

typedef struct Obj_823AC498 Obj_823AC498;

extern Settings_823AC498 lbl_831D2C60;

extern void fn_823AC278(Bounds_823AC498 *bounds, Obj_823AC498 *self);
extern float fn_823AD3F0(Obj_823AC498 *self);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

/* Returns the largest absolute coordinate of the object's bounds. */
float fn_823AC498(Obj_823AC498 *self)
{
    Bounds_823AC498 bounds;
    float x;
    float y;
    float z;

    if (lbl_831D2C60.useBounds != 0) {
        fn_823AC278(&bounds, self);
        x = Max((float)fabs(bounds.min[0]), (float)fabs(bounds.max[0]));
        y = Max((float)fabs(bounds.min[1]), (float)fabs(bounds.max[1]));
        z = Max((float)fabs(bounds.min[2]), (float)fabs(bounds.max[2]));
        return Max(x, Max(y, z));
    }
    return fn_823AD3F0(self);
}
