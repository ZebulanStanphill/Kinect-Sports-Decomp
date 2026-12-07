struct Value_82719FF0 {
    unsigned char type;
    unsigned char pad1[3];
    unsigned char boolValue;
};

struct StringRep_82719FF0 {
    const char *chars;
    int pad4;
    int refCount;
};

extern "C" void fn_826944C8(StringRep_82719FF0 *rep);

/* A reference-counted string handle; the copy the conversion returns is released on scope exit. */
struct Value_82719FF0;
struct Env_82719FF0;

class String_82719FF0
{
  public:
    String_82719FF0(Value_82719FF0 *value, Env_82719FF0 *env, int length, char flag); // fn_82696D38

    __forceinline ~String_82719FF0()
    {
        StringRep_82719FF0 *rep = m_rep;
        if (--rep->refCount == 0)
            fn_826944C8(rep);
    }

    __forceinline const char *c_str() const
    {
        return m_rep->chars;
    }

    StringRep_82719FF0 *m_rep;
};

struct RefObject_82719FF0 {
    void *vtable;
    int refCount;
};

class AsObject_82719FF0
{
  public:
    virtual void v0();
    virtual void v1();
    virtual int getType();
};

struct Env_82719FF0 {
    char pad0[0x74];
    void *player;
};

struct Call_82719FF0 {
    int pad0;
    Value_82719FF0 *result;
    AsObject_82719FF0 *thisPtr;
    int padC[3];
    Env_82719FF0 *env;
    int nargs;
};

extern "C" {
Value_82719FF0 *fn_826957D0(Call_82719FF0 *call, int index);
void fn_826959C8(Value_82719FF0 *value);
RefObject_82719FF0 *fn_82695370(Value_82719FF0 *value, Env_82719FF0 *env);
RefObject_82719FF0 *fn_826A98D8(Env_82719FF0 *env, String_82719FF0 *name, int flag);
void *fn_826A7398(Env_82719FF0 *env);
void fn_827035B0(void *registry, RefObject_82719FF0 *ctor, const char *name, int flag, char *thisObj);
void fn_827032E0(void *registry, const char *className, const char *name, Env_82719FF0 *env, int flag,
                 char *thisObj);
unsigned int fn_8269A418(void *player);
int fn_826F5C10(const char *text, const char **suffix, int caseSensitive);
void fn_8267C498(RefObject_82719FF0 *object);
extern const char lbl_82196582[];
}

static __forceinline RefObject_82719FF0 *addRef(RefObject_82719FF0 *object)
{
    if (object != 0)
        object->refCount++;
    return object;
}

extern "C" void fn_82719FF0(Call_82719FF0 *call)
{
    Value_82719FF0 *result = call->result;

    fn_826959C8(result);
    result->type = 2;
    result->boolValue = 0;
    if (call->nargs < 2)
        return;
    char *thisObj = 0;
    if (call->thisPtr->getType() == 0x19 && call->thisPtr != 0)
        thisObj = (char *)call->thisPtr - 0x10;
    Env_82719FF0 *env = call->env;
    Value_82719FF0 *argument = fn_826957D0(call, 0);
    String_82719FF0 name(argument, env, -1, 0);
    RefObject_82719FF0 *ctor;
    if (fn_826957D0(call, 1)->type == 7) {
        ctor = addRef(fn_82695370(fn_826957D0(call, 1), call->env));
    } else {
        env = call->env;
        Value_82719FF0 *ctorArgument = fn_826957D0(call, 1);
        String_82719FF0 ctorName(ctorArgument, env, -1, 0);
        ctor = addRef(fn_826A98D8(call->env, &ctorName, 0));
    }
    if (ctor != 0) {
        fn_827035B0(fn_826A7398(call->env), ctor, name.c_str(), 0, thisObj);
    } else {
        const char *suffix = lbl_82196582;
        int caseSensitive = fn_8269A418(call->env->player) > 6;
        int found;
        {
            env = call->env;
            Value_82719FF0 *classArgument = fn_826957D0(call, 1);
            String_82719FF0 className(classArgument, env, -1, 0);
            found = fn_826F5C10(className.c_str(), &suffix, caseSensitive);
        }
        if (found == -1)
            return;
        const char *nameChars = name.c_str();
        env = call->env;
        Value_82719FF0 *classArgument = fn_826957D0(call, 1);
        String_82719FF0 className(classArgument, env, -1, 0);
        Env_82719FF0 *classEnv = call->env;
        fn_827032E0(fn_826A7398(classEnv), className.c_str(), nameChars, classEnv, 0, thisObj);
    }
    result = call->result;
    fn_826959C8(result);
    result->type = 2;
    result->boolValue = 1;
    if (ctor != 0)
        fn_8267C498(ctor);
}
