typedef struct Sink_8275BA90 Sink_8275BA90;
typedef struct Placed_8275BA90 Placed_8275BA90;

typedef struct SinkVtbl_8275BA90 {
    void *slots[23];
    void (*putValue)(Sink_8275BA90 *self, int *value);
    void (*putHandle)(Sink_8275BA90 *self, Placed_8275BA90 *placed);
} SinkVtbl_8275BA90;

struct Sink_8275BA90 {
    SinkVtbl_8275BA90 *vt;
};

typedef struct Ctx_8275BA90 {
    int pad0[3];
    Sink_8275BA90 *sink;
} Ctx_8275BA90;

typedef struct Src_8275BA90 {
    unsigned char kind;
    unsigned char pad1[3];
    int value;
} Src_8275BA90;

typedef struct Matrix_8275BA90 {
    float m[6];
} Matrix_8275BA90;

struct Placed_8275BA90 {
    unsigned int handle;
    Matrix_8275BA90 xform;
    int flag1C;
    int flag20;
};

extern void fn_8268CC00(Matrix_8275BA90 *m);
extern void fn_8275B490(Src_8275BA90 *src, Placed_8275BA90 *out, Ctx_8275BA90 **ctx, float scale, int mode);

void fn_8275BA90(Src_8275BA90 *src, Ctx_8275BA90 **ctx, float scale, int mode)
{
    Sink_8275BA90 *sink = (*ctx)->sink;

    if (src->kind == 0) {
        int value = src->value;
        sink->vt->putValue(sink, &value);
    } else {
        Placed_8275BA90 placed;

        fn_8268CC00(&placed.xform);
        placed.handle = 0;
        fn_8275B490(src, &placed, ctx, scale, mode);
        if (placed.handle != 0) {
            sink->vt->putHandle(sink, &placed);
        }
    }
}
