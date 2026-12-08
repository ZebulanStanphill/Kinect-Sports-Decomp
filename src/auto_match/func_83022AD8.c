typedef struct Pose_83022AD8 {
    float *data;
    unsigned int mask;
    char pad08[4];
    unsigned short count;
    float coefficients[64];
} Pose_83022AD8;

typedef struct Blend_83022AD8 {
    Pose_83022AD8 *source;
    char pad04[8];
    float weight;
} Blend_83022AD8;

float __fsqrts(float);
extern void fn_83022530(Blend_83022AD8 *blend, float *dst, float *src, float base, float step);

void fn_83022AD8(Blend_83022AD8 *blend, const Pose_83022AD8 *pose)
{
    unsigned int bits;
    unsigned int n;
    unsigned int i;
    const float *c;
    float *dst;
    float a;
    float b;
    float s0;
    float s1;

    bits = pose->mask;
    n = 0;
    while (bits != 0) {
        n++;
        bits &= bits - 1;
    }
    i = 0;
    do {
        c = pose->coefficients + i * 16;
        dst = pose->data + pose->count * i;
        a = __fsqrts((c[10] * c[10] + c[11] * c[11]) * 0.5f + c[8] * c[8]);
        b = __fsqrts((c[10] * c[10] + c[12] * c[12]) * 0.5f + c[9] * c[9]);
        s0 = __fsqrts((c[18] * c[18] + c[19] * c[19]) * 0.5f + c[16] * c[16]);
        s1 = __fsqrts((c[18] * c[18] + c[20] * c[20]) * 0.5f + c[17] * c[17]);
        fn_83022530(blend, dst, blend->source->data, s0, (a - s0) * blend->weight);
        fn_83022530(blend, dst, blend->source->data + blend->source->count, s1, (b - s1) * blend->weight);
        i++;
    } while (i < n);
}
