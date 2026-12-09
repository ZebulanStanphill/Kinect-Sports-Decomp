typedef struct Value_827463A0 {
    unsigned char type;
    char pad01[3];
    unsigned char boolean;
    char pad05[11];
} Value_827463A0;

typedef struct Call_827463A0 {
    void *reserved;
    Value_827463A0 *result;
    void *rectangle;
    char pad0C[0xc];
    void *context;
    int count;
} Call_827463A0;

typedef struct Rect_827463A0 {
    double left;
    double top;
    double right;
    double bottom;
} Rect_827463A0;

extern unsigned char fn_82695468(Call_827463A0 *call, int type);
extern void fn_826954C0(Call_827463A0 *call, const char *name, int line, void *file);
extern Value_827463A0 *fn_826957D0(Call_827463A0 *call, unsigned int back);
extern void *fn_82696958(Value_827463A0 *value, void *context);
extern void fn_827459D8(void *rectangle, void *context, Rect_827463A0 *bounds);
extern void fn_82745028(void *context, void *rectangle, Value_827463A0 *values);
extern double fn_826972E0(Value_827463A0 *value, void *context);
extern void fn_82696330(Value_827463A0 *value);
extern void fn_826959C8(Value_827463A0 *value);

void fn_827463A0(Call_827463A0 *call)
{
    unsigned char overlap;
    void *rectangle;
    void *other;
    void *context;
    Value_827463A0 *result;

    if (!fn_82695468(call, 17)) {
        fn_826954C0(call, "Rectangle", 0, 0);
        return;
    }

    overlap = 0;
    rectangle = call->rectangle ? (char *)call->rectangle - 16 : 0;
    if (call->count > 0) {
        context = call->context;
        other = fn_82696958(fn_826957D0(call, 0), context);
        if (other) {
            Rect_827463A0 bounds = {0.0, 0.0, 0.0, 0.0};
            Value_827463A0 values[4];
            double height, width, y, x = 0.0, right, bottom;
            double leftEdge;
            double topEdge;
            double rightEdge;
            double bottomEdge;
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
            leftEdge = 0.0;
            topEdge = 0.0;
            rightEdge = 0.0;
            bottomEdge = 0.0;
            intersects =
                !(bounds.bottom < y || bottom < bounds.top || right < bounds.left || bounds.right < x);
            if (intersects) {
                leftEdge = bounds.left > x ? bounds.left : x;
                rightEdge = bounds.right > right ? right : bounds.right;
                topEdge = bounds.top > y ? bounds.top : y;
                bottomEdge = bounds.bottom > bottom ? bottom : bounds.bottom;
            }
            overlap = 1;
            if (rightEdge - leftEdge == 0.0 || bottomEdge - topEdge == 0.0)
                overlap = 0;
            {
                Value_827463A0 *value = values + 4;
                for (i = 3; i >= 0; --i)
                    fn_82696330(--value);
            }
        }
    }
    result = call->result;
    fn_826959C8(result);
    result->boolean = overlap;
    result->type = 2;
}
