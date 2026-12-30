extern int strcmp(const char *a, const char *b);
#pragma intrinsic(strcmp)

typedef struct StrNode_826CB6E8 {
    const char *data;      /* 0x00 */
    unsigned int hash;     /* 0x04 */
    unsigned int refCount; /* 0x08 */
} StrNode_826CB6E8;

typedef struct Str_826CB6E8 {
    StrNode_826CB6E8 *node;
} Str_826CB6E8;

typedef struct FnCall_826CB6E8 {
    char pad00[0x18];
    void *env; /* 0x18 */
    int nArgs; /* 0x1c */
} FnCall_826CB6E8;

extern void *fn_826C59F8(FnCall_826CB6E8 *fn);
extern void *fn_826957D0(FnCall_826CB6E8 *fn, int index);
extern double fn_826972E0(void *val, void *env);
extern unsigned int fn_82697700(void *val, void *env);
extern int fn_82695608(void *val, void *env);
extern Str_826CB6E8 *fn_82696D38(Str_826CB6E8 *out, void *val, void *env, int precision, int flags);
extern void fn_826944C8(StrNode_826CB6E8 *node);
extern void fn_826CA988(void *sprite);
extern void fn_826CAA28(void *sprite, float thickness, unsigned int rgba, int pixelHinting,
                        unsigned int scaleMode, unsigned int caps, unsigned int joints, float miterLimit);

extern double __fsel(double, double, double);

static __forceinline void ReleaseStr(StrNode_826CB6E8 *node)
{
    if (--node->refCount == 0) {
        fn_826944C8(node);
    }
}

void fn_826CB6E8(FnCall_826CB6E8 *fn)
{
    void *sprite = fn_826C59F8(fn);

    if (sprite != 0) {
        if (fn->nArgs > 0) {
            Str_826CB6E8 str;
            Str_826CB6E8 tmp;
            Str_826CB6E8 tmp2;
            float thickness = (float)fn_826972E0(fn_826957D0(fn, 0), fn->env);
            unsigned int rgba = 0xff000000u;
            int pixelHinting = 0;
            unsigned int scaleMode = 0;
            unsigned int caps = 0;
            unsigned int joints = 0;
            float miterLimit = 3.0f;

            if (fn->nArgs > 1) {
                rgba = fn_82697700(fn_826957D0(fn, 1), fn->env) | 0xff000000u;
                if (fn->nArgs > 2) {
                    float a = (float)fn_826972E0(fn_826957D0(fn, 2), fn->env) * 2.55f;
                    unsigned int rgb = rgba & 0x00ffffffu;
                    unsigned int alpha;

                    if (a >= 255.0f) {
                        a = 255.0f;
                    }
                    a = (float)__fsel(a, a, 0.0f);
                    alpha = (unsigned int)a;
                    rgba = (alpha << 24) | rgb;
                    if (fn->nArgs > 3) {
                        pixelHinting = fn_82695608(fn_826957D0(fn, 3), fn->env);
                        if (fn->nArgs > 4) {
                            void *env = fn->env;
                            void *arg = fn_826957D0(fn, 4);
                            const char *s;

                            fn_82696D38(&str, arg, env, -1, 0);
                            s = str.node->data;
                            if (strcmp(s, "none") == 0) {
                                scaleMode = 6;
                            } else if (strcmp(s, "vertical") == 0) {
                                scaleMode = 4;
                            } else if (strcmp(s, "horizontal") == 0) {
                                scaleMode = 2;
                            }
                            if (fn->nArgs > 5) {
                                StrNode_826CB6E8 *n;

                                env = fn->env;
                                arg = fn_826957D0(fn, 5);
                                fn_82696D38(&tmp, arg, env, -1, 0);
                                n = tmp.node;
                                n->refCount++;
                                ReleaseStr(str.node);
                                str.node = n;
                                ReleaseStr(tmp.node);
                                s = str.node->data;
                                if (strcmp(s, "none") == 0) {
                                    caps = 0x40;
                                } else if (strcmp(s, "square") == 0) {
                                    caps = 0x80;
                                }
                                if (fn->nArgs > 6) {
                                    StrNode_826CB6E8 *n2;

                                    env = fn->env;
                                    arg = fn_826957D0(fn, 6);
                                    fn_82696D38(&tmp2, arg, env, -1, 0);
                                    n2 = tmp2.node;
                                    n2->refCount++;
                                    ReleaseStr(str.node);
                                    str.node = n2;
                                    ReleaseStr(tmp2.node);
                                    s = str.node->data;
                                    if (strcmp(s, "miter") == 0) {
                                        joints = 0x20;
                                    } else if (strcmp(s, "bevel") == 0) {
                                        joints = 0x10;
                                    }
                                    if (fn->nArgs > 7) {
                                        miterLimit = (float)fn_826972E0(fn_826957D0(fn, 7), fn->env);
                                        if (miterLimit < 1.0f) {
                                            miterLimit = 1.0f;
                                        }
                                        if (miterLimit > 255.0f) {
                                            miterLimit = 255.0f;
                                        }
                                    }
                                }
                            }
                            ReleaseStr(str.node);
                        }
                    }
                }
            }
            fn_826CAA28(sprite, thickness, rgba, pixelHinting, scaleMode, caps, joints, miterLimit);
        } else {
            fn_826CA988(sprite);
        }
    }
}
