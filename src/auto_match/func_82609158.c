#include "xdk/vectorintrinsics.h"

double fabs(double x);
#pragma intrinsic(fabs)

typedef struct Face_82609158 {
    unsigned short flags; /* 0x00 */
    unsigned short pad02;
    int pad04;
    float area; /* 0x08 */
    int pad0C;
    __vector4 normal; /* 0x10 */
    char pad20[0xc];
    float dist; /* 0x2c */
    char pad30[0x10];
} Face_82609158; /* size 0x40 */

typedef struct Adj_82609158 {
    unsigned short neighborBlock; /* 0x00 */
    unsigned short neighborFace;  /* 0x02 */
    float sharedArea;             /* 0x04 */
} Adj_82609158;                   /* size 0x08 */

typedef struct Block_82609158 {
    unsigned char type; /* 0x00 */
    char pad01[0xf];
    __vector4 pos; /* 0x10 */
    char pad20[0x21];
    signed char numFaces;        /* 0x41 */
    signed char numExposedFaces; /* 0x42 */
    char pad43[0x9];
    unsigned char gridX; /* 0x4c */
    unsigned char gridY; /* 0x4d */
    unsigned char gridZ; /* 0x4e */
    char pad4F[0x81];
    Face_82609158 faces[14]; /* 0xd0..0x44f */
    char pad450[0x30];
    Adj_82609158 adj[6]; /* 0x480..0x4af */
    int pad4B0;
    unsigned int mask; /* 0x4b4 */
    char pad4B8[0xa8];
} Block_82609158; /* size 0x560 */

typedef struct BlockArray_82609158 {
    Block_82609158 *begin; /* 0x00 (self+0xa0) */
    Block_82609158 *end;   /* 0x04 (self+0xa4) */
    int pad08;             /* 0x08 (self+0xa8) */
    unsigned short stride; /* 0x0c (self+0xac) */
    unsigned short pad0E;
    unsigned short count; /* 0x10 (self+0xb0) */
    unsigned short pad12;
} BlockArray_82609158;

typedef struct Vehicle_82609158 {
    char pad0[0x20];
    __vector4 aabbMin; /* 0x20 */
    __vector4 aabbMax; /* 0x30 */
    char pad40[0x60];
    BlockArray_82609158 blocks; /* 0xa0..0xb3 */
    char padB4[0x90];
    unsigned int mask;       /* 0x144 */
    float projectedAreas[6]; /* 0x148 */
} Vehicle_82609158;

extern void *fn_82522D98(unsigned int size);
extern void fn_82522ED8(void *ptr);
extern const __vector4 lbl_821CA820;
extern const int lbl_831E796C[6];
extern __vector4 lbl_8329E430;
extern unsigned int lbl_8329E440;

static __forceinline float Dot3_82609158(__vector4 a, __vector4 b)
{
    __vector4 d = __vmsum3fp(a, b);
    float res;
    __stvewx(d, &res, 0);
    return res;
}

int fn_82609158(Vehicle_82609158 *self)
{
    int d;
    Block_82609158 *begin;
    Block_82609158 *end;

    if (self->blocks.count != 0) {
        __vector4 halfExt;
        __vector4 minPos;
        __vector4 maxPos;
        __vector4 extent;
        Block_82609158 *b;
        Block_82609158 *bEnd;
        int dimX;
        int dimY;
        int dimZ;
        int total;
        int k;
        unsigned short *grid;
        unsigned int blockIdx;

        if ((lbl_8329E440 & 1) == 0) {
            __vector4 initHalf = {0.5f, 0.5f, 0.5f, 0.0f};
            lbl_8329E440 |= 1;
            lbl_8329E430 = initHalf;
        }
        halfExt = lbl_8329E430;

        b = self->blocks.begin;
        bEnd = self->blocks.end;
        minPos = __vsubfp(b->pos, halfExt);
        maxPos = __vaddfp(b->pos, halfExt);
        for (b = b + 1; b < bEnd; b++) {
            __vector4 lo = __vsubfp(b->pos, halfExt);
            __vector4 hi = __vaddfp(b->pos, halfExt);
            minPos = __vminfp(minPos, lo);
            maxPos = __vmaxfp(maxPos, hi);
        }

        extent = __vsubfp(maxPos, minPos);
        self->aabbMin = minPos;
        self->aabbMax = maxPos;

        dimX = (int)(extent.x + 0.5f);
        dimY = (int)(extent.y + 0.5f);
        dimZ = (int)(extent.z + 0.5f);
        total = dimZ * dimY * dimX;

        grid = (unsigned short *)fn_82522D98(total * 2);
        if (total > 0) {
            for (k = 0; k < total; k++) {
                grid[k] = 0xffff;
            }
        }

        b = self->blocks.begin;
        bEnd = self->blocks.end;
        blockIdx = 0;
        for (; b < bEnd; b++, blockIdx++) {
            unsigned char gz = (unsigned char)(int)(b->pos.z - minPos.z);
            unsigned char gx = (unsigned char)(int)(b->pos.x - minPos.x);
            unsigned char gy = (unsigned char)(int)(b->pos.y - minPos.y);
            b->gridX = gx;
            b->gridY = gy;
            b->gridZ = gz;
            grid[(gy * dimZ + gz) * dimX + gx] = (unsigned short)blockIdx;
        }

        b = self->blocks.begin;
        bEnd = self->blocks.end;
        blockIdx = 0;
        for (; b < bEnd; b++, blockIdx++) {
            int fi;
            for (fi = 0; fi < b->numFaces; fi++) {
                Face_82609158 *face = &b->faces[fi];

                if (face->normal.x < -0.001f) {
                    face->flags |= 1;
                } else if (face->normal.x > 0.001f) {
                    face->flags |= 2;
                }
                if (face->normal.y < -0.001f) {
                    face->flags |= 4;
                } else if (face->normal.y > 0.001f) {
                    face->flags |= 8;
                }
                if (face->normal.z < -0.001f) {
                    face->flags |= 0x10;
                } else if (face->normal.z > 0.001f) {
                    face->flags |= 0x20;
                }

                if (b->adj[fi].neighborBlock == 0xffff) {
                    __vector4 nrm = face->normal;
                    __vector4 absNrm = __vand(nrm, lbl_821CA820);
                    int step[3];
                    int axis;
                    int nx;
                    int ny;
                    int nz;
                    unsigned int nbIdx;

                    step[0] = 0;
                    step[1] = 0;
                    step[2] = 0;
                    if (absNrm.x < absNrm.y) {
                        axis = (absNrm.y < absNrm.z) ? 2 : 1;
                    } else {
                        axis = (absNrm.x < absNrm.z) ? 2 : 0;
                    }
                    if (face->normal.v[axis] < 0.0f) {
                        step[axis] = -1;
                    } else {
                        step[axis] = 1;
                    }

                    step[0] += b->gridX;
                    step[1] += b->gridY;
                    step[2] += b->gridZ;
                    nx = step[0];
                    ny = step[1];
                    nz = step[2];
                    if (nx >= 0 && nx < dimX && ny >= 0 && ny < dimY && nz >= 0 && nz < dimZ) {
                        nbIdx = grid[(ny * dimZ + nz) * dimX + nx];
                    } else {
                        nbIdx = 0xffffu;
                    }

                    if (face->dist <= 0.01f && nbIdx != 0xffffu) {
                        BlockArray_82609158 *blocks = &self->blocks;
                        Block_82609158 *nb =
                            (Block_82609158 *)((char *)blocks->begin + (int)blocks->stride * (int)nbIdx);
                        int nf;
                        for (nf = 0; nf < nb->numFaces; nf++) {
                            Face_82609158 *nbFace = &nb->faces[nf];
                            if (Dot3_82609158(nbFace->normal, nrm) < -0.99f) {
                                float a1 = nbFace->area;
                                float a2 = face->area;
                                float minArea = (a2 - a1 >= 0.0f) ? a1 : a2;
                                nb->adj[nf].sharedArea = minArea;
                                b->adj[fi].sharedArea = minArea;
                                b->adj[fi].neighborFace = (unsigned short)nf;
                                nb->adj[nf].neighborFace = (unsigned short)fi;
                                b->adj[fi].neighborBlock = nbIdx;
                                nb->adj[nf].neighborBlock = (unsigned short)blockIdx;
                                break;
                            }
                        }
                    }

                    if (b->adj[fi].neighborBlock == 0xffff) {
                        b->numExposedFaces++;
                        face->flags |= 0x80;
                    }
                }
            }
        }

        fn_82522ED8(grid);
    }

    {
        float *__restrict out = self->projectedAreas; /* projectedAreas does not alias self->blocks */
        for (d = 0; d < 6; d++) {
            int dir = lbl_831E796C[d];
            unsigned int req = dir | 0x80;
            float sum = 0.0f;
            Block_82609158 *b = self->blocks.begin;
            Block_82609158 *bEnd2 = self->blocks.end;

            for (; b < bEnd2; b++) {
                if (b->type != 2 && b->numExposedFaces > 0 && (self->mask & b->mask) != 0) {
                    int fi;
                    for (fi = 0; fi < b->numFaces; fi++) {
                        Face_82609158 *face = &b->faces[fi];
                        if ((face->flags & req) == req) {
                            switch (dir) {
                            case 1:
                            case 2:
                                sum += (float)fabs(face->area * face->normal.x);
                                break;
                            case 4:
                            case 8:
                                sum += (float)fabs(face->area * face->normal.y);
                                break;
                            case 16:
                            case 32:
                                sum += (float)fabs(face->area * face->normal.z);
                                break;
                            }
                        }
                    }
                }
            }
            *out++ = sum;
        }
    }

    return 1;
}
