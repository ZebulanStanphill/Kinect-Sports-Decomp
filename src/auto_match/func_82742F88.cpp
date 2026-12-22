struct Value_82742F88;
extern "C" void fn_82696330(Value_82742F88 *);
extern "C" void fn_82695FA0(Value_82742F88 *, const Value_82742F88 *);

struct Value_82742F88 {
    unsigned char type;
    char pad[7];
    double number;

    Value_82742F88() : type(0)
    {
    }

    Value_82742F88(double n) : type(3), number(n)
    {
    }

    ~Value_82742F88()
    {
        fn_82696330(this);
    }

    Value_82742F88 &operator=(const Value_82742F88 &other)
    {
        fn_82695FA0(this, &other);
        return *this;
    }
};

struct Interface_82742F88 {
    struct Table_82742F88 {
        void *slots[2];
        int (*getType)(Interface_82742F88 *);
    } *vt;
};

struct Object_82742F88 {
    char pad[0x10];
    Interface_82742F88 members;
};

struct Environment_82742F88 {
    char pad[0x78];

    struct System_82742F88 {
        char pad[0x288];
        void *heap;
    } *system;
};

struct Call_82742F88 {
    int pad0;
    Value_82742F88 *result;
    char *self;
    char padC[12];
    Environment_82742F88 *env;
    int argc;
};

struct Matrix_82742F88 {
    float m[2][3];
};

extern "C" {
unsigned char fn_82695468(Call_82742F88 *, int);
void fn_826954C0(Call_82742F88 *, const char *, int, int);
Value_82742F88 *fn_826957D0(Call_82742F88 *, int);
Object_82742F88 *fn_82696958(Value_82742F88 *, Environment_82742F88 *);
Matrix_82742F88 *fn_82741A50(Matrix_82742F88 *, char *, Environment_82742F88 *);
void fn_827437A0(Object_82742F88 *, void *, Value_82742F88 *);
void *fn_8267B890(void *, int, int);
Object_82742F88 *fn_82744378(void *, Environment_82742F88 *);
void fn_826A66F8(Value_82742F88 *, Environment_82742F88 *, Value_82742F88 *);
void fn_82697EB8(Value_82742F88 *, Environment_82742F88 *, Value_82742F88 *);
void fn_82743808(Object_82742F88 *, void *, Value_82742F88 *);
void fn_82696BC8(Value_82742F88 *, Object_82742F88 *);
void fn_826824B0(Object_82742F88 *);
}

extern "C" void fn_82742F88(Call_82742F88 *call)
{
    if (!fn_82695468(call, 0xf)) {
        fn_826954C0(call, "Matrix", 0, 0);
        return;
    }
    char *matrix = call->self ? call->self - 0x10 : 0;
    if (!matrix || call->argc <= 0)
        return;
    Environment_82742F88 *env = call->env;
    Object_82742F88 *point = fn_82696958(fn_826957D0(call, 0), env);
    if (!point || point->members.vt->getType(&point->members) != 0x10)
        return;

    Matrix_82742F88 transform;
    fn_82741A50(&transform, matrix, call->env);
    Value_82742F88 input[2];
    fn_827437A0(point, &call->env->system, input);
    void *memory = fn_8267B890(call->env->system->heap, 0x30, 0);
    Object_82742F88 *result = memory ? fn_82744378(memory, call->env) : 0;
    {
        Value_82742F88 output[2];
        Value_82742F88 product(transform.m[0][0]);
        fn_826A66F8(&product, call->env, &input[0]);
        output[0] = Value_82742F88(transform.m[0][1]);
        fn_826A66F8(&output[0], call->env, &input[1]);
        fn_82697EB8(&output[0], call->env, &product);
        product = Value_82742F88(transform.m[1][0]);
        fn_826A66F8(&product, call->env, &input[0]);
        output[1] = Value_82742F88(transform.m[1][1]);
        fn_826A66F8(&output[1], call->env, &input[1]);
        fn_82697EB8(&output[1], call->env, &product);
        fn_82743808(result, &call->env->system, output);
        fn_82696BC8(call->result, result);
    }
    if (result)
        fn_826824B0(result);
}
