typedef union Type_82998500 {
    unsigned int raw;

    struct {
        unsigned int op : 12;
        unsigned int width : 20;
    } parts;
} Type_82998500;

typedef struct Desc_82998500 {
    Type_82998500 type;      /* 0x00 */
    unsigned int valueCount; /* 0x04 */
    unsigned int *values;    /* 0x08 */
    unsigned int keyCount;   /* 0x0c */
    unsigned int *keys;      /* 0x10 */
    char pad14[0x28];
    void *loc; /* 0x3c */
} Desc_82998500;

typedef struct Template_82998500 {
    int pad00;
    unsigned int flags; /* 0x04 */
} Template_82998500;

typedef struct Obj_82998500 {
    int pad00;
    unsigned int reg; /* 0x04 */
    int pad08;
    unsigned int id;    /* 0x0c */
    unsigned int usage; /* 0x10 */
} Obj_82998500;

typedef struct Ctx_82998500 Ctx_82998500;

typedef struct CtxVtbl_82998500 {
    void *pad[8];
    int (*check)(Ctx_82998500 *ctx, Desc_82998500 *desc, int flag); /* 0x20 */
} CtxVtbl_82998500;

struct Ctx_82998500 {
    CtxVtbl_82998500 *vt;          /* 0x00 */
    int pad04;                     /* 0x04 */
    unsigned int objectCount;      /* 0x08 */
    int pad0c;                     /* 0x0c */
    Template_82998500 **templates; /* 0x10 */
    Obj_82998500 **objects;        /* 0x14 */
    char pad18[0x34];
    unsigned int startInst; /* 0x4c */
    char pad50[0x28];
    unsigned int constReg; /* 0x78 */
    char pad7c[0x0c];
    unsigned int tempReg; /* 0x88 */
    char pad8c[0x3c];
    unsigned int version; /* 0xc8 */
    char padcc[0x15c];
    unsigned int instCount; /* 0x228 */
    char pad22c[0x08];
    Desc_82998500 **insts; /* 0x234 */
    char pad238[0x218];
    int usedCond; /* 0x450 */
};

extern "C" void *fn_82963998(unsigned int size);
extern "C" Desc_82998500 *fn_829632A0(void *mem);
extern "C" int fn_82963A30(Desc_82998500 *desc, unsigned int type, unsigned int valueCount,
                           unsigned int keyCount, int extra);
extern "C" int fn_829632F0(Desc_82998500 *dst, Desc_82998500 *src);
extern "C" int fn_82963D50(Desc_82998500 *dst, Desc_82998500 *src);
extern "C" int fn_829644B8(Ctx_82998500 *ctx, Desc_82998500 *desc);
extern "C" int fn_82964628(Ctx_82998500 *ctx, unsigned int reg, unsigned int id, unsigned int usage,
                           double val);
extern "C" int fn_82975B00(Ctx_82998500 *ctx, void *loc, int code, const char *fmt, ...);
extern "C" void fn_82BA02A8(Desc_82998500 *desc);
extern "C" void fn_829639F0(Desc_82998500 *desc);

static __forceinline Desc_82998500 *AllocDesc(void)
{
    void *mem = fn_82963998(0x74);
    return mem != 0 ? fn_829632A0(mem) : 0;
}

static __forceinline int IsFlag200(Ctx_82998500 *ctx, unsigned int key)
{
    return (ctx->templates[ctx->objects[key]->reg]->flags & 0x200) != 0;
}

extern "C" int fn_82998500(Ctx_82998500 *ctx)
{
    unsigned int nextTemp = 0;
    unsigned int i;
    unsigned int endInst;
    int hr;
    Ctx_82998500 *c2 = ctx;

    for (i = 0; i < ctx->objectCount; i++) {
        if (ctx->tempReg == c2->objects[i]->reg && c2->objects[i]->id != (unsigned int)-1 &&
            c2->objects[i]->id >= nextTemp) {
            nextTemp = c2->objects[i]->id + 1;
        }
    }

    endInst = ctx->instCount;
    for (i = ctx->startInst; i < endInst; i++) {
        Desc_82998500 *desc = ctx->insts[i];
        unsigned int width;
        Desc_82998500 *copy;

        if (desc == 0 || desc->type.raw == 0) {
            continue;
        }
        width = desc->type.parts.width;
        Desc_82998500 *d0 = desc;
        if ((desc->type.raw & 0xfff00000) == 0x70100000 && IsFlag200(ctx, d0->values[0]) &&
            IsFlag200(ctx, d0->values[width]) && IsFlag200(ctx, d0->values[width * 2])) {
            Desc_82998500 *mov = AllocDesc();
            Type_82998500 movType;
            unsigned int j;

            if (mov == 0) {
                goto oom;
            }
            movType.raw = width;
            movType.parts.op = 0x100;
            hr = fn_82963A30(mov, movType.raw, width, width, 0);
            if (hr < 0) {
                goto done;
            }
            hr = fn_829632F0(mov, desc);
            if (hr < 0) {
                goto done;
            }
            {
                Desc_82998500 *d2 = desc;
                Desc_82998500 *m2 = mov;
                for (j = 0; j < width; j++) {
                    Obj_82998500 *obj = ctx->objects[d0->keys[j]];
                    int newKey;

                    m2->values[j] = desc->values[j];
                    newKey = fn_82964628(ctx, ctx->tempReg, nextTemp, obj->usage, 0.0);
                    mov->keys[j] = (unsigned int)newKey;
                    desc->values[j] = (unsigned int)newKey;
                    if (mov->keys[j] == (unsigned int)-1) {
                        goto oom;
                    }
                }
            }
            nextTemp++;
            if (ctx->instCount >= 512) {
                goto oom;
            }
            hr = fn_829644B8(ctx, mov);
            if (hr < 0) {
                goto done;
            }
            ctx->insts[ctx->instCount] = mov;
            ctx->instCount++;
        }

        if ((desc->type.raw & 0xfff00000) == 0x30000000 && (ctx->version & 0xffff) != 0x104) {
            unsigned int j;
            Desc_82998500 *cnd;
            Desc_82998500 *d4 = desc;

            {
                Desc_82998500 *d3 = desc;
                for (j = 1; j < width; j++) {
                    if (d3->values[0] != d3->values[j]) {
                        fn_82975B00(ctx, desc->loc, 4554,
                                    "unable to emulate vector conditionals in ps_1_%i shader model",
                                    ctx->version & 0xff);
                        hr = (int)0x80004005;
                        goto done;
                    }
                }
            }
            cnd = AllocDesc();
            if (cnd == 0) {
                goto oom;
            }
            hr = fn_829644B8(ctx, cnd);
            if (hr < 0) {
                fn_82BA02A8(cnd);
                fn_829639F0(cnd);
                goto done;
            }
            hr = fn_82963A30(cnd, 0x70300001, 3, 1, 0);
            if (hr < 0) {
                goto done;
            }
            hr = fn_829632F0(cnd, desc);
            if (hr < 0) {
                goto done;
            }
            cnd->values[0] = desc->values[0];
            cnd->values[1] = (unsigned int)fn_82964628(ctx, ctx->constReg, 0, 0, -1.0);
            cnd->values[2] = (unsigned int)fn_82964628(ctx, ctx->constReg, 0, 0, 0.5);
            if (cnd->values[1] == (unsigned int)-1 || cnd->values[2] == (unsigned int)-1) {
                goto oom;
            }
            cnd->keys[0] = (unsigned int)fn_82964628(ctx, ctx->tempReg, nextTemp, 3, 0.0);
            if (cnd->keys[0] == (unsigned int)-1) {
                goto oom;
            }
            for (j = 0; j < width; j++) {
                unsigned int tmp;

                d4->values[j] = cnd->keys[0];
                tmp = desc->values[width + j];
                desc->values[width + j] = desc->values[width * 2 + j];
                desc->values[width * 2 + j] = tmp;
            }
            nextTemp++;
            if (ctx->instCount >= 512) {
                goto oom;
            }
            ctx->insts[ctx->instCount] = cnd;
            ctx->instCount++;
            if (ctx->vt->check(ctx, cnd, 0) != 0) {
                Desc_82998500 *addInst = AllocDesc();

                hr = fn_829644B8(ctx, addInst);
                if (hr < 0) {
                    if (addInst != 0) {
                        fn_82BA02A8(addInst);
                        fn_829639F0(addInst);
                    }
                    goto done;
                }
                if (addInst == 0) {
                    goto oom;
                }
                hr = fn_82963A30(addInst, 0x20400001, 2, 1, 0);
                if (hr < 0) {
                    goto done;
                }
                hr = fn_829632F0(addInst, desc);
                if (hr < 0) {
                    goto done;
                }
                addInst->keys[0] = cnd->keys[0];
                addInst->values[0] = cnd->values[2];
                {
                    int k = fn_82964628(ctx, ctx->tempReg, 0, 3, 0.0);

                    cnd->keys[0] = (unsigned int)k;
                    addInst->values[1] = (unsigned int)k;
                }
                cnd->valueCount = 2;
                cnd->type.raw = 0x20500001;
                if (ctx->instCount >= 512) {
                    goto oom;
                }
                ctx->insts[ctx->instCount] = addInst;
                ctx->instCount++;
            }
            ctx->usedCond = 1;
            {
                Type_82998500 newType;

                newType.raw = width;
                newType.parts.op = 0x70f;
                desc->type.raw = newType.raw;
            }
        }

        copy = AllocDesc();
        if (copy == 0) {
            goto oom;
        }
        hr = fn_82963D50(copy, desc);
        if (hr < 0) {
            goto done;
        }
        if (ctx->instCount >= 512) {
            goto oom;
        }
        hr = fn_829644B8(ctx, copy);
        if (hr < 0) {
            goto done;
        }
        ctx->insts[ctx->instCount] = copy;
        ctx->instCount++;
    }

    for (i = ctx->startInst; i < endInst; i++) {
        ctx->insts[i]->type.raw = 0;
    }
    hr = 0;
done:
    return hr;
oom:
    hr = (int)0x8007000e;
    goto done;
}
