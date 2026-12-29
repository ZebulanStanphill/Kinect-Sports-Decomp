#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

typedef struct {
    __vector4 position;
    char data[0x580];
} Entry_829DE7F0;

static __forceinline float Distance(Entry_829DE7F0 **context, int i, int j)
{
    __vector4 delta = __vsubfp((*context)[i].position, (*context)[j].position);
    __vector4 length = Length3(delta);
    return length.vector4_f32[0];
}

extern float **lbl_83217B68;
extern unsigned char *lbl_83217B6C;
extern int *lbl_83217B70;

void fn_829DE7F0(int count, int limit, Entry_829DE7F0 **context, int *out)
{
    int i, j, step;

    for (i = 0; i < count; ++i)
        lbl_83217B68[i][i] = 0.0f;

    for (i = 0; i < count; ++i) {
        for (j = i + 1; j < count; ++j)
            lbl_83217B68[i][j] = lbl_83217B68[j][i] = Distance(context, i, j);
    }

    for (i = 0; i < count; ++i) {
        lbl_83217B70[i] = i;
        lbl_83217B6C[i] = 0;
    }

    for (step = 0; step < count - limit; ++step) {
        int a = 0, b = 0, remove;
        float closest = 1000000.0f;
        float nearA, nearB;

        for (i = 0; i < (count - step); ++i) {
            for (j = i + 1; j < (count - step); ++j) {
                if (lbl_83217B68[i][j] < closest) {
                    closest = lbl_83217B68[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        nearA = 1000000.0f;
        nearB = 1000000.0f;
        for (i = 0; i < (count - step); ++i) {
            if (i != a && i != b) {
                if (lbl_83217B68[a][i] < nearA)
                    nearA = lbl_83217B68[a][i];
                if (lbl_83217B68[b][i] < nearB)
                    nearB = lbl_83217B68[b][i];
            }
        }

        remove = nearA < nearB ? a : b;
        lbl_83217B6C[lbl_83217B70[remove]] = 1;
        lbl_83217B70[remove] = lbl_83217B70[(count - step) - 1];
        for (i = 0; i < (count - step) - 1; ++i) {
            lbl_83217B68[remove][i] = lbl_83217B68[(count - step) - 1][i];
            lbl_83217B68[i][remove] = lbl_83217B68[i][(count - step) - 1];
        }
    }

    j = 0;
    for (i = 0; i < count; ++i) {
        if (!lbl_83217B6C[i])
            out[j++] = i;
    }
}
