typedef struct Value_82747400 {
    unsigned char type;
    char pad01[3];
    unsigned char boolean;
    char pad05[11];
} Value_82747400;

typedef struct AllocHolder_82747400 {
    char pad0[0x288];
    void *heap;
} AllocHolder_82747400;

typedef struct Context_82747400 {
    char pad0[0x78];
    AllocHolder_82747400 *holder;
} Context_82747400;

typedef struct Call_82747400 {
    void *reserved;
    Value_82747400 *result;
    void *rectangle;
    char pad0C[0xc];
    Context_82747400 *context;
    int count;
} Call_82747400;

typedef struct Rect_82747400 {
    double left;
    double top;
    double right;
    double bottom;
} Rect_82747400;

extern unsigned char fn_82695468(Call_82747400 *call, int type);
extern void fn_826954C0(Call_82747400 *call, const char *name, int line, void *file);
extern Value_82747400 *fn_826957D0(Call_82747400 *call, unsigned int back);
extern void *fn_82696958(Value_82747400 *value, Context_82747400 *context);
extern void fn_827459D8(void *rectangle, Context_82747400 *context, Rect_82747400 *bounds);
extern void fn_82745028(Context_82747400 *context, void *rectangle, Value_82747400 *values);
extern double fn_826972E0(Value_82747400 *value, Context_82747400 *context);
extern void fn_82696330(Value_82747400 *value);
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void *fn_82746C20(void *mem, Context_82747400 *context);
extern void fn_827451A8(void *rectObj, Context_82747400 *context, Rect_82747400 *rect);
extern void fn_82696BC8(Value_82747400 *result, void *rectObj);
extern void fn_826824B0(void *rectObj);

void fn_82747400(Call_82747400 *call)
{
    Rect_82747400 out = {0.0, 0.0, 0.0, 0.0};
    void *rectangle;
    void *other;
    Context_82747400 *context;
    void *mem;
    void *rectObj;

    if (!fn_82695468(call, 17)) {
        fn_826954C0(call, "Rectangle", 0, 0);
        return;
    }

    rectangle = call->rectangle ? (char *)call->rectangle - 16 : 0;
    if (call->count > 0) {
        context = call->context;
        other = fn_82696958(fn_826957D0(call, 0), context);
        if (other) {
            Rect_82747400 bounds = {0.0, 0.0, 0.0, 0.0};
            Value_82747400 values[4];
            double height, width, y, x = 0.0, right, bottom;
            unsigned char intersects;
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
            intersects =
                !(bounds.bottom < y || bottom < bounds.top || right < bounds.left || bounds.right < x);
            if (intersects) {
                out.left = bounds.left > x ? bounds.left : x;
                out.right = bounds.right > right ? right : bounds.right;
                out.top = bounds.top > y ? bounds.top : y;
                out.bottom = bounds.bottom > bottom ? bottom : bounds.bottom;
            }
            if (out.right - out.left == 0.0 || out.bottom - out.top == 0.0) {
                out.left = 0.0;
                out.top = 0.0;
                out.right = 0.0;
                out.bottom = 0.0;
            }
            {
                Value_82747400 *value = values + 4;
                for (i = 3; i >= 0; --i)
                    fn_82696330(--value);
            }
        }
    }
    mem = fn_8267B890(call->context->holder->heap, 0x30, 0);
    rectObj = mem ? fn_82746C20(mem, call->context) : 0;
    fn_827451A8(rectObj, call->context, &out);
    fn_82696BC8(call->result, rectObj);
    if (rectObj) {
        fn_826824B0(rectObj);
    }
}
