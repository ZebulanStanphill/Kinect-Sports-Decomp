#include "xdk/vectorintrinsics.h"

typedef struct Ribbon_8256E680 {
    unsigned int id;         /* 0x00 */
    int pad04[3];            /* 0x04 */
    __vector4 v10;           /* 0x10 */
    __vector4 v20;           /* 0x20 */
    __vector4 v30;           /* 0x30 */
    __vector4 v40;           /* 0x40 */
    void *buf0;              /* 0x50 */
    void *buf1;              /* 0x54 */
    void *rawBuf0;           /* 0x58 */
    void *rawBuf1;           /* 0x5c */
    unsigned short *indices; /* 0x60 */
    void *verts;             /* 0x64 */
    unsigned int w;          /* 0x68 */
    unsigned int h;          /* 0x6c */
    unsigned int numVerts;   /* 0x70 */
    float f74;               /* 0x74 */
    float f78;               /* 0x78 */
    char pad7c[0x34];        /* 0x7c */
    unsigned char b0;        /* 0xb0 */
    char padb1[0x1f];        /* 0xb1 */
} Ribbon_8256E680;           /* 0xd0 */

typedef struct Mgr_8256E680 {
    void *list; /* 0x00 */
} Mgr_8256E680;

extern int fn_82522838();
extern char *fn_82522CF8();
extern void *fn_82522D98(unsigned int size);
extern void fn_82536690(void *list, Ribbon_8256E680 **item);
extern void fn_8256E270(Mgr_8256E680 *self, Ribbon_8256E680 *ribbon, const __vector4 *v1, const __vector4 *v2,
                        const __vector4 *v3, const __vector4 *v4, float f1, float f2, float f3);
extern int fn_8259A230();
extern char *fn_8259C458();
extern int fn_8259C5D8();
extern int fn_8259C738();
extern int fn_82A1BB18();
extern int lbl_8326B7D0[];
extern int *lbl_832767CC;
extern unsigned int lbl_83280CF4;
extern const float lbl_821CA45C[];
extern const float lbl_821922C0[];

static __forceinline char *Allocate_8256E680(unsigned int size)
{
    int *g;
    char *s;
    char *r;
    unsigned int v;
    unsigned int n;

    if (lbl_832767CC == 0) {
        fn_82522838();
        if (lbl_832767CC == 0) {
            fn_82522838();
        }
    }
    g = lbl_832767CC;
    if (*g == 0) {
        fn_82522838();
    }
    fn_8259C5D8(g + 2, 1, fn_82A1BB18() + 1);
    fn_82A1BB18();
    s = fn_8259C458(lbl_8326B7D0[fn_8259A230()]);
    v = *(unsigned int *)(s + 0x28);
    *(unsigned int *)(s + 0x28) = 0x10;
    r = fn_82522CF8(s, size);
    n = v;
    if (n > 0x10) {
        n = 0x10;
    }
    *(unsigned int *)(s + 0x28) = n;
    fn_82A1BB18();
    fn_8259C738(g + 2);
    return r;
}

unsigned int fn_8256E680(Mgr_8256E680 *self, unsigned int count, const __vector4 *v1, const __vector4 *v2,
                         const __vector4 *v3, const __vector4 *v4, float f1, float f2)
{
    Ribbon_8256E680 *r;
    Ribbon_8256E680 *saved;
    unsigned int numVerts;
    unsigned int id;
    char *raw0;
    char *raw1;
    unsigned short *idx;
    int row, col;

    r = (Ribbon_8256E680 *)fn_82522D98(sizeof(Ribbon_8256E680));
    saved = r;
    id = lbl_83280CF4;
    r->id = id;
    lbl_83280CF4 = id + 1;
    r->w = count;
    r->h = 16;
    numVerts = count * 16;
    r->numVerts = numVerts;

    raw0 = Allocate_8256E680((numVerts + 8) * 16);
    r->rawBuf0 = raw0;
    r->buf0 = raw0 + 128 - ((unsigned int)raw0 & 0x7fu);

    raw1 = Allocate_8256E680((r->numVerts + 8) * 16);
    r->rawBuf1 = raw1;
    r->buf1 = raw1 + 128 - ((unsigned int)raw1 & 0x7fu);

    r->indices = (unsigned short *)fn_82522D98((count - 1) * 120);
    r->verts = fn_82522D98(numVerts * 8);

    r->v10 = *v1;
    r->v20 = *v2;
    r->v30 = *v3;
    r->v40 = *v4;
    {
        float one = lbl_821CA45C[1];
        r->f74 = one;
        r->f78 = one;
    }
    r->b0 = 1;

    idx = r->indices;
    for (row = 0; row < 15; row++) {
        for (col = 0; col < (int)count - 1; col++) {
            unsigned short base = (unsigned short)(row * count + col);
            idx[0] = base;
            idx[1] = (unsigned short)(base + 1);
            idx[2] = (unsigned short)(base + count + 1);
            idx[3] = (unsigned short)(base + count);
            idx += 4;
        }
    }

    fn_8256E270(self, r, v1, v2, v3, v4, f1, lbl_821922C0[4], f2);
    fn_82536690(self->list, &saved);
    return saved->id;
}
