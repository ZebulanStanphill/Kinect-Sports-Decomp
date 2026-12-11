extern "C" double sqrt(double);

struct Value_82743938 {
    unsigned char type;
    char pad[7];
    double number;

    Value_82743938() : type(0)
    {
    }

    Value_82743938(const Value_82743938 &other);

    Value_82743938(double value) : type(3), number(value)
    {
    }

    ~Value_82743938();
};

struct TypeVtbl_82743938 {
    int f0, f4;
    int (*getType)(void *);
};

struct Entry_82743938 {
    char pad[0x10];
    TypeVtbl_82743938 *vt;
};

struct Call_82743938 {
    int pad0;
    Value_82743938 *result;
    char pad8[0x18 - 8];
    int env;
    int argCount;
};

extern "C" void fn_826BC950(void);
extern "C" void fn_82681898(Value_82743938 *, double);
extern "C" Value_82743938 *fn_826957D0(Call_82743938 *, int);
extern "C" Entry_82743938 *fn_82696958(Value_82743938 *, int);
extern "C" void fn_826959C8(Value_82743938 *);
extern "C" void fn_82743730(int, Entry_82743938 *, Value_82743938 *);
extern "C" double fn_826972E0(const Value_82743938 *, int);
extern "C" void fn_826A66F8(Value_82743938 *, int, Value_82743938 *);
extern "C" void fn_82697EB8(Value_82743938 *, int, Value_82743938 *);

static __forceinline double ToNumber_82743938(const Value_82743938 &value, int env)
{
    return fn_826972E0(&value, env);
}

extern "C" void fn_82743938(Call_82743938 *call)
{
    fn_826BC950();
    ((void (*)(Value_82743938 *))fn_82681898)(call->result);
    if (call->argCount > 1) {
        int env;
        Entry_82743938 *p, *q;
        env = call->env;
        p = fn_82696958(fn_826957D0(call, 0), env);
        env = call->env;
        q = fn_82696958(fn_826957D0(call, 1), env);
        if (p != 0 && q != 0) {
            if (p->vt->getType((char *)p + 0x10) == 0x10 || q->vt->getType((char *)q + 0x10) == 0x10) {
                Value_82743938 a[2];
                Value_82743938 b[2];
                int env2;
                double t;
                fn_82743730(call->env, p, a);
                fn_82743730(call->env, q, b);
                Value_82743938 dx(b[0]);
                env2 = call->env;
                t = fn_826972E0(&dx, env2);
                fn_82681898(&dx, t - fn_826972E0(&a[0], env2));
                fn_826A66F8(&dx, call->env, &dx);
                Value_82743938 dy(b[1]);
                env2 = call->env;
                t = fn_826972E0(&dy, env2);
                fn_82681898(&dy, t - fn_826972E0(&a[1], env2));
                fn_826A66F8(&dy, call->env, &dy);
                fn_82697EB8(&dx, call->env, &dy);
                t = ToNumber_82743938(Value_82743938(sqrt(fn_826972E0(&dx, call->env))), call->env);
                fn_82681898(call->result, t);
            } else {
                Value_82743938 *s = call->result;
                fn_826959C8(s);
                s->type = 0;
            }
        }
    }
}
