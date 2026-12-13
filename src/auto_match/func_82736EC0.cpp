// GFx TextFormat constructor function: reuse the this object when it already
// is a TextFormat (object type 0x1e, not the built-in prototype), otherwise
// allocate one, then store up to 13 constructor arguments as members:
// font, size, color, bold, italic, underline, url, target, align, leftMargin,
// rightMargin, indent, leading.
//
// Each member store is one full expression with C++ temporaries (the name
// string and a default property-flags byte); the object is held by a small
// reference-counting pointer class whose assignment gives the original's
// "compute in a scratch register, add a reference, then copy" shape.
//
// String literals that the split names by address:
//   lbl_82001394 "font"       lbl_82011754 "size"         lbl_821CDAE4 "color"
//   lbl_8201178C "bold"       lbl_82011774 "italic"       lbl_8201173C "underline"
//   lbl_82011738 "url"        lbl_8200FEB0 "align"        lbl_82011768 "leftMargin"
//   lbl_8201175C "rightMargin" lbl_8201177C "indent"      lbl_820110E8 "leading"

struct StringNode_82736EC0 {
    int unk0;
    int unk4;
    int refCount;
};

struct Value_82736EC0;

struct Environment_82736EC0 {
    char pad0[0x78];
    char *core;
};

extern "C" {
extern char lbl_82001394[];
extern char lbl_82011754[];
extern char lbl_821CDAE4[];
extern char lbl_8201178C[];
extern char lbl_82011774[];
extern char lbl_8201173C[];
extern char lbl_82011738[];
extern char lbl_8200FEB0[];
extern char lbl_82011768[];
extern char lbl_8201175C[];
extern char lbl_8201177C[];
extern char lbl_820110E8[];

void fn_826944C8(StringNode_82736EC0 *node);
}

class String_82736EC0 {
public:
    StringNode_82736EC0 *node;

    ~String_82736EC0()
    {
        StringNode_82736EC0 *n = node;
        if (--n->refCount == 0) {
            fn_826944C8(n);
        }
    }
};

class PropFlags_82736EC0 {
public:
    unsigned char flags;

    PropFlags_82736EC0() : flags(0) {}
};

struct ObjectInterface_82736EC0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual int GetObjectType();
    virtual bool SetMember(Environment_82736EC0 *env, const String_82736EC0 &name,
                           const Value_82736EC0 &value, const PropFlags_82736EC0 &flags);
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual bool IsBuiltinPrototype();
};

struct Object_82736EC0 {
    char pad0[8];
    unsigned int refCount;
    char padC[4];
    ObjectInterface_82736EC0 iface;

    __forceinline void AddRef() { refCount = (refCount + 1) & 0x8fffffff; }
};

extern "C" void fn_826824B0(Object_82736EC0 *obj);

template <class T> class Ptr_82736EC0 {
public:
    T *object;

    __forceinline Ptr_82736EC0() : object(0) {}
    __forceinline ~Ptr_82736EC0()
    {
        if (object != 0) {
            fn_826824B0(object);
        }
    }
    __forceinline Ptr_82736EC0 &operator=(T *other)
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

struct FnCall_82736EC0 {
    char pad0[4];
    Value_82736EC0 *result;
    ObjectInterface_82736EC0 *thisPtr;
    char padC[0x18 - 0xc];
    Environment_82736EC0 *env;
    int nargs;
};

extern "C" {
void *fn_8267B890(void *heap, unsigned int size, int flags);
Object_82736EC0 *fn_82735960(void *mem, Environment_82736EC0 *env);
String_82736EC0 fn_82681728(void *manager, const char *text);
Value_82736EC0 *fn_826957D0(FnCall_82736EC0 *fn, int index);
void fn_82696BC8(Value_82736EC0 *result, Object_82736EC0 *obj);
}

static __forceinline String_82736EC0 createString(Environment_82736EC0 *env, const char *text)
{
    return fn_82681728(env->core + 0x254, text);
}

extern "C" void fn_82736EC0(FnCall_82736EC0 *fn)
{
    Ptr_82736EC0<Object_82736EC0> obj;

    if (fn->thisPtr != 0 && fn->thisPtr->GetObjectType() == 0x1e &&
        !fn->thisPtr->IsBuiltinPrototype()) {
        obj = fn->thisPtr != 0 ? (Object_82736EC0 *)((char *)fn->thisPtr - 0x10) : 0;
    } else {
        void *mem = fn_8267B890(*(void **)(fn->env->core + 0x288), 0x74, 0);
        obj.pickup(mem != 0 ? fn_82735960(mem, fn->env) : 0);
    }

    if (fn->nargs >= 1) {
        Environment_82736EC0 *env = fn->env;
        ObjectInterface_82736EC0 *iface = &obj->iface;

        iface->SetMember(fn->env,
                         createString(env, lbl_82001394),
                         *fn_826957D0(fn, 0),
                         PropFlags_82736EC0());
        if (fn->nargs >= 2) {
            iface->SetMember(fn->env,
                             createString(env, lbl_82011754),
                             *fn_826957D0(fn, 1),
                             PropFlags_82736EC0());
            if (fn->nargs >= 3) {
                iface->SetMember(fn->env,
                                 createString(env, lbl_821CDAE4),
                                 *fn_826957D0(fn, 2),
                                 PropFlags_82736EC0());
                if (fn->nargs >= 4) {
                    iface->SetMember(fn->env,
                                     createString(env, lbl_8201178C),
                                     *fn_826957D0(fn, 3),
                                     PropFlags_82736EC0());
                    if (fn->nargs >= 5) {
                        iface->SetMember(fn->env,
                                         createString(env, lbl_82011774),
                                         *fn_826957D0(fn, 4),
                                         PropFlags_82736EC0());
                        if (fn->nargs >= 6) {
                            iface->SetMember(fn->env,
                                             createString(env, lbl_8201173C),
                                             *fn_826957D0(fn, 5),
                                             PropFlags_82736EC0());
                            if (fn->nargs >= 7) {
                                iface->SetMember(fn->env,
                                                 createString(env, lbl_82011738),
                                                 *fn_826957D0(fn, 6),
                                                 PropFlags_82736EC0());
                                if (fn->nargs >= 8) {
                                    iface->SetMember(fn->env,
                                                     createString(env, "target"),
                                                     *fn_826957D0(fn, 7),
                                                     PropFlags_82736EC0());
                                    if (fn->nargs >= 9) {
                                        iface->SetMember(fn->env,
                                                         createString(env, lbl_8200FEB0),
                                                         *fn_826957D0(fn, 8),
                                                         PropFlags_82736EC0());
                                        if (fn->nargs >= 10) {
                                            iface->SetMember(fn->env,
                                                             createString(env, lbl_82011768),
                                                             *fn_826957D0(fn, 9),
                                                             PropFlags_82736EC0());
                                            if (fn->nargs >= 11) {
                                                iface->SetMember(fn->env,
                                                                 createString(env, lbl_8201175C),
                                                                 *fn_826957D0(fn, 10),
                                                                 PropFlags_82736EC0());
                                                if (fn->nargs >= 12) {
                                                    iface->SetMember(fn->env,
                                                                     createString(env, lbl_8201177C),
                                                                     *fn_826957D0(fn, 11),
                                                                     PropFlags_82736EC0());
                                                    if (fn->nargs >= 13) {
                                                        iface->SetMember(fn->env,
                                                                         createString(env, lbl_820110E8),
                                                                         *fn_826957D0(fn, 12),
                                                                         PropFlags_82736EC0());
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
            }
        }
    }
    fn_82696BC8(fn->result, obj);
}
