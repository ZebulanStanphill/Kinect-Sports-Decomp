// GFx DropShadowFilter constructor function (same family as the GlowFilter one,
// func_82750B98): reuse the this object when it already is a DropShadowFilter
// (object type 0x26), otherwise allocate one; set the result; store the default
// parameters; read up to 11 constructor arguments (distance, angle, color,
// alpha, blurX, blurY, strength, quality, inner, knockout, hideObject - quality
// and inner are not stored); then define the eleven members as unset values.
//
// Float constants 255.0f and 16.0f are the split's lbl_82005CCC / lbl_82011638
// (pool aliases, as for func_82750B98).
//
// The default colour is written through the colour's own inline member
// functions while the distance/angle defaults are plain field stores: with one
// access path for all of them the compiler moves the colour's zero store ahead
// of the two 16-bit stores.

struct StringNode_8274F668 {
    int unk0;
    int unk4;
    int refCount;
};

struct StringContext_8274F668 {
    char *core;
};

struct Environment_8274F668 {
    char pad0[0x78];
    StringContext_8274F668 sc;
};

extern "C" {
extern char lbl_8201271C[];
extern char lbl_82013914[];
extern char lbl_821CDAE4[];
extern char lbl_821C81EC[];
extern char lbl_820063E8[];
extern char lbl_820063E0[];
extern char lbl_82013864[];
extern char lbl_820138B8[];
extern char lbl_82013908[];
extern char lbl_82013900[];
extern char lbl_820138B0[];

void fn_826944C8(StringNode_8274F668 *node);
}

class String_8274F668 {
public:
    StringNode_8274F668 *node;

    ~String_8274F668()
    {
        StringNode_8274F668 *n = node;
        if (--n->refCount == 0) {
            fn_826944C8(n);
        }
    }
};

class PropFlags_8274F668 {
public:
    unsigned char flags;

    PropFlags_8274F668() : flags(0) {}
};

class Value_8274F668;
extern "C" void fn_82696330(Value_8274F668 *value);

class Value_8274F668 {
public:
    unsigned char type;
    unsigned char pad1[0xf];

    Value_8274F668() : type(10) {}
    ~Value_8274F668() { fn_82696330(this); }
};

extern "C" String_8274F668 fn_82681728(void *manager, const char *text);

static __forceinline String_8274F668 createString(StringContext_8274F668 *psc, const char *text)
{
    return fn_82681728(psc->core + 0x254, text);
}

struct ObjectInterface_8274F668 {
    virtual void Slot00();
    virtual void Slot04();
    virtual int GetObjectType();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void SetMemberRaw(StringContext_8274F668 *psc, const String_8274F668 &name,
                              const Value_8274F668 &value, const PropFlags_8274F668 &flags);

    __forceinline void SetConstMemberRaw(StringContext_8274F668 *psc, const char *name,
                                         const Value_8274F668 &value)
    {
        SetMemberRaw(psc, createString(psc, name), value, PropFlags_8274F668());
    }
};

union Color_8274F668 {
    unsigned int raw;

    struct {
        unsigned char a;
        unsigned char r;
        unsigned char g;
        unsigned char b;
    } c;

    __forceinline unsigned char GetAlpha() const { return c.a; }
    __forceinline void SetAlpha(unsigned char alpha) { c.a = alpha; }
    __forceinline void SetColor(unsigned int rgb, unsigned char alpha)
    {
        raw = rgb;
        c.a = alpha;
    }
    __forceinline void SetRGB(unsigned int rgb)
    {
        unsigned char a = c.a;
        raw = rgb;
        c.a = a;
    }
};

struct Params_8274F668 {
    unsigned char flags;
    unsigned char blurX;
    unsigned char blurY;
    unsigned char strength;
    short angle;
    short distance;
    Color_8274F668 color;

};

struct Filter_8274F668 {
    char pad0[8];
    unsigned int refCount;
    char padC[4];
    ObjectInterface_8274F668 iface;
    char pad14[0x30 - 0x14];
    Params_8274F668 params;

    __forceinline void AddRef() { refCount = (refCount + 1) & 0x8fffffff; }
};

struct FnCall_8274F668 {
    char pad0[4];
    void *result;
    ObjectInterface_8274F668 *thisPtr;
    char padC[0x18 - 0xc];
    Environment_8274F668 *env;
    int nargs;
};

extern "C" {
void *fn_8267B890(void *heap, unsigned int size, int flags);
Filter_8274F668 *fn_8274EB18(void *mem, Environment_8274F668 *env);
void fn_82696BC8(void *result, Filter_8274F668 *filter);
void *fn_826957D0(FnCall_8274F668 *fn, int index);
int fn_82697610(void *arg, Environment_8274F668 *env);
unsigned int fn_82697700(void *arg, Environment_8274F668 *env);
double fn_826972E0(void *arg, Environment_8274F668 *env);
unsigned char fn_82695608(void *arg, Environment_8274F668 *env);
void fn_826824B0(Filter_8274F668 *filter);
}

template <class T> class Ptr_8274F668 {
public:
    T *object;

    __forceinline Ptr_8274F668() : object(0) {}
    __forceinline ~Ptr_8274F668() { fn_826824B0(object); }
    __forceinline Ptr_8274F668 &operator=(T *other)
    {
        if (other != 0) {
            other->AddRef();
        }
        if (object != 0) {
            fn_826824B0(object);
        }
        object = other;
        return *this;
    }
    __forceinline void pickup(T *other)
    {
        if (object != 0) {
            fn_826824B0(object);
        }
        object = other;
    }
    operator T *() const { return object; }
    T *operator->() const { return object; }
};

static __forceinline unsigned char toByte(float value)
{
    unsigned int v = (unsigned int)(value * 16.0f + 0.5f);
    return (unsigned char)(v < 0xff ? v : 0xff);
}

extern "C" void fn_8274F668(FnCall_8274F668 *fn)
{
    Ptr_8274F668<Filter_8274F668> filter;

    if (fn->thisPtr != 0 && fn->thisPtr->GetObjectType() == 0x26) {
        filter = fn->thisPtr != 0 ? (Filter_8274F668 *)((char *)fn->thisPtr - 0x10) : 0;
    } else {
        void *mem = fn_8267B890(*(void **)(fn->env->sc.core + 0x288), 0x3c, 0);
        filter.pickup(mem != 0 ? fn_8274EB18(mem, fn->env) : 0);
    }
    fn_82696BC8(fn->result, filter);

    Filter_8274F668 *f = filter;
    unsigned char a = f->params.color.GetAlpha();
    f->params.distance = 0x50;
    f->params.angle = 0x1c2;
    f->params.color.SetColor(0, a);
    f->params.color.SetAlpha(0xff);
    f->params.blurX = 0x40;
    f->params.blurY = 0x40;
    f->params.strength = 0x10;
    f->params.flags &= 0x9f;

    if (fn->nargs > 0) {
        filter->params.distance = (short)(fn_82697610(fn_826957D0(fn, 0), fn->env) * 20);
        if (fn->nargs > 1) {
            filter->params.angle = (short)(fn_82697610(fn_826957D0(fn, 1), fn->env) * 10);
            if (fn->nargs > 2) {
                filter->params.color.SetRGB(fn_82697700(fn_826957D0(fn, 2), fn->env));
                if (fn->nargs > 3) {
                    filter->params.color.c.a =
                        (unsigned char)((float)fn_826972E0(fn_826957D0(fn, 3), fn->env) * 255.0f);
                    if (fn->nargs > 4) {
                        filter->params.blurX =
                            toByte((float)fn_826972E0(fn_826957D0(fn, 4), fn->env));
                        if (fn->nargs > 5) {
                            filter->params.blurY =
                                toByte((float)fn_826972E0(fn_826957D0(fn, 5), fn->env));
                            if (fn->nargs > 6) {
                                filter->params.strength =
                                    toByte((float)fn_826972E0(fn_826957D0(fn, 6), fn->env));
                                if (fn->nargs > 7 && fn->nargs > 8 && fn->nargs > 9) {
                                    if (fn_82695608(fn_826957D0(fn, 9), fn->env)) {
                                        filter->params.flags |= 0x20;
                                    } else {
                                        filter->params.flags &= 0xdf;
                                    }
                                    if (fn->nargs > 10) {
                                        if (fn_82695608(fn_826957D0(fn, 10), fn->env)) {
                                            filter->params.flags |= 0x40;
                                        } else {
                                            filter->params.flags &= 0xbf;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    StringContext_8274F668 *psc = &fn->env->sc;
    ObjectInterface_8274F668 *iface = &filter->iface;

    iface->SetConstMemberRaw(psc, lbl_8201271C, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_82013914, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_821CDAE4, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_821C81EC, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_820063E8, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_820063E0, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_82013864, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_820138B8, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_82013908, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_82013900, Value_8274F668());
    iface->SetConstMemberRaw(psc, lbl_820138B0, Value_8274F668());
}
