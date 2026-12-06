#include "xdk/vectorintrinsics.h"

typedef struct SortEntry_825996B0 {
    unsigned int id;    // 0x00
    unsigned int order; // 0x04
} SortEntry_825996B0;

typedef struct Input_825996B0 {
    char pad0[0x4];
    int (*query)(void); // 0x04
    char pad8[0x1c];
    int mask;            // 0x24
    int pressed;         // 0x28
    int held;            // 0x2c
    int state;           // 0x30
    int repeat;          // 0x34
    unsigned char dirty; // 0x38
} Input_825996B0;

typedef struct Colors_825996B0 {
    char pad0[0x190];
    __vector4 tint; // 0x190
} Colors_825996B0;

typedef struct Camera_825996B0 {
    int mode;    // 0x00
    int targetA; // 0x04
    int targetB; // 0x08
    int targetC; // 0x0c
    int targetD; // 0x10
    float yaw;   // 0x14
    float pitch; // 0x18
    float fov;   // 0x1c
    float roll;  // 0x20
    float zoom;  // 0x24
} Camera_825996B0;

extern SortEntry_825996B0 lbl_831C14C8[0x33];
extern Input_825996B0 lbl_8327F644;
extern Colors_825996B0 lbl_8326C070;
extern float lbl_8326FA04;
extern Camera_825996B0 lbl_83274708;

// qsort
extern void fn_82F65FE0(void *base, unsigned int count, unsigned int width,
                        int (*compare)(const void *, const void *));
extern int fn_8255C2D8(const void *left, const void *right);
extern int fn_82520218(void);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

void fn_825996B0(void)
{
    fn_82F65FE0(lbl_831C14C8, 0x33, sizeof(lbl_831C14C8[0]), fn_8255C2D8);
    lbl_8326C070.tint = VectorSet(1.0f, 0.0f, 0.0f, 1.0f);
    lbl_8327F644.mask = 0xff;
    lbl_8327F644.held = 0;
    lbl_8327F644.pressed = 0;
    lbl_8327F644.state = 0;
    lbl_8327F644.repeat = 0;
    if (lbl_8327F644.query != 0) {
        lbl_8327F644.state = lbl_8327F644.query();
    }
    lbl_8327F644.dirty = 0;
    if (fn_82520218() != 0) {
        lbl_8326FA04 = 2.0f;
    }
    if (fn_82520218() != 0) {
        lbl_83274708.zoom = 0.0f;
        lbl_83274708.fov = 45.0f;
        lbl_83274708.targetA = 0;
        lbl_83274708.pitch = 0.0f;
        lbl_83274708.targetB = 0;
        lbl_83274708.yaw = 0.0f;
        lbl_83274708.targetC = 0;
        lbl_83274708.roll = 0.0f;
        lbl_83274708.targetD = 0;
        lbl_83274708.mode = 0;
    }
}
