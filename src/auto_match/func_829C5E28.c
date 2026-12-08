typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcmpeqfpR(__vector4 a, __vector4 b, unsigned int *cr);

typedef struct FloorPlane_829C5E28 {
    float x, y, z, w;
} FloorPlane_829C5E28;

typedef struct TiltStatus_829C5E28 {
    int state;
    int pad[2];
    float angle;
} TiltStatus_829C5E28;

typedef struct TiltStatus2_829C5E28 {
    int state;
    int pad[3];
    float angle;
} TiltStatus2_829C5E28;

typedef struct NuiCamera_829C5E28 {
    char pad0[0x30];
    int floorPending;                   /* 0x30 */
    char pad34[0x8];
    int x3c;                            /* 0x3c */
    char pad40[0x4];
    int x44;                            /* 0x44 */
    char pad48[0x8];
    unsigned int mode;                  /* 0x50 */
    char pad54[0xc];
    TiltStatus_829C5E28 tilt;           /* 0x60 */
    TiltStatus2_829C5E28 tiltUp;        /* 0x70 */
    char pad84[0xf8];
    unsigned int flags;                 /* 0x17c */
    char pad180[0xc];
    float angle;                        /* 0x18c */
    char pad190[0x10];
    unsigned int tiltState;             /* 0x1a0 */
} NuiCamera_829C5E28;

extern NuiCamera_829C5E28 lbl_83214DB0;
extern unsigned int lbl_83214FB0;
extern const float lbl_82006848;
extern unsigned int lbl_83214FD0;
extern __vector4 lbl_83214FC0;

int fn_829C5D28(__vector4 *plane);
int XamNuiCameraTiltReportStatus(unsigned int id, void *status);
int XamNuiCameraRememberFloor(FloorPlane_829C5E28 plane, int pending);

static __forceinline int Equal4(__vector4 a, __vector4 b)
{
    unsigned int cr;
    __vcmpeqfpR(a, b, &cr);
    return (cr & 0x80) != 0;
}


void fn_829C5E28(__vector4 *plane)
{
    NuiCamera_829C5E28 *g;
    unsigned int state;
    __vector4 last, v;
    unsigned int count;

    if ((lbl_83214FD0 & 1) == 0) {
        lbl_83214FD0 |= 1;
        lbl_83214FC0 = __vspltisw(0);
    }
    last = lbl_83214FC0;
    g = &lbl_83214DB0;

    if ((g->flags & 3) != 0) {
        if ((g->flags & 2) != 0) {
            state = g->tiltState;
            g->tilt.pad[0] = 0;
            g->x3c = 0;
            g->x44 = 1;
            switch (state) {
            case 1:
                g->tiltUp.state = 3;
                g->tiltUp.angle = g->angle * lbl_82006848;
                XamNuiCameraTiltReportStatus(0x2b00c, &g->tiltUp);
                break;
            case 0:
            case 2:
            case 3:
                g->tilt.state = 3;
                g->tilt.angle = g->angle * lbl_82006848;
                XamNuiCameraTiltReportStatus(0x2b006, &g->tilt);
                break;
            }
        }
        return;
    }
    if (fn_829C5D28(plane) != 0) {
        if (g->mode == 2) {
            XamNuiCameraRememberFloor(*(FloorPlane_829C5E28 *)plane, g->floorPending);
            g->floorPending = 0;
            return;
        }
        v = *plane;
        if (Equal4(v, last)) {
            if (lbl_83214FB0 < 60) {
                count = lbl_83214FB0 + 1;
                lbl_83214FC0 = *plane;
                lbl_83214FB0 = count;
                return;
            }
            XamNuiCameraRememberFloor(*(FloorPlane_829C5E28 *)plane, g->floorPending);
            g->floorPending = 0;
            lbl_83214FC0 = *plane;
            return;
        }
        lbl_83214FB0 = 0;
        lbl_83214FC0 = v;
        return;
    }
    lbl_83214FB0 = 0;
    lbl_83214FC0 = __vspltisw(0);
}
