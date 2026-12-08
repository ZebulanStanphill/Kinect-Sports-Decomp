#include "xdk/vectorintrinsics.h"

typedef struct Tuning_82604E98 {
    char pad00[0x30];
    float scale;   /* 0x30 */
    float rate;    /* 0x34 */
    float damping; /* 0x38 */
    char pad3c[0x1c];
} Tuning_82604E98;

typedef struct Tracker_82604E98 {
    const void *vtable;   /* 0x000 */
    char pad004[0xc];
    int f010;             /* 0x010 */
    char pad014[0xc];
    __vector4 boxMin;     /* 0x020 */
    __vector4 boxMax;     /* 0x030 */
    int f040;             /* 0x040 */
    int f044;             /* 0x044 */
    int f048;             /* 0x048 */
    int f04c;             /* 0x04c */
    int f050;             /* 0x050 */
    char pad054[0x14];
    int f068;             /* 0x068 */
    char pad06c[0x14];
    int f080;             /* 0x080 */
    char pad084[4];
    float scale;          /* 0x088 */
    float damping;        /* 0x08c */
    __vector4 v090;       /* 0x090 */
    char pad0a0[0x14];
    int f0b4;             /* 0x0b4 */
    char pad0b8[0x5c];
    float f114[5];        /* 0x114 */
    char pad128[8];
    __vector4 v130;       /* 0x130 */
    int f140;             /* 0x140 */
    int f144;             /* 0x144 */
    int f148[6];          /* 0x148 */
    char buffer[0x100];   /* 0x160 */
} Tracker_82604E98;

extern const char lbl_821CA878[];
extern const __vector4 lbl_821CE890;
extern Tuning_82604E98 lbl_831BF6F0;

extern void fn_82606610(Tracker_82604E98 *self);
extern void fn_826066A0(Tracker_82604E98 *self);
extern void *XMemSet(void *dest, int c, unsigned int count);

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

Tracker_82604E98 *fn_82604E98(Tracker_82604E98 *self)
{
    int i;

    self->vtable = lbl_821CA878;
    self->f068 = 0;
    { int *pF080 = &self->f080; *pF080 = 0; }
    self->f010 = 0;
    self->boxMin = VectorSet(-0.5f, -0.5f, -0.5f, 0.0f);
    self->boxMax = VectorSet(0.5f, 0.5f, 0.5f, 0.0f);
    self->f040 = 0;
    self->f044 = 0;
    self->f048 = 1;
    self->f04c = 0;
    self->f050 = 0;
    fn_82606610(self);
    fn_826066A0(self);
    self->damping = lbl_831BF6F0.damping;
    self->f114[3] = 0.0f;
    self->v090 = lbl_821CE890;
    { float *pScale = &self->scale; *pScale = lbl_831BF6F0.scale; }
    self->f114[0] = 0.0f;
    self->f114[1] = 0.0f;
    self->f144 = 1;
    self->f0b4 = 0;
    self->f114[4] = 0.0f;
    self->f114[2] = 0.0f;
    { int *pF140 = &self->f140; *pF140 = 1; }
    self->v130 = __VMXGetReg(77);
    for (i = 0; i < 6; i++) {
        self->f148[i] = 0;
    }
    XMemSet(self->buffer, 0, sizeof(self->buffer));
    return self;
}
