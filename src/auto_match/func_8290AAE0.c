typedef struct Range_8290AAE0 {
    double lo;
    double hi;
} Range_8290AAE0;

typedef struct Var_8290AAE0 {
    unsigned int flags;
    unsigned int owner;
    unsigned char pad08[0x18];
    double lo;
    double hi;
} Var_8290AAE0;

typedef struct Program_8290AAE0 {
    unsigned char pad00[0x08];
    unsigned int a;
    unsigned int b;
    unsigned char pad10[0x04];
    Var_8290AAE0 **vars;
    unsigned char pad18[0x5C];
    unsigned int owner;
} Program_8290AAE0;

typedef struct Info_8290AAE0 {
    unsigned char pad00[0x1C];
    unsigned int count;
} Info_8290AAE0;

typedef struct Ctx_8290AAE0 {
    unsigned char pad00[0x04];
    Info_8290AAE0 *info;
    Program_8290AAE0 *program;
    unsigned char pad0C[0x0C];
    unsigned int *map;
    unsigned char pad1C[0x04];
    int target;
    unsigned char pad24[0x28];
    int changed4C;
    int changed50;
    int changed54;
    int done58;
    int restart5C;
    unsigned char pad60[0x48];
    double defaultLo;
    double defaultHi;
} Ctx_8290AAE0;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *p, unsigned int tag);
extern int fn_82902360(Ctx_8290AAE0 *ctx, int index, Range_8290AAE0 *range);
extern int fn_82902688(Ctx_8290AAE0 *ctx, int index, Range_8290AAE0 *range);
extern void fn_82904138(Ctx_8290AAE0 *ctx, unsigned int a, unsigned int b, unsigned int *map);
extern void fn_82904258(Ctx_8290AAE0 *ctx, int where, int code, const char *fmt, ...);
extern int fn_82904370(Ctx_8290AAE0 *ctx, void *block, unsigned int kind, unsigned int *first, int *last, int *out,
                       int count);
extern int fn_829083F0(Ctx_8290AAE0 *ctx, int at, unsigned int iteration, int *first, int *last);
extern int fn_829088E0(Ctx_8290AAE0 *ctx, void *block, int target, void *other, int a, int b);
extern int fn_82913308(Ctx_8290AAE0 *ctx, void *block, int flags);
extern int fn_82914750(Ctx_8290AAE0 *ctx, void *block, int *out, int flags);
extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_8290AAE0(Ctx_8290AAE0 *ctx, int where, void *prologue, void *body, void *epilogue, unsigned int *outMap)
{
    int savedDone = ctx->done58;
    int savedRestart = ctx->restart5C;
    unsigned int *savedMap = ctx->map;
    unsigned int count = ctx->info->count;
    unsigned int size = count * 4;
    unsigned int *map = 0;
    unsigned int *map2 = 0;
    unsigned int *spare = 0;
    Range_8290AAE0 *ranges = 0;
    Range_8290AAE0 *ranges2 = 0;
    unsigned int *masks = 0;
    unsigned int *masks2 = 0;
    unsigned int i;
    unsigned int mask;
    double lo;
    double hi;
    unsigned int iteration;
    int hr;
    int changed;
    int check;
    int at;
    int first;
    int last;
    int target;
    int target2;
    double k;
    double rlo;
    double rhi;
    Range_8290AAE0 range;
    Range_8290AAE0 r;

    if ((map = (unsigned int *)fn_8265C940(size, 0x24810000)) == 0
        || (map2 = (unsigned int *)fn_8265C940(size, 0x24810000)) == 0
        || (ranges = (Range_8290AAE0 *)fn_8265C940(count * 16, 0x24810000)) == 0
        || (ranges2 = (Range_8290AAE0 *)fn_8265C940(count * 16, 0x24810000)) == 0
        || (masks = (unsigned int *)fn_8265C940(size, 0x24810000)) == 0
        || (masks2 = (unsigned int *)fn_8265C940(size, 0x24810000)) == 0
        || (spare = (unsigned int *)fn_8265C940(size, 0x24810000)) == 0) {
        hr = 0x8007000e;
        goto done;
    }

    ctx->restart5C = 0;
    if (prologue != 0) {
        hr = fn_82913308(ctx, prologue, 0);
        if (hr < 0)
            goto done;
        if (ctx->restart5C != 0)
            savedRestart = 1;
        if (ctx->changed50 != 0 || ctx->changed54 != 0)
            goto ok;
    }

    memcpy(map, ctx->map, size);
    memcpy(outMap, ctx->map, size);
    for (i = 0; i < count; i++) {
        if (ctx->map[i] == -1 || fn_82902688(ctx, ctx->map[i], &ranges[i]) < 0) {
            ranges[i].lo = ctx->defaultLo;
            ranges[i].hi = ctx->defaultHi;
        }
        if (ctx->map[i] == -1 || ctx->program->owner == ctx->program->vars[ctx->map[i]]->owner)
            mask = 0x1f;
        else
            mask = ctx->program->vars[ctx->map[i]]->flags & 0x1f;
        masks[i] = mask;
    }

    target2 = ctx->target;
    changed = 0;
    first = -1;
    check = 1;
    iteration = 0;
    last = -1;
    target = target2;
    k = 0.0;
    do {
        unsigned int a = ctx->program->a;
        unsigned int b = ctx->program->b;
        memcpy(map2, map, size);
        memcpy(ranges2, ranges, count * 16);
        memcpy(masks2, masks, size);
        at = -1;
        if (body != 0) {
            ctx->map = map;
            ctx->changed50 = 0;
            at = -1;
            ctx->changed54 = 0;
            hr = fn_82914750(ctx, body, &at, 0);
            if (hr < 0)
                goto done;
            hr = fn_82904370(ctx, body, 0x20500001, &target2, &target2, &at, 0x17);
            if (hr < 0)
                goto done;
            ctx->map = outMap;
            ctx->changed50 = 0;
            ctx->changed54 = 0;
            at = -1;
            hr = fn_82914750(ctx, body, &at, 0);
            if (hr < 0)
                goto done;
            hr = fn_82904370(ctx, body, 0x20500001, &target, &target, &at, 0x17);
            if (hr < 0)
                goto done;
            if (ctx->done58 == 0 && (ctx->changed50 != 0 || ctx->changed54 != 0))
                break;
            ctx->changed50 = 0;
            ctx->changed54 = 0;
        }

        if (fn_82902360(ctx, target, &range) < 0) {
            lo = ctx->defaultHi;
            hi = ctx->defaultLo;
            range.lo = lo;
            range.hi = hi;
        } else {
            hi = range.hi;
            lo = range.lo;
        }
        if (lo > k || hi < k)
            changed = 1;

        for (i = 0; i < count; i++) {
            if (outMap[i] != -1) {
                if (fn_82902360(ctx, outMap[i], &r) < 0) {
                    rlo = ctx->defaultLo;
                    rhi = ctx->defaultHi;
                    r.lo = rlo;
                    r.hi = rhi;
                } else {
                    rhi = r.hi;
                    rlo = r.lo;
                }
                if (changed) {
                    ranges[i] = r;
                    masks[i] = ctx->program->vars[outMap[i]]->flags & 0x1f;
                } else {
                    if (ranges[i].lo > rlo)
                        ranges[i].lo = rlo;
                    if (ranges[i].hi < rhi)
                        ranges[i].hi = rhi;
                    masks[i] = ctx->program->vars[outMap[i]]->flags & masks[i];
                }
            }
        }

        if (lo == k && hi == k)
            break;
        if (lo <= k && hi >= k)
            ctx->done58 = 1;

        if (check) {
            if (changed || fn_829083F0(ctx, at, iteration, &first, &last) == 0)
                check = 0;
            else
                check = 1;
        }

        for (i = 0; i < count; i++) {
            if (map[i] != outMap[i] && map[i] != -1) {
                Var_8290AAE0 *dst = ctx->program->vars[map[i]];
                Var_8290AAE0 *src = ctx->program->vars[outMap[i]];
                dst->flags = dst->flags & ~0x19f;
                dst->flags = (src->flags & 0x19f) | dst->flags;
                dst->lo = src->lo;
                dst->hi = src->hi;
            }
        }

        if (epilogue != 0) {
            ctx->map = map;
            ctx->changed50 = 0;
            ctx->changed54 = 0;
            hr = fn_829088E0(ctx, body, target, epilogue, 0, 0);
            if (hr < 0)
                goto done;
            ctx->map = outMap;
            ctx->changed50 = 0;
            ctx->changed54 = 0;
            hr = fn_82913308(ctx, epilogue, 0);
            if (hr < 0)
                goto done;
            if (ctx->done58 == 0 && (ctx->changed50 != 0 || ctx->changed54 != 0))
                break;
            ctx->changed50 = 0;
            ctx->changed54 = 0;
        }

        if (ctx->restart5C != 0) {
            unsigned int *tmpMap = map;
            Range_8290AAE0 *tmpRanges = ranges;
            unsigned int *tmpMasks = masks;
            map = map2;
            map2 = tmpMap;
            ranges = ranges2;
            ranges2 = tmpRanges;
            masks = masks2;
            masks2 = tmpMasks;
            fn_82904138(ctx, a, b, map);
            ctx->changed4C = 0;
            ctx->changed50 = 0;
            ctx->changed54 = 0;
            if (iteration == 0)
                savedRestart = 1;
            break;
        }
        iteration++;
    } while (iteration < 0x400);

    if (iteration == 0x400) {
        fn_82904258(ctx, where, 0xdb7, "loop does not appear to terminate in a timely manner (%d iterations)", 0x400);
        goto fail;
    }
    for (i = 0; i < count; i++) {
        if (map[i] != -1) {
            Var_8290AAE0 *v = ctx->program->vars[map[i]];
            v->lo = ranges[i].lo;
            v->hi = ranges[i].hi;
            v->flags = masks[i] & ~0x180;
            if (v->lo == v->hi)
                v->flags |= 0x80;
            else
                v->flags |= 0x100;
        }
    }
    ctx->map = savedMap;
    memcpy(savedMap, map, size);
    if (iteration != 0 && check && ctx->changed50 == 0 && ctx->changed54 == 0
        && fn_82904370(ctx, body, 0x10000001, &ctx->map[first], &last, 0, 0) < 0) {
fail:
        hr = 0x80004005;
        goto done;
    }
ok:
    hr = 0;
done:
    ctx->map = savedMap;
    fn_8265C990(map, 0x24810000);
    fn_8265C990(map2, 0x24810000);
    fn_8265C990(spare, 0x24810000);
    fn_8265C990(ranges, 0x24810000);
    fn_8265C990(ranges2, 0x24810000);
    fn_8265C990(masks, 0x24810000);
    fn_8265C990(masks2, 0x24810000);
    ctx->done58 = savedDone;
    ctx->restart5C = savedRestart;
    return hr;
}
