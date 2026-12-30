#include "xdk/vectorintrinsics.h"

typedef struct Cam_825F4738 {
    char pad0[0x10];
    __vector4 pos; /* 0x10 */
} Cam_825F4738;

typedef struct CamMgr_825F4738 {
    char pad0[0x250];
    Cam_825F4738 *cam; /* 0x250 */
} CamMgr_825F4738;

typedef struct Viewports_825F4738 {
    char pad0[0x10];
    Cam_825F4738 *cams[4]; /* 0x10 */
} Viewports_825F4738;

typedef struct Entry_825F4738 {
    __vector4 pos;    /* 0x00 */
    void *f10;        /* 0x10 */
    float size[2];    /* 0x14 */
    float f1c;        /* 0x1c */
    unsigned int f20; /* 0x20 */
    short f24;        /* 0x24 */
    short viewport;   /* 0x26 */
    float distSq;     /* 0x28 */
    int f2c;          /* 0x2c */
    float f30;        /* 0x30 */
    int f34;          /* 0x34 */
    char pad38[0x8];
} Entry_825F4738;

typedef struct Queue_825F4738 {
    Entry_825F4738 entries[256]; /* 0x0000 */
    Entry_825F4738 *sorted[256]; /* 0x4000 */
    int count;                   /* 0x4400 */
} Queue_825F4738;

extern Queue_825F4738 lbl_83270290;
extern CamMgr_825F4738 lbl_83296890;
extern Viewports_825F4738 lbl_83280B88;
extern void *lbl_8320A898;

extern int fn_825F4998(const void *a, const void *b);
extern void fn_82F65FE0(void *base, int num, int width, int (*cmp)(const void *, const void *));
extern void fn_82623930(int viewport);
extern void fn_82544918(int mode, void *dev);
extern void fn_82637CE0(void *dev, int state);
extern void fn_82623E40(void *f10, __vector4 *pos, float *size, float f1c, unsigned int f20, int f24,
                        int viewport);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_825F4738(int viewport)
{
    if (lbl_83270290.count > 0) {
        __vector4 camPos;
        int i;

        if (lbl_83296890.cam != 0) {
            camPos = lbl_83296890.cam->pos;
        } else {
            camPos = __VMXGetReg(77);
        }

        for (i = 0; i < lbl_83270290.count; i++) {
            __vector4 diff = __vsubfp(camPos, lbl_83270290.entries[i].pos);
            __vector4 distSq = __vmsum3fp(diff, diff);

            lbl_83270290.entries[i].distSq = distSq.vector4_f32[0];
            lbl_83270290.sorted[i] = &lbl_83270290.entries[i];
        }

        fn_82F65FE0(lbl_83270290.sorted, lbl_83270290.count, 4, fn_825F4998);
        fn_82623930(viewport);
        fn_82544918(2, lbl_8320A898);

        for (i = 0; i < lbl_83270290.count; i++) {
            Entry_825F4738 *entry = lbl_83270290.sorted[i];

            if (entry->viewport == viewport || entry->viewport == -1) {
                float scaled[2];
                float *sizePtr;

                if (entry->f2c != 0) {
                    fn_82637CE0(lbl_8320A898, 1);
                }
                if (entry->f30 != 0.0f) {
                    __vector4 diff = __vsubfp(entry->pos, lbl_83280B88.cams[viewport]->pos);
                    __vector4 dist = Length3(diff);
                    float scale = dist.vector4_f32[0] / entry->f30;

                    scale = (scale - 1.0f >= 0.0f) ? scale : 1.0f;
                    scaled[0] = entry->size[0] * scale;
                    scaled[1] = entry->size[1] * scale;
                    if (entry->f34 != 0) {
                        entry->pos.vector4_f32[1] = scaled[1] + entry->pos.vector4_f32[1];
                    }
                    sizePtr = scaled;
                } else {
                    sizePtr = entry->size;
                }
                fn_82623E40(entry->f10, &entry->pos, sizePtr, entry->f1c, entry->f20, entry->f24, viewport);
                if (entry->f2c != 0) {
                    fn_82637CE0(lbl_8320A898, 7);
                }
            }
        }

        fn_82637CE0(lbl_8320A898, 7);
        fn_82544918(1, lbl_8320A898);
    }
}
