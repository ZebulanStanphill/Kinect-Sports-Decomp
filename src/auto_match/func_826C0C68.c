typedef struct StrNode_826C0C68 {
    char pad[8];
    int refCount;
} StrNode_826C0C68;

typedef struct Value_826C0C68 {
    unsigned char type;

    union {
        unsigned char b;
        StrNode_826C0C68 *str;
        int words[3];
    } u4;
} Value_826C0C68;

typedef struct NumValue_826C0C68 {
    unsigned char type;
    double number;
} NumValue_826C0C68;

typedef struct Holder_826C0C68 {
    void *first;
    void *second;
    unsigned char flags;
} Holder_826C0C68;

typedef struct Object_826C0C68 {
    char pad[8];
    unsigned int refCount;
} Object_826C0C68;

typedef struct Heap_826C0C68 {
    char pad[0x288];
    void *heap;
} Heap_826C0C68;

typedef struct Env_826C0C68 {
    char pad[0x78];
    Heap_826C0C68 *globals;
} Env_826C0C68;

typedef struct Call_826C0C68 {
    int unk0;
    Value_826C0C68 *result;
    char *objects;
    char pad0C[0x18 - 0xc];
    Env_826C0C68 *env;
    int argCount;
} Call_826C0C68;

extern Value_826C0C68 *fn_826957D0(Call_826C0C68 *call, int index);
extern double fn_826972E0(Value_826C0C68 *v, Env_826C0C68 *env);
extern unsigned char fn_82695608(Value_826C0C68 *v, Env_826C0C68 *env);
extern void fn_82696D38(StrNode_826C0C68 **out, Value_826C0C68 *v, Env_826C0C68 *env, int a, int b);
extern void fn_82695FA0(Value_826C0C68 *dst, const void *src);
extern void fn_82696330(void *v);
extern void fn_826944C8(StrNode_826C0C68 *node);
extern void *fn_8267B890(void *heap, unsigned int size, int unk);
extern Object_826C0C68 *fn_826C0B08(void *mem, Env_826C0C68 *env);
extern void fn_826AE288(Holder_826C0C68 *h, Env_826C0C68 *env, int unk);
extern void fn_826A1D48(void *dst, void *globals, Holder_826C0C68 *h);
extern void fn_82696BC8(Value_826C0C68 *dst, Object_826C0C68 *obj);
extern void fn_826824B0(void *p);

void fn_826C0C68(Call_826C0C68 *call)
{
    char *base;
    Object_826C0C68 *obj;
    Holder_826C0C68 holder;

    if (call->argCount >= 1) {
        Value_826C0C68 *arg = fn_826957D0(call, 0);
        Value_826C0C68 res;
        unsigned char type;
        unsigned char isNumber;
        NumValue_826C0C68 num;
        Value_826C0C68 b;
        StrNode_826C0C68 *s;
        Value_826C0C68 sv;
        res.type = 0;
        type = arg->type;
        isNumber = type == 3 || type == 4;
        if (isNumber) {
            num.number = fn_826972E0(arg, call->env);
            num.type = 3;
            fn_82695FA0(&res, &num);
            fn_82696330(&num);
        } else if (type == 2) {
            b.u4.b = fn_82695608(arg, call->env);
            b.type = 2;
            fn_82695FA0(&res, &b);
            fn_82696330(&b);
        } else if (type == 5) {
            fn_82696D38(&s, arg, call->env, -1, 0);
            sv.type = 5;
            sv.u4.str = s;
            s->refCount++;
            fn_82695FA0(&res, &sv);
            fn_82696330(&sv);
            {
                StrNode_826C0C68 *node = s;
                if (--node->refCount == 0) {
                    fn_826944C8(node);
                }
            }
        } else if (type == 6 || type == 7) {
            fn_82695FA0(&res, arg);
        }
        {
            unsigned char isEmpty = res.type == 0 || res.type == 10;
            if (!isEmpty) {
                fn_82695FA0(call->result, &res);
                fn_82696330(&res);
                return;
            }
        }
        fn_82696330(&res);
    }
    base = call->objects;
    if (base != 0) {
        Object_826C0C68 *held = (Object_826C0C68 *)(base - 0x10);
        if (held != 0) {
            held->refCount = (held->refCount + 1) & 0x8fffffff;
        }
        obj = held;
    } else {
        void *mem = fn_8267B890(call->env->globals->heap, 0x30, 0);
        Object_826C0C68 *created = mem ? fn_826C0B08(mem, call->env) : 0;
        obj = created;
    }
    fn_826AE288(&holder, call->env, 1);
    fn_826A1D48((char *)obj + 0x10, (char *)call->env + 0x78, &holder);
    fn_82696BC8(call->result, obj);
    if ((holder.flags & 2) == 0 && holder.first != 0) {
        fn_826824B0(holder.first);
    }
    holder.first = 0;
    if ((holder.flags & 1) == 0 && holder.second != 0) {
        fn_826824B0(holder.second);
    }
    holder.second = 0;
    if (obj != 0) {
        fn_826824B0(obj);
    }
}
