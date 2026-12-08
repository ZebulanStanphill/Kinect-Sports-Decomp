typedef struct Pair_82FF29A8 {
    float base;
    float range;
} Pair_82FF29A8;

typedef struct Result_82FF29A8 {
    float value;
    Pair_82FF29A8 pair;
} Result_82FF29A8;

typedef struct Ctx_82FF29A8 {
    char pad0[8];
    char sub8[4];
    char subc[0x48];
    float scale;          /* 0x54 */
} Ctx_82FF29A8;

extern Pair_82FF29A8 *fn_830050A8(Pair_82FF29A8 *out, void *node, Ctx_82FF29A8 *ctx);
extern unsigned char fn_83002AE0(void *node, float *out);
extern float fn_82FF2658(void *p);

Result_82FF29A8 *fn_82FF29A8(Result_82FF29A8 *out, void *node, Ctx_82FF29A8 *ctx, float *dist)
{
    Pair_82FF29A8 tmp;
    Pair_82FF29A8 *r;
    float v;
    float d;
    float range;
    float dv;

    *dist = 0.0f;
    r = fn_830050A8(&tmp, node, ctx);
    {
        Pair_82FF29A8 a = *r;
        Pair_82FF29A8 b = *r;
        tmp = a;
        out->value = tmp.base;
        out->pair = b;
    }
    if (fn_83002AE0(node, dist)) {
        *dist = ctx->scale * *dist;
        if (out->pair.range != 0.0f) {
            d = fn_82FF2658(ctx->sub8 ? ctx->subc : 0);
            dv = *dist;
            range = out->pair.range;
            if (d < dv) {
                v = range / dv * d + out->pair.base;
            } else {
                v = out->pair.base + range;
            }
            v = v >= 0.0f ? v : 0.0f;
            if (v > 100.0f) {
                v = 100.0f;
            }
            out->value = v;
        }
    }
    return out;
}
