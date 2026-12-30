struct StringNode_826979D0;
extern "C" void fn_826944C8(StringNode_826979D0 *node);

struct StringNode_826979D0 {
    int pad0[2];
    int refs;
};

struct GASStr_826979D0 {
    StringNode_826979D0 *p;

    __forceinline GASStr_826979D0()
    {
    }

    __forceinline GASStr_826979D0(StringNode_826979D0 *node) : p(node)
    {
        node->refs++;
    }

    __forceinline ~GASStr_826979D0()
    {
        StringNode_826979D0 *n = p;
        if (--n->refs == 0) {
            fn_826944C8(n);
        }
    }
};

struct Value_826979D0;
struct FnRef_826979D0;
extern "C" void fn_826959C8(Value_826979D0 *val);
extern "C" void fn_82695DA0(Value_826979D0 *dst, const Value_826979D0 *src);
extern "C" void fn_82695750(Value_826979D0 *dst, FnRef_826979D0 *fnRef);
extern "C" void fn_82681838(Value_826979D0 *dst, StringNode_826979D0 **str);

struct Value_826979D0 {
    unsigned char type;
    char pad1[3];
    void *ptr;
    int pad8;
    int padC;

    __forceinline Value_826979D0() : type(0)
    {
    }

    __forceinline Value_826979D0(const Value_826979D0 &other)
    {
        fn_82695DA0(this, &other);
    }

    __forceinline Value_826979D0(FnRef_826979D0 &fnRef)
    {
        fn_82695750(this, &fnRef);
    }

    __forceinline ~Value_826979D0()
    {
        if (type >= 5) {
            fn_826959C8(this);
        }
    }
};

struct FnCallObj_826979D0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void Invoke(void *call, void *localFrame, int flag);
};

extern "C" void fn_826824B0(void *obj);

struct FnRef_826979D0 {
    FnCallObj_826979D0 *fnObj;
    void *localFrame;
    unsigned char flags;

    __forceinline ~FnRef_826979D0()
    {
        if ((flags & 2) == 0 && fnObj != 0) {
            fn_826824B0(fnObj);
        }
        fnObj = 0;
        if ((flags & 1) == 0 && localFrame != 0) {
            fn_826824B0(localFrame);
        }
        localFrame = 0;
    }

    __forceinline void Invoke(void *call, int flag)
    {
        fnObj->Invoke(call, localFrame, flag);
    }
};

struct Env_826979D0;

struct Obj_826979D0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual bool GetMember(void *statePtr, void *name, Value_826979D0 *out);
};

struct SubPad_826979D0 {
    virtual void vf00();
    int pad4[3];
};

struct SubBase_826979D0 {
    virtual void vf00();
    virtual const char *GetText(Env_826979D0 *env);
};

struct SubObj_826979D0 : public SubPad_826979D0, public SubBase_826979D0 {};

struct State_826979D0 {
    char pad0[0x158];
    char valueOfName[0xfc];
    char stringMgr[4];
};

struct Env_826979D0 {
    virtual void vf00();
    virtual bool IsVerbose();

    char pad4[0x74];
    State_826979D0 *state; /* 0x78 */
    char pad7c[0x48];
    unsigned short depth; /* 0xc4 */

    __forceinline unsigned char EnterRecursion()
    {
        if (depth++ < 0xff) {
            return 1;
        }
        return 0;
    }
};

struct CallFrame_826979D0 {
    void *vtbl;
    Value_826979D0 *result;
    Obj_826979D0 *thisObj;
    int arg0;
    int arg1;
    unsigned char flag14;
    Env_826979D0 *env;
    int pad1c;
    int pad20;
};

extern "C" {
extern char lbl_8200579C[];
void fn_826828D8(CallFrame_826979D0 *frame);
StringNode_826979D0 *fn_82694700(void *mgr, const char *text);
StringNode_826979D0 **fn_826953D8(Value_826979D0 *val, Env_826979D0 *env);
void fn_82696728(FnRef_826979D0 *out, Value_826979D0 *val);
Obj_826979D0 *fn_82696AD0(Value_826979D0 *val, Env_826979D0 *env);
void fn_82696B20(FnRef_826979D0 *out, Value_826979D0 *val, Env_826979D0 *env);
void fn_82696D38(StringNode_826979D0 **out, Value_826979D0 *val, Env_826979D0 *env, int precision, int flags);
void fn_826ADE60(Env_826979D0 *env, const char *fmt, ...);
}

extern "C" Value_826979D0 fn_826979D0(Value_826979D0 *self, Env_826979D0 *env)
{
    unsigned char type = self->type;

    if (type == 6 || type == 7 || type == 8) {
        Value_826979D0 fnVal;
        Obj_826979D0 *obj = fn_82696AD0(self, env);

        if (env != 0 && obj != 0 && obj->GetMember(&env->state, env->state->valueOfName, &fnVal)) {
            Value_826979D0 res;

            if (env->EnterRecursion()) {
                FnRef_826979D0 fnRef;

                fn_82696B20(&fnRef, &fnVal, env);
                if (fnRef.fnObj != 0) {
                    CallFrame_826979D0 frame;

                    frame.thisObj = obj;
                    frame.env = env;
                    frame.flag14 = 0;
                    frame.result = &res;
                    frame.vtbl = lbl_8200579C;
                    frame.arg0 = 0;
                    frame.arg1 = 0;
                    frame.pad1c = 0;
                    frame.pad20 = 0;
                    fnRef.Invoke(&frame, 0);
                    fn_826828D8(&frame);
                }
            } else if (env->IsVerbose()) {
                fn_826ADE60(env,
                            "Error: Stack overflow, max level of 255 nested calls of valueOf is reached.\n");
            }
            env->depth--;
            return res;
        } else {
            Value_826979D0 fallback;

            if (self->type == 7 && self->ptr != 0) {
                fn_82681838(&fallback, fn_826953D8(self, env));
            } else {
                const char *text;

                StringNode_826979D0 *str;
                if (self->type == 6 && self->ptr != 0 &&
                    (text = ((SubObj_826979D0 *)self->ptr)->GetText(env)) != 0) {
                    StringNode_826979D0 *node = fn_82694700(env->state->stringMgr, text);
                    str = node;
                    node->refs++;
                    fn_82681838(&fallback, &str);
                    if (--node->refs == 0) {
                        fn_826944C8(node);
                    }
                } else {
                    fn_82696D38(&str, self, env, -1, 0);
                    fn_82681838(&fallback, &str);
                    if (--str->refs == 0) {
                        fn_826944C8(str);
                    }
                }
            }
            return fallback;
        }
    } else if (type == 11) {
        FnRef_826979D0 fnRef;

        fn_82696728(&fnRef, self);
        if (fnRef.fnObj != 0) {
            return Value_826979D0(fnRef);
        }
    }
    return Value_826979D0(*self);
}
