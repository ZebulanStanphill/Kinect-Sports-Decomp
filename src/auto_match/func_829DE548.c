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
    float first[175], second[175];
    unsigned char hasSecond;
    float scale;
} Entry_829DE548;

typedef struct {
    Entry_829DE548 entries[20];
    unsigned int count, pad[3], start;
} History_829DE548;

typedef struct {
    Entry_829DE548 entries[10];
    unsigned int count;
} Table_829DE548;

typedef struct {
    float first[2], second[2], maxDistance, maxRatio;
} Limits_829DE548;

typedef struct Listener_829DE548 Listener_829DE548;
struct Listener_829DE548 {
    struct {
        void *pad[4];
        void (*report)(Listener_829DE548 *, int, int, float, float, float);
    } *vt;
};

extern int fn_829DE3B0(Table_829DE548 *, __vector4);
extern char *lbl_832179FC;
extern Listener_829DE548 *lbl_83217A00;

static __forceinline float Compare(float *a, float *b)
{
    int i;
    float sum = 0.0f;
    for (i = 0; i < 175; ++i)
        sum += a[i] < b[i] ? a[i] : b[i];
    return 1.0f - sum;
}

static __forceinline int Classify(float score, float *limits)
{
    if (score < 0.0f)
        return 4;
    if (score <= limits[0])
        return 0;
    return score >= limits[1] ? 2 : 1;
}

void fn_829DE548(History_829DE548 *history, Table_829DE548 *table, int *first, float *firstScore,
                 int *second, float *secondScore)
{
    float ratio = -1.0f;
    *secondScore = *firstScore = -1.0f;
    *second = *first = 4;
    if (history->count && table->count) {
        Entry_829DE548 *last = &history->entries[(history->start + history->count - 1) % 20];
        __vector4 pos = last->position;
        Entry_829DE548 *match = &table->entries[fn_829DE3B0(table, pos)];
        float a = last->scale, b = match->scale;
        __vector4 length;
        Limits_829DE548 *limits;
        ratio = (a > b ? a : b) / (a < b ? a : b);
        limits = (Limits_829DE548 *)(lbl_832179FC + 0x8f0a0);
        length = Length3(__vsubfp(match->position, pos));
        if (length.vector4_f32[0] <= limits->maxDistance && ratio <= limits->maxRatio) {
            *firstScore = Compare(match->first, last->first);
            *first = Classify(*firstScore, limits->first);
            if (match->hasSecond && last->hasSecond) {
                *secondScore = Compare(match->second, last->second);
                *second = Classify(*secondScore, limits->second);
            } else {
                *second = 4;
            }
        }
    }

    if (lbl_83217A00)
        lbl_83217A00->vt->report(lbl_83217A00, *first, *second, ratio, *firstScore, *secondScore);
}
