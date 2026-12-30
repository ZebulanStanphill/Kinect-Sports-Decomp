typedef struct Value_82747690 {
    unsigned char type;
    char pad01[3];
    unsigned char boolean;
    char pad05[11];
} Value_82747690;

typedef struct AllocHolder_82747690 {
    char pad0[0x288];
    void *heap;
} AllocHolder_82747690;

typedef struct Context_82747690 {
    char pad0[0x78];
    AllocHolder_82747690 *holder;
} Context_82747690;

typedef struct Call_82747690 {
    void *reserved;
    Value_82747690 *result;
    void *rectangle;
    char pad0C[0x0C];
    Context_82747690 *context;
    int count;
} Call_82747690;

typedef struct Rect_82747690 {
    double left;
    double top;
    double right;
    double bottom;
} Rect_82747690;

typedef union DoubleBits_82747690 {
    double d;
    unsigned __int64 u;
} DoubleBits_82747690;

extern unsigned char fn_82695468(Call_82747690 *call, int type);
extern void fn_826954C0(Call_82747690 *call, const char *name, int line, void *file);
extern Value_82747690 *fn_826957D0(Call_82747690 *call, unsigned int back);
extern void *fn_82696958(Value_82747690 *value, Context_82747690 *context);
extern void fn_827459D8(void *rectangle, Context_82747690 *context, Rect_82747690 *bounds);
extern void fn_82745028(Context_82747690 *context, void *rectangle, Value_82747690 *values);
extern double fn_826972E0(Value_82747690 *value, Context_82747690 *context);
extern void fn_82696330(Value_82747690 *value);
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void *fn_82746C20(void *mem, Context_82747690 *context);
extern void fn_827451A8(void *rectObj, Context_82747690 *context, Rect_82747690 *rect);
extern void fn_82745128(void *rectObj, void *stringContext, Value_82747690 *values);
extern void fn_82696BC8(Value_82747690 *result, void *rectObj);
extern void fn_826824B0(void *rectObj);
extern double fn_826BC950(void);
extern Value_82747690 lbl_831F1308[];

static __forceinline unsigned char IsNaN_82747690(double v)
{
    DoubleBits_82747690 bits;
    bits.d = v;
    return (unsigned char)(((bits.u & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL) &&
                           ((bits.u & 0x000FFFFFFFFFFFFFULL) != 0));
}

static __forceinline void InitRect_82747690(Rect_82747690 *r, double left, double top, double right,
                                            double bottom)
{
    r->left = left;
    r->top = top;
    r->right = right;
    r->bottom = bottom;
}

void fn_82747690(Call_82747690 *call)
{
    void *rectangle;
    void *mem;
    void *rectObj;

    if (!fn_82695468(call, 17)) {
        fn_826954C0(call, "Rectangle", 0, 0);
        return;
    }

    rectangle = call->rectangle ? (char *)call->rectangle - 16 : 0;
    mem = fn_8267B890(call->context->holder->heap, 0x30, 0);
    rectObj = mem ? fn_82746C20(mem, call->context) : 0;
    fn_82696BC8(call->result, rectObj);

    if (call->count > 0) {
        Rect_82747690 out;
        Context_82747690 *context;
        void *other;

        InitRect_82747690(&out, fn_826BC950(), fn_826BC950(), fn_826BC950(), fn_826BC950());
        context = call->context;
        other = fn_82696958(fn_826957D0(call, 0), context);
        if (other) {
            Rect_82747690 bounds = {0.0, 0.0, 0.0, 0.0};
            Value_82747690 values[4];
            double height, width, y, x = 0.0, right, bottom;
            int i;

            for (i = 0; i < 4; ++i)
                values[i].type = 0;
            fn_827459D8(rectangle, call->context, &bounds);
            fn_82745028(call->context, other, values);
            height = fn_826972E0(&values[3], call->context);
            width = fn_826972E0(&values[2], call->context);
            y = fn_826972E0(&values[1], call->context);
            x = fn_826972E0(&values[0], call->context);
            bottom = y + height;
            right = width + x;

            out.left = bounds.left > x ? x : bounds.left;
            out.right = bounds.right > right ? bounds.right : right;
            out.top = bounds.top > y ? y : bounds.top;
            out.bottom = bounds.bottom > bottom ? bounds.bottom : bottom;

            if (IsNaN_82747690(fn_826972E0(&values[0], call->context))) {
                out.left = fn_826BC950();
            }
            if (IsNaN_82747690(fn_826972E0(&values[1], call->context))) {
                out.top = fn_826BC950();
            }
            {
                Value_82747690 *value = values + 4;
                for (i = 3; i >= 0; --i)
                    fn_82696330(--value);
            }
        }
        fn_827451A8(rectObj, call->context, &out);
    } else {
        fn_82745128(rectObj, &call->context->holder, lbl_831F1308);
    }

    if (rectObj) {
        fn_826824B0(rectObj);
    }
}
