// Pause scene constructor: base scene constructor, vtable lbl_821BBD58, camera node named "Pause Scene"
// (mode 3, field of view, position from the description at +0x48/+0x4c/+0x50, each setter marking the
// node dirty), cleared slots, look-at target from +0x54, the two values at +0x60/+0x64, and the handle of
// the screen rectangle grown by 1 on each side.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Rect_82461240 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_82461240;

typedef struct Float3_82461240 {
    float x, y, z;
} Float3_82461240;

typedef struct Desc_82461240 {
    char pad0[0x48];
    float y;                        /* 0x48 */
    float z;                        /* 0x4c */
    float fov;                      /* 0x50 */
    Float3_82461240 target;         /* 0x54 */
    int valueB;                     /* 0x60 */
    int valueA;                     /* 0x64 */
} Desc_82461240;

typedef struct Node_82461240 {
    char pad0[0x10];
    __vector4 position;             /* 0x40 */
    char pad20[0x40];
    float fov;                      /* 0x90 */
    char pad64[0x8];
    int mode;                       /* 0x9c */
    char pad70[0x60];
    int dirty;                      /* 0x100 */
} Node_82461240;

typedef struct Scene_82461240 {
    const void *vtable;             /* 0x00 */
    char pad4[0x2c];
    Node_82461240 node;             /* 0x30 */
    char pad110[0xa0];
    int valueA;                     /* 0x1b0 */
    int valueB;                     /* 0x1b4 */
    char pad1b8[0x8];
    __vector4 target;               /* 0x1c0 */
    int slotsA[2];                  /* 0x1d0 */
    int slotsB[2];                  /* 0x1d8 */
    int handle;                     /* 0x1e0 */
} Scene_82461240;

typedef struct Screen_82461240 {
    char pad0[0xec];
    Rect_82461240 *rect;            /* 0xec */
} Screen_82461240;

extern const char lbl_821BBD58[];
extern const float lbl_821CA45C[2];
extern void fn_82520D38(Scene_82461240 *self, const Desc_82461240 *desc);
extern Node_82461240 *fn_82561778(Node_82461240 *node, const char *name, int flags);
extern Screen_82461240 *fn_8249ABC0(void);
extern int fn_8249D1C0(Rect_82461240 *rect, Rect_82461240 bounds);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline __vector4 LoadFloat3(const Float3_82461240 *src)
{
    __vector4 vl, vr;

    vr = __lvrx(src, 12);
    vl = __lvlx(src, 0);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

static __forceinline void SetMode(Node_82461240 *node, int mode)
{
    node->dirty = 1;
    node->mode = mode;
}

static __forceinline void SetFov(Node_82461240 *node, float fov)
{
    node->dirty = 1;
    node->fov = fov;
}

static __forceinline void SetPosition(Node_82461240 *node, __vector4 position)
{
    node->dirty = 1;
    node->position = position;
}

Scene_82461240 *fn_82461240(Scene_82461240 *self, const Desc_82461240 *desc)
{
    int i;
    Node_82461240 *node;
    Rect_82461240 *r;
    Rect_82461240 bounds;

    fn_82520D38(self, desc);
    self->handle = -1;
    self->vtable = lbl_821BBD58;
    node = fn_82561778(&self->node, "Pause Scene", 0x200);
    SetMode(node, 3);
    SetFov(node, desc->fov);
    SetPosition(node, VectorSet(0.0f, desc->y, desc->z, 0.0f));
    for (i = 0; i < 2; i++) {
        self->slotsA[i] = 0;
        self->slotsB[i] = 0;
    }
    {
        __vector4 mask = __VMXGetReg(67);
        __vector4 zero = __VMXGetReg(77);

        self->target = __vsel(LoadFloat3(&desc->target), zero, mask);
    }
    self->valueA = desc->valueA;
    self->valueB = desc->valueB;
    r = fn_8249ABC0()->rect;
    bounds = *r;
    bounds.left -= lbl_821CA45C[1];
    bounds.top -= lbl_821CA45C[1];
    bounds.right += lbl_821CA45C[1];
    bounds.bottom += lbl_821CA45C[1];
    self->handle = fn_8249D1C0(r, bounds);
    return self;
}
