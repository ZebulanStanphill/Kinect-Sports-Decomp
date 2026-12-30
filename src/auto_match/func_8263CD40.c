#include "xdk/vectorintrinsics.h"

typedef struct D3DDevice_8263CD40 {
    unsigned char pad0[0x10];
    unsigned __int64 dirty0;
    unsigned __int64 dirty1;
    unsigned __int64 dirty2;
    unsigned char pad28[0x08];
    unsigned int *pRing;
    unsigned int pad34;
    unsigned int *pRingLimit;
    unsigned char pad3c[0x29c0 - 0x3c];
    unsigned int halfPixelOffset;
} D3DDevice_8263CD40;

typedef struct D3DRect_8263CD40 {
    int x1;
    int y1;
    int x2;
    int y2;
} D3DRect_8263CD40;

extern unsigned int *fn_82645110(D3DDevice_8263CD40 *device);
extern void *fn_82644040(D3DDevice_8263CD40 *device, unsigned int dwords, unsigned int flags);

void fn_8263CD40(D3DDevice_8263CD40 *device, unsigned int count, const D3DRect_8263CD40 *rects,
                 const float *color, float z, unsigned int arg6, unsigned int arg7, unsigned int arg8,
                 unsigned int arg9)
{
    unsigned int *pRing = device->pRing;
    unsigned int dwords;
    float *vb;
    unsigned int gpuAddr;
    __vector4 halfOffset;
    float c0, c1, c2, c3;
    unsigned int aaMode;
    unsigned int aaMask;

    if (pRing > device->pRingLimit) {
        pRing = fn_82645110(device);
    }

    dwords = count * 21;
    vb = (float *)fn_82644040(device, dwords, 4);
    if (vb == 0) {
        device->pRing = pRing;
        return;
    }

    gpuAddr = ((((unsigned int)vb >> 20) + 0x200) & 0x1000) + ((unsigned int)vb & 0x1FFFFFFFu);
    if (!(device->halfPixelOffset & 1)) {
        halfOffset = __vcfsx(__vspltisw(1), 1);
    } else {
        halfOffset = __vspltisw(0);
    }

    c0 = color[0];
    c1 = color[1];
    c2 = color[2];
    c3 = color[3];

    if (count != 0) {
        unsigned int i;
        for (i = 0; i < count; ++i) {
            __vector4 v = __vor(__lvlx(rects, 0), __lvrx(rects, 16));
            __vector4 vx1, vy1, vx2, vy2;
            rects++;
            v = __vsubfp(__vcfsx(v, 0), halfOffset);
            vx1 = __vspltw(v, 0);
            vy1 = __vspltw(v, 1);
            vx2 = __vspltw(v, 2);
            vy2 = __vspltw(v, 3);
            __stvewx(vx1, vb, 0);
            __stvewx(vy1, vb, 4);
            vb[2] = z;
            vb[3] = c0;
            vb[4] = c1;
            vb[5] = c2;
            vb[6] = c3;
            __stvewx(vx2, vb, 28);
            __stvewx(vy1, vb, 32);
            vb[9] = z;
            vb[10] = c0;
            vb[11] = c1;
            vb[12] = c2;
            vb[13] = c3;
            __stvewx(vx2, vb, 56);
            __stvewx(vy2, vb, 60);
            vb[16] = z;
            vb[17] = c0;
            vb[18] = c1;
            vb[19] = c2;
            vb[20] = c3;
            vb += 21;
        }
    }

    *++pRing = 0x00054800u;
    *++pRing = gpuAddr | 3u;
    *++pRing = 0x10000002u | ((dwords & 0x00FFFFFFu) << 2);
    *++pRing = 0;
    *++pRing = 0;
    *++pRing = 0;
    *++pRing = 0;
    *++pRing = 0x00025000u;
    *++pRing = 0;
    *++pRing = 0;
    *++pRing = 0;
    *++pRing = 0x00012000u;
    *++pRing = arg6;
    *++pRing = arg7;
    *++pRing = 0x2301u;
    aaMode = (arg6 >> 16) & 3u;
    if (aaMode == 0) {
        aaMask = 0;
    } else if (aaMode == 1) {
        aaMask = 0x8001u;
    } else {
        aaMask = 0xC003u;
    }
    *++pRing = aaMask;
    *++pRing = 0x2200u;
    *++pRing = arg8;
    *++pRing = 0x2208u;
    *++pRing = arg9;
    *++pRing = 0xC0003601u;
    *++pRing = ((count * 3) << 16) | (17u << 3);
    device->pRing = pRing;

    device->dirty0 |= (1ULL << 57);
    device->dirty0 |= (1ULL << 56);
    device->dirty0 |= 0x800ULL;
    device->dirty0 |= 0x8ULL;
    device->dirty1 |= 0x80000000ULL;
    device->dirty2 |= (1ULL << 36);
}
