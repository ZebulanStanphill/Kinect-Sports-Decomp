struct Environment_82745428 {
    char pad0[0x78];
    char stringContext[4]; /* 0x78 */
};

struct Call_82745428 {
    int pad0;
    void *result;  /* 0x04 */
    char *thisPtr; /* 0x08 */
    char padc[0xc];
    Environment_82745428 *env; /* 0x18 */
    int argCount;              /* 0x1c */
};

struct Value_82745428;

extern "C" void fn_82696330(Value_82745428 *value);
extern "C" void fn_82695FA0(Value_82745428 *dst, const Value_82745428 *src);

// GASValue: a type byte at 0 (0 undefined, 3 number, 10 null), the number at 8.
struct Value_82745428 {
    unsigned char type; /* 0x0 */
    char pad1[7];
    double number; /* 0x8 */

    Value_82745428() : type(0)
    {
    }

    Value_82745428(double value) : type(3), number(value)
    {
    }

    ~Value_82745428()
    {
        fn_82696330(this);
    }

    Value_82745428 &operator=(const Value_82745428 &other)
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

class Object_82745428
{
  public:
    virtual void v0();
    virtual void v1();
    virtual int GetType();
};

struct Member_82745428 {
    char pad0[0x10];
    Object_82745428 object; /* 0x10 */
};

extern "C" unsigned char fn_82695468(Call_82745428 *call, int type);
extern "C" void fn_826954C0(Call_82745428 *call, const char *name, int a, int b);
extern "C" Value_82745428 *fn_826957D0(Call_82745428 *call, int index);
extern "C" Member_82745428 *fn_82696958(Value_82745428 *value, Environment_82745428 *env);
extern "C" void fn_827450A8(char *rectangle, char *stringContext, Value_82745428 *values);
extern "C" void fn_82745128(char *rectangle, char *stringContext, Value_82745428 *values);
extern "C" void fn_82743730(Environment_82745428 *env, Member_82745428 *point, Value_82745428 *values);
extern "C" double fn_826972E0(Value_82745428 *value, Environment_82745428 *env);
extern "C" double fn_826BC950(void);

extern "C" void fn_82745428(Call_82745428 *call)
{
    char *rectangle;
    Member_82745428 *point;

    if (call->argCount <= 0) {
        return;
    }
    if (fn_82695468(call, 0x11) == 0) {
        fn_826954C0(call, "Rectangle", 0, 0);
        return;
    }
    rectangle = call->thisPtr ? call->thisPtr - 0x10 : 0;
    point = fn_82696958(fn_826957D0(call, 0), call->env);
    Value_82745428 values[4];
    if (point == 0) {
        fn_827450A8(rectangle, call->env->stringContext, values);
        values[0] = Value_82745428(fn_826BC950());
        values[1] = Value_82745428(fn_826BC950());
        fn_82745128(rectangle, call->env->stringContext, values);
        return;
    }
    Value_82745428 offset[2];
    fn_82743730(call->env, point, offset);
    if (point->object.GetType() != 0x10 && (offset[0].isUndefined() || offset[1].isUndefined())) {
        fn_827450A8(rectangle, call->env->stringContext, values);
        values[0] = Value_82745428(fn_826BC950());
        values[1] = Value_82745428(fn_826BC950());
        fn_82745128(rectangle, call->env->stringContext, values);
        return;
    }
    fn_827450A8(rectangle, call->env->stringContext, values);
    values[0] = Value_82745428(fn_826972E0(&offset[0], call->env) + fn_826972E0(&values[0], call->env));
    values[1] = Value_82745428(fn_826972E0(&offset[1], call->env) + fn_826972E0(&values[1], call->env));
    fn_82745128(rectangle, call->env->stringContext, values);
}
