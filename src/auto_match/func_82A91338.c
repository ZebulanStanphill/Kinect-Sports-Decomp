#include "xdk/vectorintrinsics.h"

typedef struct Source_82A91338 {
    int words[8];
} Source_82A91338;

typedef struct Bounds_82A91338 {
    __vector4 min;
    __vector4 max;
} Bounds_82A91338;

typedef struct Model_82A91338 {
    char pad0[0x591c];
    int frameSize; /* 0x591C */
    char pad5920[0x4];
    int frameCount; /* 0x5924 */
    char pad5928[0x48];
    unsigned int hasExtra; /* 0x5970 */
    char pad5974[0x10];
    unsigned int dataStart; /* 0x5984 */
    unsigned int dataSize;  /* 0x5988 */
    const char *data;       /* 0x598C */
} Model_82A91338;

extern const __vector4 lbl_820D1230;
extern const __vector4 lbl_820D1240;
extern int lbl_8315FA80;
extern unsigned int fn_82A8F3C0(Model_82A91338 *model);
extern void fn_82A8B5F8(Source_82A91338 *source, const char *table, int size, int flags);
extern unsigned char fn_82A90798(int *state, Source_82A91338 *source, Bounds_82A91338 *bounds, int count,
                                 int stride);
extern unsigned char fn_82A912A0(int *state, Source_82A91338 *source, Bounds_82A91338 *bounds, int count,
                                 int *indices, int stride);

void fn_82A91338(Model_82A91338 *model, unsigned int parts, int mode, __vector4 *outMin, __vector4 *outMax)
{
    unsigned int mask = parts & 0x1fff;
    unsigned int limit;
    Source_82A91338 source;
    int indices[13];
    Bounds_82A91338 bounds[13];
    int state;
    int count;
    int i;

    {
        Bounds_82A91338 init;

        init.min = lbl_820D1230;
        init.max = lbl_820D1240;
        *outMin = init.min;
        *outMax = init.max;
    }
    if (model->hasExtra == 0) {
        mask &= 0xefff;
    }
    limit = model->dataSize;
    if (mode == 0) {
        limit = ((model->frameCount * model->frameSize + 0x187) >> 3) + model->dataStart;
    } else if (mode == 1) {
        limit = fn_82A8F3C0(model);
    }
    if (limit >= model->dataSize) {
        return;
    }
    count = 0;
    fn_82A8B5F8(&source, model->data, model->dataSize, limit);
    if ((unsigned short)mask == 0x1fff) {
        state = 0;
        count = 13;
        if (!fn_82A90798(&state, &source, bounds, 13, 0x20)) {
            count = 0;
        }
    } else {
        if ((unsigned short)mask == 0) {
            return;
        }
        for (i = 0; i < 13; i++) {
            if ((1 << i) & (unsigned short)mask) {
                indices[count++] = i;
            }
        }
        state = 0;
        if (!fn_82A912A0(&state, &source, bounds, count, indices, 0x20)) {
            count = 0;
        }
    }
    if (count == 0) {
        return;
    }
    if (lbl_8315FA80 != 1) {
        for (i = count - 1; i >= 0; i--) {
            float z = bounds[i].min.z;

            bounds[i].min.z = -bounds[i].max.z;
            bounds[i].max.z = -z;
        }
    }
    *outMin = bounds[0].min;
    *outMax = bounds[0].max;
    for (i = count - 1; i >= 1; i--) {
        *outMin = __vminfp(*outMin, bounds[i].min);
        *outMax = __vmaxfp(*outMax, bounds[i].max);
    }
}
