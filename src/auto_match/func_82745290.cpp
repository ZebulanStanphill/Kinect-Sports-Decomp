struct Environment_82745290 {
    char pad0[0x78];
    char stringContext[4]; /* 0x78 */
};

struct Call_82745290 {
    int pad0;
    void *result;  /* 0x04 */
    char *thisPtr; /* 0x08 */
    char padc[0xc];
    Environment_82745290 *env; /* 0x18 */
    int argCount;              /* 0x1c */
};

struct Value_82745290;

extern "C" void fn_82696330(Value_82745290 *value);
extern "C" void fn_82695FA0(Value_82745290 *dst, const Value_82745290 *src);

// GASValue: a type byte at 0 (0 undefined, 3 number, 10 null), the number at 8.
struct Value_82745290 {
    unsigned char type; /* 0x0 */
    char pad1[7];
    double number; /* 0x8 */

    Value_82745290() : type(0)
    {
    }

    Value_82745290(double value) : type(3), number(value)
    {
    }

    ~Value_82745290()
    {
        fn_82696330(this);
    }

    Value_82745290 &operator=(const Value_82745290 &other)
    {
        fn_82695FA0(this, &other);
        return *this;
    }

    unsigned char isUndefined() const
    {
        if (type == 0 || type == 10) {
            return 1;
        }
        return 0;
    }
};

extern "C" unsigned char fn_82695468(Call_82745290 *call, int type);
extern "C" void fn_826954C0(Call_82745290 *call, const char *name, int a, int b);
extern "C" Value_82745290 *fn_826957D0(Call_82745290 *call, int index);
extern "C" void fn_827450A8(char *rectangle, char *stringContext, Value_82745290 *values);
extern "C" void fn_82745128(char *rectangle, char *stringContext, Value_82745290 *values);
extern "C" double fn_826972E0(Value_82745290 *value, Environment_82745290 *env);

// Rectangle.offset(dx, dy): adds the two arguments (undefined when missing) to
// the rectangle's x and y.
extern "C" void fn_82745290(Call_82745290 *call)
{
    char *rectangle;

    if (fn_82695468(call, 0x11) == 0) {
        fn_826954C0(call, "Rectangle", 0, 0);
        return;
    }
    Value_82745290 dx;
    Value_82745290 dy;
    if (call->argCount > 0) {
        dx = *fn_826957D0(call, 0);
        if (call->argCount > 1) {
            dy = *fn_826957D0(call, 1);
        }
    }
    rectangle = call->thisPtr ? call->thisPtr - 0x10 : 0;
    Value_82745290 values[4];
    fn_827450A8(rectangle, call->env->stringContext, values);
    values[0] = Value_82745290(fn_826972E0(&dx, call->env) + fn_826972E0(&values[0], call->env));
    values[1] = Value_82745290(fn_826972E0(&dy, call->env) + fn_826972E0(&values[1], call->env));
    fn_82745128(rectangle, call->env->stringContext, values);
}
