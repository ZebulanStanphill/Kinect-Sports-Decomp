struct RefCounted_826A80D8 {
    int value;
    int pad04;
    int refCount;
};

struct Holder_826A80D8;

struct Service_826A80D8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void Invoke(Holder_826A80D8 *holder, int first, int second);
};

struct Registry_826A80D8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Service_826A80D8 *Get(int id);
};

struct Holder_826A80D8 {
    char pad[8];
    Registry_826A80D8 registry;
};

struct Root_826A80D8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual Holder_826A80D8 *GetHolder();
};

struct Context_826A80D8 {
    char pad[0x74];
    Root_826A80D8 *root;
};

struct Obj_826A80D8 {
    char pad0[0x18];
    Context_826A80D8 *context;
    int argCount;
};

extern "C" {
int fn_826957D0(Obj_826A80D8 *obj, int index);
void fn_82696D38(RefCounted_826A80D8 **out, int item, Context_826A80D8 *context, int a, int b);
void fn_826944C8(RefCounted_826A80D8 *ref);
void fn_8267C4F0(Service_826A80D8 *svc);

static inline void GetArg_826A80D8(RefCounted_826A80D8 **out, Obj_826A80D8 *obj, int index)
{
    Context_826A80D8 *context = obj->context;
    int item = fn_826957D0(obj, index);
    fn_82696D38(out, item, context, -1, 0);
}

void fn_826A80D8(Obj_826A80D8 *obj)
{
    if (obj->argCount >= 2) {
        Holder_826A80D8 *holder = obj->context->root->GetHolder();
        Service_826A80D8 *svc = holder->registry.Get(0x1b);
        if (svc != 0) {
            RefCounted_826A80D8 *second;
            RefCounted_826A80D8 *first;
            GetArg_826A80D8(&second, obj, 1);
            int secondValue = second->value;
            GetArg_826A80D8(&first, obj, 0);
            svc->Invoke(holder, first->value, secondValue);
            {
                RefCounted_826A80D8 *released = first;
                if (--released->refCount == 0) {
                    fn_826944C8(released);
                }
            }
            {
                RefCounted_826A80D8 *released = second;
                if (--released->refCount == 0) {
                    fn_826944C8(released);
                }
            }
            fn_8267C4F0(svc);
        }
    }
}
}
