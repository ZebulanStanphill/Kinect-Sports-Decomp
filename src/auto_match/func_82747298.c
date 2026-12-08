typedef struct Rect_82747298 { double x0, y0, x1, y1; } Rect_82747298;
typedef struct Iface_82747298 Iface_82747298;
typedef struct IfaceVt_82747298 { void *f0, *f4; int (*GetType)(Iface_82747298 *); } IfaceVt_82747298;
struct Iface_82747298 { IfaceVt_82747298 *vt; };
typedef struct Value_82747298 { char pad[8]; unsigned int flags; char padc[4]; Iface_82747298 iface; } Value_82747298;
typedef struct Result_82747298 { unsigned char type; char pad[3]; unsigned char value; } Result_82747298;
typedef struct Ctx_82747298 {
    int f0;
    Result_82747298 *result;
    unsigned int f8;
    char padc[0xc];
    int f18;
    int count;
} Ctx_82747298;

extern double lbl_82005710;
extern unsigned char fn_82695468(Ctx_82747298 *ctx, int type);
extern void fn_826954C0(Ctx_82747298 *ctx, const char *name, int a, int b);
extern int fn_826957D0(Ctx_82747298 *ctx, int a);
extern void fn_826959C8(Result_82747298 *r);
extern Value_82747298 *fn_82696958(int a, int b);
extern void fn_827459D8(void *o, int b, Rect_82747298 *out);
extern void fn_826824B0(Value_82747298 *v);

void fn_82747298(Ctx_82747298 *ctx)
{
    Result_82747298 *r;
    Value_82747298 *v;
    void *self;
    unsigned char eq = 0;
    Rect_82747298 a, b;
    double z;

    if (0 < ctx->count) {
        int key = ctx->f18;
        v = fn_82696958(fn_826957D0(ctx, 0), key);
        if (v != 0 && v->iface.vt->GetType(&v->iface) == 0x11) {
            if (fn_82695468(ctx, 0x11) == 0) {
                fn_826954C0(ctx, "Rectangle", 0, 0);
                return;
            }
            self = ctx->f8 != 0 ? (void *)(ctx->f8 - 16) : 0;
            z = lbl_82005710;
            v->flags = (v->flags + 1) & 0x8fffffff;
            a.x0 = z; a.y0 = z; a.x1 = z; a.y1 = z; b.x0 = z; b.y0 = z; b.x1 = z; b.y1 = z;
            fn_827459D8(self, ctx->f18, &a);
            fn_827459D8(v, ctx->f18, &b);
            eq = (a.x0 == b.x0 && a.x1 == b.x1 && a.y0 == b.y0 && a.y1 == b.y1);
            fn_826824B0(v);
        }
    }
    r = ctx->result;
    fn_826959C8(r);
    r->value = eq;
    r->type = 2;
}
