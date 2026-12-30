struct Vec2 {
    float x;
    float y;
};

struct Mat23 {
    float m[6];
    void TransformPoint(Vec2 &out, const Vec2 &in) const;
};

struct Rect_82762700 {
    float x1;
    float y1;
    float x2;
    float y2;
};

extern "C" {
double fabs(double x);
#pragma intrinsic(fabs)
extern void fn_8268CC00(Mat23 *m);
}

struct Placed_82762700 {
    void *tex;    /* 0x00 */
    Mat23 matrix; /* 0x04 */
    int pad1c[3]; /* 0x1c */

    Placed_82762700()
    {
        fn_8268CC00(&matrix);
    }
};

struct FillStyle_82762700 {
    char pad[0x28];
};

struct MeshEntry_82762700 {
    int pad0;      /* 0x00 */
    float vals[8]; /* 0x04 .. 0x20 */
};

struct MeshSet_82762700 {
    MeshEntry_82762700 entries[9];
    int tail[4];

    MeshSet_82762700()
    {
        for (int i = 0; i < 9; i++) {
            entries[i].vals[0] = 0.0f;
            entries[i].vals[1] = 0.0f;
            entries[i].vals[2] = 0.0f;
            entries[i].vals[3] = 0.0f;
            entries[i].vals[4] = 0.0f;
            entries[i].vals[5] = 0.0f;
            entries[i].vals[6] = 0.0f;
            entries[i].vals[7] = 0.0f;
        }
    }
};

struct ShapeVtbl_82762700 {
    void *pad[9];
    FillStyle_82762700 *(*GetStyles)(void *self, unsigned int *count); /* 0x24 */
};

struct Shape_82762700 {
    ShapeVtbl_82762700 *vt;
    char pad4[0x20];
    unsigned char flags; /* 0x24 */
};

struct MeshDest_82762700 {
    char pad0[8];
    float scale; /* 0x08 */
    float tol;   /* 0x0c */
};

struct Cache_82762700 {
    char pad0[0x5c];
    unsigned char enabled; /* 0x5c */
};

extern "C" {
extern int fn_8275F178(Shape_82762700 *self, void *ctx);
extern void fn_8275B490(FillStyle_82762700 *style, Placed_82762700 *out, void *displayCtx, float scale,
                        int mode);
extern void fn_82783FB8(void *ctx, float *x1, float *y1, float *x2, float *y2);
extern void fn_8270E5E8(MeshSet_82762700 *out, Cache_82762700 *cache, Rect_82762700 *rect, float tol,
                        int styleIdx);
extern void fn_826EDE20(MeshDest_82762700 *dest, MeshSet_82762700 *meshSet);
extern void fn_8270E968(Cache_82762700 *cache, void *ctx, FillStyle_82762700 *styles, unsigned int count);
extern void fn_8275EC20(void *ctx, Cache_82762700 *cache);
extern void fn_827840E8(void *ctx, float val);
extern void fn_826EE368(MeshDest_82762700 *dest, void *ctx, FillStyle_82762700 *styles, unsigned int count,
                        void *displayCtx, unsigned int displayCtxFirst);
}

extern "C" void fn_82762700(Shape_82762700 *self, MeshDest_82762700 *dest, void *ctx, void *displayCtx,
                            Cache_82762700 *cache)
{
    Placed_82762700 placed;
    MeshSet_82762700 meshSet;
    Rect_82762700 rect;
    unsigned int styleCount;
    FillStyle_82762700 *styles;
    unsigned char usedFastPath;

    usedFastPath = 0;
    rect.x1 = 0.0f;
    rect.y1 = 0.0f;
    styleCount = 0;
    rect.x2 = 0.0f;
    rect.y2 = 0.0f;
    styles = 0;
    if ((self->flags & 0x40) != 0) {
        styles = self->vt->GetStyles(self, &styleCount);
    }
    if ((self->flags & 0xc0) != 0 && cache != 0 && cache->enabled != 0) {
        int styleIdx = fn_8275F178(self, ctx);
        if (styleIdx >= 0) {
            Mat23 rot;
            Vec2 unit;
            Vec2 out;
            unsigned char rotated;

            fn_8275B490(&styles[styleIdx], &placed, displayCtx, 1.0f, 0);
            rot.m[0] = placed.matrix.m[0];
            rot.m[1] = placed.matrix.m[1];
            rot.m[2] = 0.0f;
            rot.m[3] = placed.matrix.m[3];
            rot.m[4] = placed.matrix.m[4];
            rot.m[5] = 0.0f;
            unit.x = 1.0f;
            unit.y = 0.0f;
            rot.TransformPoint(out, unit);
            rotated = fabs(out.x) > 1e-6f && fabs(out.y) > 1e-6f;
            if (!rotated) {
                fn_82783FB8(ctx, &rect.x1, &rect.y1, &rect.x2, &rect.y2);
                fn_8270E5E8(&meshSet, cache, &rect, dest->tol, styleIdx);
                fn_826EDE20(dest, &meshSet);
                usedFastPath = 1;
            }
        }
    }
    if (!usedFastPath) {
        if (cache != 0) {
            fn_8270E968(cache, ctx, styles, styleCount);
            fn_8275EC20(ctx, cache);
        }
        fn_827840E8(ctx, dest->scale * 0.25f);
        fn_826EE368(dest, ctx, styles, styleCount, displayCtx, *(unsigned int *)displayCtx);
    }
}
