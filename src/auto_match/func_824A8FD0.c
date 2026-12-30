#include "xdk/vectorintrinsics.h"

typedef struct Bone_824A8FD0 {
    __vector4 pos; /* 0x00 */
    char pad10[0x20];
    int tracked; /* 0x30 */
    char pad34[0xc];
} Bone_824A8FD0;

typedef struct Data_824A8FD0 {
    char pad00[0x40];
    Bone_824A8FD0 *bones; /* 0x40 */
} Data_824A8FD0;

typedef struct Src_824A8FD0 Src_824A8FD0;

typedef struct SrcVt_824A8FD0 {
    void (*f0)(Src_824A8FD0 *self, int *a, int *id);
    void (*f4)(Src_824A8FD0 *self, int id, Data_824A8FD0 **out);
} SrcVt_824A8FD0;

struct Src_824A8FD0 {
    SrcVt_824A8FD0 *vt;
};

typedef struct Bounds_824A8FD0 {
    unsigned int v[4];
} Bounds_824A8FD0;

typedef struct Mgr_824A8FD0 {
    char pad00[0xec];
    Bounds_824A8FD0 *bounds; /* 0xec */
} Mgr_824A8FD0;

typedef struct SlotEntry_824A8FD0 {
    char pad00[0x34];
    void *handle; /* 0x34 */
    char pad38[0x188];
} SlotEntry_824A8FD0;

typedef struct Self_824A8FD0 {
    char pad00[0x3c];
    int checkLower; /* 0x3c */
    char pad40[0x4];
    int checkUpper; /* 0x44 */
    char pad48[0x4];
    int checkBounds; /* 0x4c */
    int useZ;        /* 0x50 */
    float zMin;      /* 0x54 */
    float zMax;      /* 0x58 */
    float yMin;      /* 0x5c */
    float yMax;      /* 0x60 */
    float alpha;     /* 0x64 */
    float smoothed;  /* 0x68 */
    int triggered;   /* 0x6c */
} Self_824A8FD0;

extern Mgr_824A8FD0 *fn_8249ABC0(void);
extern int fn_8249F490(Bounds_824A8FD0 *bounds, __vector4 pos);
extern int fn_824A9308(Self_824A8FD0 *self, Data_824A8FD0 *data);
extern int fn_824A9408(Self_824A8FD0 *self, Data_824A8FD0 *data);
extern int fn_823AA970(Self_824A8FD0 *self);
extern void *fn_82F4EBC0(unsigned char id);
extern SlotEntry_824A8FD0 *fn_82F4DA20(int kind);
extern int fn_82F4ECF8(void *player);
extern int fn_82F4DD60(void *handle, float *out);
extern float fn_82539560(float value, float inMin, float inMax, float outMin, float outMax);

extern const float lbl_821914A0[];

void fn_824A8FD0(Self_824A8FD0 *self, Src_824A8FD0 *src)
{
    int info;
    int id;
    Data_824A8FD0 *data;
    int ok;

    src->vt->f0(src, &info, &id);
    src->vt->f4(src, id, &data);

    ok = 1;
    if (self->checkUpper != 0) {
        Bone_824A8FD0 *b = data->bones;
        int u = (b[16].tracked > 0) & (b[12].tracked > 0);
        u &= (b[8].tracked > 0);
        u &= (b[4].tracked > 0);
        u &= (b[2].tracked > 0);
        ok &= u;
    }
    if (self->checkLower != 0) {
        Bone_824A8FD0 *b = data->bones;
        int l = (b[18].tracked > 0) & (b[17].tracked > 0);
        l &= (b[16].tracked > 0);
        l &= (b[14].tracked > 0);
        l &= (b[13].tracked > 0);
        l &= (b[12].tracked > 0);
        ok &= l;
    }
    if (ok == 0)
        return;

    if (self->checkBounds != 0) {
        __vector4 rootPos = data->bones[0].pos;
        Mgr_824A8FD0 *mgr = fn_8249ABC0();
        Bounds_824A8FD0 bounds;
        {
            unsigned int *srcB = mgr->bounds->v;
            unsigned int a0 = srcB[0], a1 = srcB[1], a2 = srcB[2], a3 = srcB[3];
            bounds.v[0] = a0;
            bounds.v[1] = a1;
            bounds.v[2] = a2;
            bounds.v[3] = a3;
        }
        if (fn_8249F490(&bounds, rootPos) == 0)
            return;
    }

    if (fn_824A9308(self, data) == 0)
        return;
    if (fn_824A9408(self, data) == 0)
        return;

    {
        int idx = fn_823AA970(self);
        if (idx < 0 || idx >= 2)
            return;
    }

    {
        void *player = fn_82F4EBC0((unsigned char)fn_823AA970(self));
        SlotEntry_824A8FD0 *entries;
        int slot;
        float out[4];

        if (player == 0)
            return;
        entries = fn_82F4DA20(2);
        slot = fn_82F4ECF8(player);
        if (fn_82F4DD60(entries[slot].handle, out) == 0)
            return;
        {
            float prev = self->smoothed;
            float val;
            if (self->useZ != 0)
                val = fn_82539560(out[2], self->zMin, self->zMax, 0.0f, 1.0f);
            else
                val = fn_82539560(out[1], self->yMin, self->yMax, 0.0f, 1.0f);
            val = (val - prev) * self->alpha + prev;
            self->smoothed = val;
            if (val >= prev && val >= lbl_821914A0[4]) {
                self->triggered = 1;
            }
        }
    }
}
