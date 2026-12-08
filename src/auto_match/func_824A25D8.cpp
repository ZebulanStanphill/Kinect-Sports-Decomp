#include <vector>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

struct Rect_824A25D8 {
    float left;   /* 0x0 */
    float top;    /* 0x4 */
    float right;  /* 0x8 */
    float bottom; /* 0xc */
};

struct Zone_824A25D8 {
    Rect_824A25D8 rect; /* 0x00 */
    int id;             /* 0x10 */
};

struct Area_824A25D8 {
    char pad0[0x20];
    Rect_824A25D8 bounds; /* 0x20 */
    char pad30[0x40 - 0x30];
    std::vector<Zone_824A25D8> zones; /* 0x40 */
};

struct Manager_824A25D8 {
    char pad0[0xec];
    Area_824A25D8 *area; /* 0xec */
};

extern "C" Manager_824A25D8 *fn_8249ABC0(void);

extern "C" int fn_824A25D8(__vector4 point, float margin)
{
    Area_824A25D8 *area = fn_8249ABC0()->area;
    Rect_824A25D8 rect;
    int outsideX;
    int insideZ;

    if (!area->zones.empty()) {
        rect = area->zones.back().rect;
    } else {
        rect = area->bounds;
    }
    outsideX = !(point.vector4_f32[0] >= rect.left + margin && point.vector4_f32[0] < rect.right - margin);
    insideZ = point.vector4_f32[2] >= rect.top + margin && point.vector4_f32[2] < rect.bottom - margin;
    return outsideX || !insideZ;
}
