struct RefCounted_8274BC30 {
    int value;
    int pad04;
    int refCount;
};

struct Service_8274BC30 {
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
    virtual bool Query(int arg);
};

struct Registry_8274BC30 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Service_8274BC30 *Get(int id);
};

struct Holder_8274BC30 {
    char pad[8];
    Registry_8274BC30 registry;
};

struct Out_8274BC30 {
    unsigned char kind;
    char pad[3];
    unsigned char result;
};

struct Obj_8274BC30 {
    char pad0[4];
    Out_8274BC30 *out;
    char pad8[0x10];
    unsigned int f18;
};

extern "C" {
Holder_8274BC30 *fn_826A7398(unsigned int key);
int fn_826957D0(Obj_8274BC30 *obj, int index);
void fn_82696D38(RefCounted_8274BC30 **out, int item, unsigned int key, int a, int b);
void fn_826959C8(Out_8274BC30 *out);
void fn_826944C8(RefCounted_8274BC30 *ref);
void fn_8267C4F0(Service_8274BC30 *svc);

void fn_8274BC30(Obj_8274BC30 *obj)
{
    if (obj->f18 != 0) {
        Registry_8274BC30 *registry = &fn_826A7398(obj->f18)->registry;
        Service_8274BC30 *svc = registry->Get(0x1b);
        bool result = false;
        Out_8274BC30 *out;
        if (svc != 0) {
            RefCounted_8274BC30 *ref;
            unsigned int key = obj->f18;
            int item = fn_826957D0(obj, 0);
            fn_82696D38(&ref, item, key, -1, 0);
            result = svc->Query(ref->value);
            {
                RefCounted_8274BC30 *released = ref;
                if (--released->refCount == 0) {
                    fn_826944C8(released);
                }
            }
        }
        out = obj->out;
        fn_826959C8(out);
        out->result = result;
        out->kind = 2;
        if (svc != 0) {
            fn_8267C4F0(svc);
        }
    }
}
}
