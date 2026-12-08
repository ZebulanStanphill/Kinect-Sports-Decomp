typedef struct Value_82745C98 {
    unsigned char type;
    char pad[15];
} Value_82745C98;

typedef struct Point_82745C98 {
    double x;
    double y;
} Point_82745C98;

typedef struct Call_82745C98 {
    char pad0[4];
    unsigned char *result;
    char *self;
    char pad1[12];
    void *env;
    int argc;
} Call_82745C98;

extern unsigned char fn_82695468(Call_82745C98 *call, int type);
extern void fn_826954C0(Call_82745C98 *call, const char *name, int a, int b);
extern void *fn_826957D0(Call_82745C98 *call, unsigned int index);
extern void fn_826959C8(unsigned char *value);
extern void fn_82696330(Value_82745C98 *value);
extern char *fn_82696958(void *value, void *env);
extern void fn_82743730(void *env, char *object, Value_82745C98 *values);
extern void fn_82743CD8(char *object, void *env, Point_82745C98 *point);
extern void fn_827459D8(char *rectangle, void *env, Point_82745C98 *bounds);
extern const double lbl_82005710;

void fn_82745C98(Call_82745C98 *call)
{
    Point_82745C98 point;
    Point_82745C98 bounds[2];
    Value_82745C98 values[2];
    void *env;
    char *object;
    char *rectangle;
    int i;
    unsigned char included;
    unsigned char *result;
    Value_82745C98 *value;

    if (call->argc <= 0)
        return;
    env = call->env;
    object = fn_82696958(fn_826957D0(call, 0), env);
    if (!object)
        return;
    if (!fn_82695468(call, 0x11)) {
        fn_826954C0(call, "Rectangle", 0, 0);
        return;
    }
    rectangle = call->self ? call->self - 0x10 : 0;
    bounds[0].x = lbl_82005710;
    bounds[0].y = lbl_82005710;
    bounds[1].x = lbl_82005710;
    bounds[1].y = lbl_82005710;
    for (i = 0; i < 2; ++i)
        values[i].type = 0;
    fn_827459D8(rectangle, call->env, bounds);
    fn_82743730(call->env, object, values);
    if ((*(int (***)(void *))(object + 0x10))[2](object + 0x10) != 16) {
        unsigned char first = values[0].type == 0 || values[0].type == 10;
        if (first || (unsigned char)(values[1].type == 0 || values[1].type == 10)) {
            value = values + 2;
            for (i = 1; i >= 0; --i)
                fn_82696330(--value);
            return;
        }
    }

    fn_82743CD8(object, call->env, &point);
    if (bounds[1].x == point.x)
        point.x += 1.0;
    if (point.y == bounds[1].y)
        point.y += 1.0;
    included =
        point.x <= bounds[1].x && point.x >= bounds[0].x && point.y <= bounds[1].y && point.y >= bounds[0].y;
    result = call->result;
    fn_826959C8(result);
    value = values + 2;
    result[4] = included;

    result[0] = 2;
    for (i = 1; i >= 0; --i)
        fn_82696330(--value);
}
