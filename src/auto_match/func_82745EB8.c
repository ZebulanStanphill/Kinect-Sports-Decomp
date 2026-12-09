typedef struct Value_82745EB8 {
    unsigned char type; /* 0x0 */
    char pad1[0xf];
} Value_82745EB8;

typedef struct Bounds_82745EB8 {
    double left;   /* 0x00 */
    double top;    /* 0x08 */
    double right;  /* 0x10 */
    double bottom; /* 0x18 */
} Bounds_82745EB8;

typedef struct Env_82745EB8 Env_82745EB8;

typedef struct FnCall_82745EB8 {
    int pad0;
    unsigned char *result; /* 0x04 */
    char *thisPtr;         /* 0x08 */
    char pad0C[0xc];
    Env_82745EB8 *env; /* 0x18 */
    int argCount;      /* 0x1c */
} FnCall_82745EB8;

extern unsigned char fn_82695468(FnCall_82745EB8 *fn, int kind);
extern void fn_826954C0(FnCall_82745EB8 *fn, const char *name, int a, int b);
extern void *fn_826957D0(FnCall_82745EB8 *fn, int index);
extern void *fn_82696958(void *value, Env_82745EB8 *env);
extern void fn_827459D8(char *rectangle, Env_82745EB8 *env, Bounds_82745EB8 *bounds);
extern void fn_82745028(Env_82745EB8 *env, void *object, Value_82745EB8 *properties);
extern double fn_826972E0(Value_82745EB8 *value, Env_82745EB8 *env);
extern void fn_826959C8(unsigned char *value);
extern void fn_82696330(Value_82745EB8 *value);

static __forceinline unsigned char IsUndefined(const Value_82745EB8 *value)
{
    return value->type == 0 || value->type == 10;
}

void fn_82745EB8(FnCall_82745EB8 *fn)
{
    void *object;
    char *rectangle;
    Bounds_82745EB8 bounds;
    Value_82745EB8 properties[4];
    unsigned char contains;
    unsigned char *result;
    Value_82745EB8 *value;
    double x = 0.0;
    double y;
    double width;
    double height;
    int i;

    if (fn->argCount <= 0) {
        return;
    }
    object = fn_82696958(fn_826957D0(fn, 0), fn->env);
    if (object == 0) {
        return;
    }
    if (fn_82695468(fn, 0x11) == 0) {
        fn_826954C0(fn, "Rectangle", 0, 0);
        return;
    }
    rectangle = fn->thisPtr ? fn->thisPtr - 0x10 : 0;
    bounds.left = 0.0;
    bounds.top = 0.0;
    bounds.right = 0.0;
    bounds.bottom = 0.0;
    for (i = 0; i < 4; i++) {
        properties[i].type = 0;
    }
    fn_827459D8(rectangle, fn->env, &bounds);
    fn_82745028(fn->env, object, properties);
    if (IsUndefined(&properties[0]) || IsUndefined(&properties[1]) || IsUndefined(&properties[2]) ||
        IsUndefined(&properties[3])) {
        value = properties + 4;
        for (i = 3; i >= 0; i--) {
            value--;
            fn_82696330(value);
        }
        return;
    }
    height = fn_826972E0(&properties[3], fn->env);
    width = fn_826972E0(&properties[2], fn->env);
    y = fn_826972E0(&properties[1], fn->env);
    x = fn_826972E0(&properties[0], fn->env);
    {
        Bounds_82745EB8 other;

        other.left = x;
        other.top = y;
        other.right = x + width;
        other.bottom = y + height;
        contains = bounds.right >= other.right && bounds.bottom >= other.bottom &&
                   bounds.left <= other.left && bounds.top <= other.top;
    }
    result = fn->result;
    fn_826959C8(result);
    result[0] = 2;
    value = properties + 4;
    result[4] = contains;
    for (i = 3; i >= 0; i--) {
        value--;
        fn_82696330(value);
    }
}
