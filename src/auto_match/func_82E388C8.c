typedef struct Obj_82E388C8 {
    int pad0[0x48 / 4];
    int state;              /* 0x48 */
    int pad4c[(0x334 - 0x4C) / 4];
    int f334;               /* 0x334 */
} Obj_82E388C8;

typedef struct Ctx_82E388C8 {
    Obj_82E388C8 *obj;      /* 0x0 */
    int pad[0x42CF];
    void *cb0;              /* 0x10B40 */
    void *cb1;              /* 0x10B44 */
} Ctx_82E388C8;

extern void fn_82C2B590(Ctx_82E388C8 *ctx);
extern Obj_82E388C8 *fn_82C2D110(void);
extern int fn_82E32F68(Ctx_82E388C8 *ctx);
extern int fn_82E33270(Ctx_82E388C8 *ctx);
extern int fn_82E345A8(Ctx_82E388C8 *ctx);
extern int fn_82E348F8(Ctx_82E388C8 *ctx);
extern int fn_82E34D90(int *a, int b, int *c, unsigned __int64 *out);
extern int fn_82E34E58(Ctx_82E388C8 *ctx, int *a, int b, int *c, unsigned __int64 *v, int d);
extern void fn_82E36248(Ctx_82E388C8 *ctx);
extern int fn_82E36D28(Ctx_82E388C8 *ctx, int *a, int b, int *c, unsigned __int64 *v, int d);
extern int fn_82E371E8(Ctx_82E388C8 *ctx, int a, int b, int c);
extern int fn_82E37E98(void);
extern void fn_82E67C80(void);
extern void fn_82E68100(void);
extern int fn_82E6DA00(Ctx_82E388C8 *ctx, int a, int b);

int fn_82E388C8(Ctx_82E388C8 *ctx, int *desc, int arg3, int *params,
                unsigned __int64 *pval, int arg6)
{
    int hr;
    Obj_82E388C8 *o;
    unsigned __int64 val;

    if (pval != 0) {
        val = *pval;
    } else {
        hr = fn_82E34D90(desc, arg3, params, &val);
        if (hr < 0)
            goto done;
    }
    hr = fn_82E34E58(ctx, desc, arg3, params, &val, arg6);
    if (hr < 0)
        goto done;
    hr = fn_82E32F68(ctx);
    if (hr < 0)
        goto done;
    o = fn_82C2D110();
    ctx->obj = o;
    if (o == 0) {
        fn_82C2B590(ctx);
        hr = (int)0x8007000E;
    } else {
        o->f334 = params[0x34 / 4];
        if (o->state != 3) {
            hr = fn_82E36D28(ctx, desc, arg3, params, &val, arg6);
            if (hr < 0)
                goto done;
            hr = fn_82E371E8(ctx, desc[0x54 / 4], desc[0xC / 4], desc[0x28 / 4]);
            if (hr < 0)
                goto done;
            if (desc[0x64 / 4] != 0) {
                hr = fn_82E6DA00(ctx, desc[0x64 / 4], desc[0x68 / 4]);
                if (hr < 0)
                    goto done;
            }
            hr = fn_82E348F8(ctx);
            if (hr < 0)
                goto done;
            hr = fn_82E33270(ctx);
            if (hr < 0)
                goto done;
            hr = fn_82E345A8(ctx);
            if (hr < 0)
                goto done;
            fn_82E36248(ctx);
            hr = fn_82E37E98();
            if (hr < 0)
                goto done;
            ctx->cb0 = (void *)fn_82E68100;
            ctx->cb1 = (void *)fn_82E67C80;
        }
    }
done:
    return hr;
}
