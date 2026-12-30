#include "xdk/vectorintrinsics.h"

typedef struct Pixel_829F98E0 {
    unsigned int pad[3];
    unsigned short label;
    unsigned short pad2;
} Pixel_829F98E0;

typedef struct Clusters_829F98E0 {
    unsigned char pad0[0x1c3f0];
    Pixel_829F98E0 pixels[4800];
    unsigned char pad1[0x33f30 - 0x2eff0];
    __vector4 centroid[200];
    __vector4 minPt[200];
    __vector4 maxPt[200];
    unsigned char pad2[0x37130 - 0x364b0];
    unsigned int count[200];
    unsigned int sumX[200];
    unsigned short avgX[200];
    unsigned int sumY[200];
    unsigned short avgY[200];
} Clusters_829F98E0;

static __forceinline __vector4 splat_f32(float v)
{
    __vector4 t = __lvlx(&v, 0);
    return __vspltw(t, 0);
}

void fn_829F98E0(Clusters_829F98E0 *s, unsigned int dst, unsigned int src)
{
    Clusters_829F98E0 *self = s;
    int i;
    Pixel_829F98E0 *p = self->pixels;
    __vector4 cDst;
    __vector4 cSrc;

    for (i = 0; i < 4800; i++, p++) {
        if (p->label == src) {
            p->label = (unsigned short)dst;
        }
    }

    cSrc = __vmulfp(self->centroid[src], splat_f32((float)self->count[src]));
    cDst = __vmaddfp(self->centroid[dst], splat_f32((float)self->count[dst]), cSrc);
    self->centroid[dst] = cDst;

    self->count[dst] += self->count[src];
    self->sumX[dst] += self->sumX[src];
    self->sumY[dst] += self->sumY[src];
    self->avgX[dst] = (unsigned short)((self->sumX[dst] << 8) / self->count[dst]);
    self->avgY[dst] = (unsigned short)((self->sumY[dst] << 8) / self->count[dst]);

    self->centroid[dst] = __vmulfp(self->centroid[dst], splat_f32(1.0f / (float)self->count[dst]));
    self->count[src] = 0;

    s->minPt[dst] = __vminfp(s->minPt[dst], self->minPt[src]);
    self->maxPt[dst] = __vmaxfp(s->maxPt[dst], self->maxPt[src]);
}
