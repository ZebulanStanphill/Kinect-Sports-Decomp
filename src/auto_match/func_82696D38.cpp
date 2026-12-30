struct Node_82696D38 {
    const char *str;
    void *owner;
    int refs;
};

struct Str_82696D38;
struct Value_82696D38;
struct Env_82696D38;
struct Obj_82696D38;
struct FnObj_82696D38;
struct FnCall_82696D38;
struct Core_82696D38;
struct Ctx_82696D38;

struct Str_82696D38 {
    Node_82696D38 *node;

    __forceinline Str_82696D38()
    {
    }

    __forceinline Str_82696D38(char *table, const char *s);

    __forceinline Str_82696D38(Node_82696D38 *n) : node(n)
    {
        node->refs++;
    }

    __forceinline Str_82696D38(const Str_82696D38 &other) : node(other.node)
    {
        node->refs++;
    }

    __forceinline ~Str_82696D38();

    __forceinline Str_82696D38 &operator=(const Str_82696D38 &other);
};

extern "C" {
void fn_82681728(Str_82696D38 *out, char *table, const char *s);
void fn_826824B0(void *obj);
void fn_826828D8(FnCall_82696D38 *call);
void fn_826944C8(Node_82696D38 *node);
Node_82696D38 *fn_82694700(char *table, const char *s);
Str_82696D38 *fn_826953D8(const Value_82696D38 *val, Env_82696D38 *env);
void fn_826959C8(Value_82696D38 *val);
Obj_82696D38 *fn_82696AD0(const Value_82696D38 *val, Env_82696D38 *env);
void fn_82696B20(void *out, const Value_82696D38 *val, Env_82696D38 *env);
void fn_826ADE60(Env_82696D38 *env, const char *fmt, ...);
const char *fn_826BCA20(int v, char *buf, unsigned int size);
const char *fn_826BCBA0(double v, char *buf, unsigned int size, int prec);
extern void *lbl_8200579C;
}

__forceinline Str_82696D38::Str_82696D38(char *table, const char *s)
{
    fn_82681728(this, table, s);
}

__forceinline Str_82696D38::~Str_82696D38()
{
    Node_82696D38 *n = node;
    if (--n->refs == 0) {
        fn_826944C8(n);
    }
}

__forceinline Str_82696D38 &Str_82696D38::operator=(const Str_82696D38 &other)
{
    Node_82696D38 *n = other.node;
    Node_82696D38 *old = node;
    n->refs++;
    if (--old->refs == 0) {
        fn_826944C8(old);
    }
    node = n;
    return *this;
}

struct Core_82696D38 {
    unsigned int pad00[2];
    Node_82696D38 *empty;
    unsigned char pad0c[0xbc - 0x0c];
    Node_82696D38 *sDefault;
    unsigned char padC0[0xcc - 0xc0];
    Node_82696D38 *sUndefined;
    Node_82696D38 *sNull;
    Node_82696D38 *sBool[2];
    unsigned char padDc[0x148 - 0xdc];
    Node_82696D38 *sFunction;
    Node_82696D38 *sOverflow;
    Node_82696D38 *sObject;
    Node_82696D38 *sToString;
    unsigned char pad158[0x254 - 0x158];
    char table[4];
};

struct Ctx_82696D38 {
    Core_82696D38 *core;
};

struct Env_82696D38 {
    virtual void Slot0();
    virtual bool IsVerbose();

    unsigned char pad04[0x78 - 0x04];
    Ctx_82696D38 sc;
    unsigned char pad7c[0xc4 - 0x7c];
    unsigned short depth;

    __forceinline bool EnterDepth()
    {
        return depth++ < 0xff;
    }
};

struct Obj_82696D38 {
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
    virtual void Slot10();
    virtual bool GetMemberRaw(Ctx_82696D38 *sc, Node_82696D38 **name, Value_82696D38 *out);
};

struct TextProvider_82696D38 {
    virtual void Slot0();
    virtual const char *GetTextValue(Env_82696D38 *env);
};

struct ObjWrap_82696D38 {
    unsigned char pad00[0x10];
    TextProvider_82696D38 text;
};

struct FnObj_82696D38 {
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
    virtual void Invoke(FnCall_82696D38 *call, void *localFrame, int methodName);
};

struct FnRef_82696D38 {
    FnObj_82696D38 *fn;
    void *localFrame;
    unsigned char flags;

    __forceinline ~FnRef_82696D38()
    {
        if ((flags & 2) == 0 && fn != 0) {
            fn_826824B0(fn);
        }
        fn = 0;
        if ((flags & 1) == 0 && localFrame != 0) {
            fn_826824B0(localFrame);
        }
        localFrame = 0;
    }

    __forceinline bool IsNull() const
    {
        return fn == 0;
    }

    __forceinline bool IsValid() const
    {
        bool v = (fn != 0);
        return v;
    }
};

struct Value_82696D38 {
    unsigned char type;
    unsigned char pad01[3];

    union {
        unsigned char bval;
        Node_82696D38 *node;
        ObjWrap_82696D38 *obj;
    } u4;

    union {
        double num;
        int ival;
    } u8;

    __forceinline Value_82696D38() : type(0)
    {
    }

    __forceinline ~Value_82696D38()
    {
        if (type >= 5) {
            fn_826959C8(this);
        }
    }
};

struct FnRefInit_82696D38 {
    int f0c;
    int f10;
    unsigned char f14;

    __forceinline FnRefInit_82696D38()
    {
        f14 = 0;
        f0c = 0;
        f10 = 0;
    }
};

struct FnCall_82696D38 {
    void *vt;
    Value_82696D38 *result;
    Obj_82696D38 *thisPtr;
    FnRefInit_82696D38 fnRef;
    Env_82696D38 *env;
    int nArgs;
    int firstArg;

    __forceinline FnCall_82696D38(Value_82696D38 *res, Obj_82696D38 *obj, Env_82696D38 *e, int na, int fa)
        : vt(&lbl_8200579C), result(res), thisPtr(obj), env(e), nArgs(na), firstArg(fa)
    {
    }

    __forceinline ~FnCall_82696D38()
    {
        fn_826828D8(this);
    }
};

extern "C" Str_82696D38 fn_82696D38(const Value_82696D38 *self, Env_82696D38 *env, int precision,
                                    unsigned char noObjToString)
{
    Ctx_82696D38 *sc = &env->sc;
    Str_82696D38 result(sc->core->empty);
    char buf[0x40];

    switch (self->type) {
    case 5:
        result = *(const Str_82696D38 *)&self->u4.node;
        break;
    case 3: {
        const char *s = fn_826BCBA0(self->u8.num, buf, 0x40, precision < 0 ? 10 : -precision);
        result = Str_82696D38(fn_82694700(sc->core->table, s));
        break;
    }
    case 4: {
        const char *s = fn_826BCA20(self->u8.ival, buf, 0x40);
        result = Str_82696D38(fn_82694700(sc->core->table, s));
        break;
    }
    case 0:
    case 10:
        result = *(const Str_82696D38 *)&sc->core->sUndefined;
        break;
    case 1:
        result = *(const Str_82696D38 *)&sc->core->sNull;
        break;
    case 2:
        result = *(const Str_82696D38 *)&sc->core->sBool[self->u4.bval == 0];
        break;
    case 6:
    case 7: {
        Value_82696D38 toStrVal;
        Obj_82696D38 *obj = fn_82696AD0(self, env);
        const char *s;
        if (!noObjToString && obj != 0 && obj->GetMemberRaw(sc, &sc->core->sToString, &toStrVal)) {
            if (env->EnterDepth()) {
                Value_82696D38 retVal;
                FnRef_82696D38 func;
                fn_82696B20(&func, &toStrVal, env);
                if (func.IsValid()) {
                    FnCall_82696D38 call(&retVal, obj, env, 0, 0);
                    func.fn->Invoke(&call, func.localFrame, 0);
                }
                {
                    Str_82696D38 tmp = fn_82696D38(&retVal, env, -1, 0);
                    result = tmp;
                }
            } else {
                result = *(const Str_82696D38 *)&sc->core->sOverflow;
                if (env->IsVerbose()) {
                    fn_826ADE60(
                        env,
                        "Error: Stack overflow, max level of 255 nested calls of toString is reached.\n");
                }
            }
            env->depth--;
        } else if (self->type == 6 && self->u4.obj != 0 && (s = self->u4.obj->text.GetTextValue(env)) != 0) {
            result = Str_82696D38(fn_82694700(sc->core->table, s));
        } else {
            if (self->type == 7 && self->u4.obj != 0) {
                result = *fn_826953D8(self, env);
            } else {
                result = *(const Str_82696D38 *)&sc->core->sObject;
            }
        }
        break;
    }
    case 8:
    case 11:
        result = *(const Str_82696D38 *)&sc->core->sFunction;
        break;
    case 9:
        result = Str_82696D38(sc->core->table, "[property]");
        break;
    case 12:
        result = Str_82696D38(sc->core->table, "[resolveHandler]");
        break;
    default:
        result = *(const Str_82696D38 *)&sc->core->sDefault;
        break;
    }
    return result;
}
