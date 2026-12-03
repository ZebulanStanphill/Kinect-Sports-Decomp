extern "C" {
extern void *lbl_8200579C;
void fn_826828D8(void *visitor);
void fn_82695FA0(void *out, void *value);
void fn_826959C8(void *value);
void fn_826ADE60(void *log, const char *message);
}

struct Value_82696610 {
    unsigned char type;
    unsigned char pad1[0xf];
};

struct Target_82696610 {
    virtual void Slot0();
    virtual bool IsVerbose();
};

struct Visitor_82696610 {
    void *vt;                /* 0x0 */
    Value_82696610 *result;  /* 0x4 */
    unsigned int arg;        /* 0x8 */
    unsigned int a;          /* 0xc */
    unsigned int b;          /* 0x10 */
    unsigned char flag;      /* 0x14 */
    Target_82696610 *target; /* 0x18 */
    unsigned int c;          /* 0x1c */
    unsigned int d;          /* 0x20 */
};

struct Getter_82696610 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Invoke(Visitor_82696610 *visitor, unsigned int arg, int flags);
};

struct Method_82696610 {
    Getter_82696610 *getter;
    unsigned int arg;
};

struct Context_82696610 {
    unsigned char pad0[0x10];
    Method_82696610 getter; /* 0x10 */
};

struct Input_82696610 {
    unsigned char type;
    Context_82696610 *ctx; /* 0x4 */
};

static __forceinline void InitVisitor_82696610(Visitor_82696610 *v, Value_82696610 *result,
                                               Target_82696610 *target, unsigned int arg)
{
    v->target = target;
    v->arg = arg;
    result->type = 0;
    v->flag = 0;
    v->a = 0;
    v->b = 0;
    v->c = 0;
    v->d = 0;
    v->vt = &lbl_8200579C;
    v->result = result;
}

extern "C" unsigned int fn_82696610(Input_82696610 *in, Target_82696610 *target, unsigned int arg, void *out)
{
    if (in->type == 9 && target != 0) {
        if (in->ctx->getter.getter != 0) {
            Method_82696610 *method = &in->ctx->getter;
            Value_82696610 result;
            Visitor_82696610 visitor;

            InitVisitor_82696610(&visitor, &result, target, arg);
            method->getter->Invoke(&visitor, method->arg, 0);
            fn_826828D8(&visitor);
            fn_82695FA0(out, &result);
            if (result.type >= 5) {
                fn_826959C8(&result);
            }
            return 1;
        }
        if (target->IsVerbose()) {
            fn_826ADE60(target, "Error: getter method is null.");
        }
    }
    return 0;
}
