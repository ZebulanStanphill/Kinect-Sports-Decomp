#include "xdk/vectorintrinsics.h"

typedef struct Skeleton_82A84B80 {
    unsigned int f00;
    void *f04;
    unsigned int pad08[2];
    unsigned char body[0x1b00];
} Skeleton_82A84B80;

typedef struct State_82A84B80 {
    unsigned char pad00[0x10];
    unsigned short f10;
    unsigned short pad12;
    unsigned int color;
    unsigned char pad18[8];
} State_82A84B80;

typedef struct Asset_82A84B80 {
    unsigned int pad00[5];
    unsigned int count; /* 0x14 */
    unsigned int pad18[5];
    void *entries; /* 0x2c */
    unsigned int pad30;
} Asset_82A84B80;

typedef struct Instance_82A84B80 {
    Skeleton_82A84B80 *skeleton; /* 0x00 */
    unsigned int f04;            /* 0x04 */
    unsigned int f08;            /* 0x08 */
    State_82A84B80 *state;       /* 0x0c */
    Asset_82A84B80 *asset;       /* 0x10 */
} Instance_82A84B80;

extern unsigned int lbl_8315FA84;
extern const __vector4 lbl_821CC0C0;
extern const __vector4 lbl_821CC0D0;

extern int XamAvatarManifestGetBodyType(const void *manifest);
extern void *fn_828E0268(void *out, const void *manifest);
extern float fn_82A83B18(const void *info);
extern float fn_82A83B00(const void *info);
extern void fn_82A84A00(Skeleton_82A84B80 *skel, int bodyType, float height, float weight);
extern void fn_82A86C40(Asset_82A84B80 *asset, int index, const float *color);
extern void *memset(void *dst, int val, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);

static __forceinline unsigned char *AlignPtr_82A84B80(unsigned char *p, unsigned int align)
{
    return (unsigned char *)(((unsigned int)p + (align - 1)) & ~(align - 1));
}

int fn_82A84B80(const Asset_82A84B80 *srcAsset, unsigned int bufSize, Instance_82A84B80 *inst,
                const void *manifest, const unsigned int *color)
{
    unsigned char *cursor;
    float colorOut[4];
    void *manifestInfo;
    const unsigned int *colorPtr;
    unsigned int entriesSize;
    Skeleton_82A84B80 *skel;
    int i;

    if (!(srcAsset->count > 0)) {
        return 0;
    }
    if (bufSize < sizeof(Instance_82A84B80)) {
        return 0;
    }

    for (i = 0; i < 5; i++) {
        ((unsigned int *)inst)[i] = 0;
    }

    cursor = (unsigned char *)(inst + 1);
    cursor = AlignPtr_82A84B80(cursor, 16);
    inst->skeleton = (Skeleton_82A84B80 *)cursor;
    cursor += sizeof(Skeleton_82A84B80);

    cursor = AlignPtr_82A84B80(cursor, 4);
    inst->state = (State_82A84B80 *)cursor;
    cursor += sizeof(State_82A84B80);

    cursor = AlignPtr_82A84B80(cursor, 4);
    inst->asset = (Asset_82A84B80 *)cursor;
    cursor += sizeof(Asset_82A84B80);

    if (bufSize < (unsigned int)(cursor - (unsigned char *)inst)) {
        return 0;
    }

    inst->f04 = 0;
    inst->f08 = 1;
    skel = inst->skeleton;
    if (skel != 0) {
        skel->f00 = 0;
        skel->f04 = (unsigned char *)skel + 0x10;
    }

    if (manifest != 0) {
        int bodyType = XamAvatarManifestGetBodyType(manifest);
        float height = fn_82A83B18(fn_828E0268(&manifestInfo, manifest));
        float weight = fn_82A83B00(fn_828E0268(&manifestInfo, manifest));
        fn_82A84A00(inst->skeleton, bodyType, height, weight);
    } else {
        fn_82A84A00(inst->skeleton, 1, 0.0f, 0.0f);
    }

    memset(inst->state, 0, sizeof(State_82A84B80));
    inst->state->f10 = 3;
    colorPtr = color != 0 ? color : &lbl_8315FA84;
    inst->state->color = *colorPtr;

    memcpy(inst->asset, srcAsset, sizeof(Asset_82A84B80));

    cursor = AlignPtr_82A84B80(cursor, 4);
    inst->asset->entries = cursor;
    entriesSize = srcAsset->count << 9;
    if (bufSize < (unsigned int)((cursor + entriesSize) - (unsigned char *)inst)) {
        return 0;
    }
    memcpy(inst->asset->entries, srcAsset->entries, entriesSize);

    colorPtr = color != 0 ? color : &lbl_8315FA84;
    {
        __vector4 vPerm = __lvsl(colorPtr, 0);
        __vector4 vLo = *(const __vector4 *)colorPtr;
        __vector4 vHi = *(const __vector4 *)((const char *)colorPtr + 3);
        __vector4 colorVec;
        vPerm = __vsldoi(vPerm, vPerm, 4);
        vLo = __vperm(vLo, vHi, vPerm);
        colorVec = __vupkd3d(vLo, 0);
        colorVec = __vmaddfp(lbl_821CC0D0, colorVec, lbl_821CC0C0);
        __stvlx(colorVec, colorOut, 0);
        __stvrx(colorVec, colorOut, 16);
    }
    fn_82A86C40(inst->asset, 0x16, colorOut);
    return 1;
}
