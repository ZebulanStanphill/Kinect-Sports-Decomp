#include "xdk/vectorintrinsics.h"

typedef void (*Callback_82568648)(void *ctx, int id, char *buf, int **outA, int **outB, void **outC,
                                  int *outD, int *outE, int *outF);

typedef struct OwnerInner_82568648 {
    unsigned int id; /* 0x000 */
    char pad004[0x368];
    Callback_82568648 cb; /* 0x36c */
    void *ctx;            /* 0x370 */
} OwnerInner_82568648;

typedef struct Self_82568648 {
    char pad00[0x60];
    OwnerInner_82568648 *inner; /* 0x60 */
} Self_82568648;

typedef struct Handle_82568648 {
    unsigned int val; /* 0x00 */
} Handle_82568648;

typedef struct ResObj_82568648 {
    char pad00[0x1c];
    int id; /* 0x1c */
} ResObj_82568648;

typedef struct Desc_82568648 {
    char pad00[0x4b];
    char name4b[0x84 - 0x4b]; /* 0x4b */
    unsigned int f84;         /* 0x84 */
    char pad88[0x10];
    float pos[3]; /* 0x98 */
    char padA4[0x0c];
    float fb0; /* 0xb0 */
    float fb4; /* 0xb4 */
    char padB8[0x08];
    int fc0; /* 0xc0 */
    int padC4;
    int fc8; /* 0xc8 */
    int fcc; /* 0xcc */
    int padD0;
    unsigned int fd4; /* 0xd4 */
    char padD8[0x18];
    char dataF0[0x3e8]; /* 0xf0 */
    int f4d8;           /* 0x4d8 */
    int f4dc;           /* 0x4dc */
    char pad4E0[0x5c0 - 0x4e0];
} Desc_82568648;

extern const float lbl_821CA45C[2];
extern const char lbl_83280CF8[];

extern Desc_82568648 *fn_825B6CE0(Handle_82568648 *);
extern void fn_82529508(Desc_82568648 *);
extern void *fn_8251F720(Handle_82568648 *, int);
extern void fn_8251FA58(void *);
extern void XMemCpy(void *, const void *, unsigned int);
extern int fn_82A81CD0(const char *, const char *);
extern unsigned int fn_82587AC0(const char *);
extern unsigned int fn_82529A38(unsigned int, Desc_82568648 *, int);
extern void fn_8252C948(unsigned int, Handle_82568648 *);
extern void fn_82522ED8(Desc_82568648 *);

static __forceinline int IsValidHandle(const Handle_82568648 *h)
{
    if (h == 0)
        return 0;
    return h->val != 0;
}

static __forceinline int IsTagR(unsigned int val)
{
    if (val == 0)
        return 0;
    return (val >> 24) == 0x72;
}

unsigned int fn_82568648(Self_82568648 *self, Handle_82568648 *h4, const __vector4 *pos, float f1,
                         Handle_82568648 *h7, Handle_82568648 *h8)
{
    Desc_82568648 localDesc;
    char buf1[0x3f0];
    char buf2[0x3f0];
    Desc_82568648 *desc;
    Desc_82568648 *allocDesc;
    Handle_82568648 *h60;
    __vector4 v;
    unsigned int val;
    unsigned int hash;
    unsigned int res;

    if (IsValidHandle(h4)) {
        allocDesc = fn_825B6CE0(h4);
        desc = allocDesc;
    } else {
        allocDesc = 0;
        fn_82529508(&localDesc);
        desc = &localDesc;
    }

    v = *pos;
    __stvewx(__vspltw(v, 0), desc->pos, 0);
    __stvewx(__vspltw(v, 1), desc->pos, 4);
    __stvewx(__vspltw(v, 2), desc->pos, 8);

    {
        unsigned int id = self->inner->id;
        float one = lbl_821CA45C[1];
        desc->fb4 = f1;
        desc->f84 = id;
        desc->fb0 = one;
    }

    h60 = 0;
    val = h8->val;
    if (val != 0) {
        int tag = (int)(val >> 24);
        if (IsTagR(val)) {
            void *p;
            desc->fc0 = 7;
            p = fn_8251F720(h8, 0);
            if (p != 0) {
                XMemCpy(desc->dataF0, p, 0x3e8);
            }
            fn_8251FA58(p);
        } else if (tag == 0x6f) {
            ResObj_82568648 *obj = (ResObj_82568648 *)fn_8251F720(h8, 0);
            if (obj->id > -1 && self->inner->cb != 0 && self->inner->ctx != 0) {
                int outF;
                int *outA;
                int *outB;
                int outE;
                int outD;
                self->inner->cb(self->inner->ctx, obj->id, buf1, &outA, &outB, (void **)&h60, &outD, &outE,
                                &outF);
                if (fn_82A81CD0(buf1, lbl_83280CF8) == 0) {
                    int bVal;
                    desc->fc0 = 7;
                    XMemCpy(desc->dataF0, buf1, 0x3e8);
                    desc->fc8 = *outA;
                    bVal = *outB;
                    desc->f4dc = outE;
                    desc->f4d8 = outD;
                    desc->fcc = bVal;
                } else {
                    desc->fd4 = h8->val;
                }
            } else {
                desc->fd4 = h8->val;
            }
            fn_8251FA58(obj);
        } else {
            desc->fd4 = val;
        }
    } else {
        val = h7->val;
        if (val != 0) {
            if ((short)(val >> 24) == 0x6f) {
                ResObj_82568648 *obj = (ResObj_82568648 *)fn_8251F720(h7, 0);
                if (obj->id > -1 && self->inner->cb != 0 && self->inner->ctx != 0) {
                    int outF;
                    int outD;
                    int outE;
                    int *outB;
                    int *outA;
                    self->inner->cb(self->inner->ctx, obj->id, buf2, &outA, &outB, (void **)&h60, &outD,
                                    &outE, &outF);
                    if (fn_82A81CD0(buf2, lbl_83280CF8) == 0) {
                        int bVal;
                        desc->fc0 = 7;
                        XMemCpy(desc->dataF0, buf2, 0x3e8);
                        desc->fc8 = *outA;
                        bVal = *outB;
                        desc->f4dc = outE;
                        desc->f4d8 = outD;
                        desc->fcc = bVal;
                    } else {
                        desc->fd4 = h7->val;
                    }
                } else {
                    desc->fd4 = h7->val;
                }
                fn_8251FA58(obj);
            } else {
                desc->fd4 = val;
            }
        }
    }

    hash = fn_82587AC0(desc->name4b);
    res = fn_82529A38(hash, desc, 0);
    if (IsValidHandle(h60)) {
        fn_8252C948(res, h60);
    }
    if (allocDesc != 0) {
        fn_82522ED8(allocDesc);
    }
    return res;
}
