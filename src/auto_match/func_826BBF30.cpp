// GFx ActionScript global context initialisation: stores the movie root and its
// heap, creates the global object when there is none, builds the Object and
// Function constructors and prototypes plus two more constructor/prototype
// pairs (prototype table keys 1, 7, 0x1a and 6), adds the global function
// table (lbl_83155978) and the four IME functions, publishes the four
// constructors under their built-in names, runs the 18 class registrations on
// the global object, creates the flash.geom / System / flash.external /
// flash.display / flash.filters packages with their registrations, and finally
// walks the global object's members with a small visitor (visit flag 4).
//
// Symbols of this file that stand for functions and tables of the split
// (pool aliases, compiled name = original):
//   ??0Value_826BBF30@@QAA@PAUStringContext_826BBF30@@P6AXXZ@Z = fn_82695598
//   ??0Value_826BBF30@@QAA@ABVFunctionRef_826BBF30@@@Z         = fn_82695750
//   ??1Value_826BBF30@@QAA@XZ                                  = fn_82696330
//   ?SetConstMemberRaw@ObjectInterface_826BBF30@@QAAXPAUStringContext_826BBF30@@PBDABUValue_826BBF30@@@Z
//                                                              = fn_826A79D8
//   ??_7GlobalVisitor_826BBF30@@6B@                            = lbl_82007464
//   ??_7MemberVisitor_826BBF30@@6B@                            = lbl_8200C4D4
//   ?Visit@GlobalVisitor_826BBF30@@UAAXABUString_826BBF30@@ABUValue_826BBF30@@E@Z
//                                                              = fn_826A8680
// (the last one only names the visitor's vtable slot; this function does not
// call it).
//
// Value has a real (out-of-line) constructor and destructor: only then do the
// eight Value temporaries share one stack slot, and the constructor's returned
// this is passed on. SetConstMemberRaw is a real member as well; as an inline
// wrapper around a C function it gives the same instructions but a different
// schedule for one later call's argument loads.
//
// The global object is allocated through the string context's heap
// (sc.context->heap), which keeps the heap value in a scratch register until
// the call; the later allocations read the context's heap member.

struct Context_826BBF30;
struct MovieRoot_826BBF30;
struct Object_826BBF30;
struct Value_826BBF30;
class FunctionRef_826BBF30;

struct StringContext_826BBF30 {
    Context_826BBF30 *context;
    unsigned char version;

    __forceinline StringContext_826BBF30(Context_826BBF30 *c, unsigned char v) : context(c), version(v) {}
};

struct String_826BBF30 {
    void *node;
};

class PropFlags_826BBF30 {
public:
    unsigned char flags;

    __forceinline PropFlags_826BBF30() : flags(0) {}
};

struct MemberVisitor_826BBF30 {
    virtual __forceinline ~MemberVisitor_826BBF30() {}
    virtual void Visit(const String_826BBF30 &name, const Value_826BBF30 &value, unsigned char flags) = 0;
};

struct RefCountBase_826BBF30 {
    virtual void Slot00();
    int unk4;
    unsigned int refCount;
    int unkC;

    __forceinline void AddRef() { refCount = (refCount + 1) & 0x8fffffff; }
};

struct ObjectInterface_826BBF30 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void VisitMembers(StringContext_826BBF30 *psc, MemberVisitor_826BBF30 *visitor,
                              unsigned int flags, const ObjectInterface_826BBF30 *instance);
    virtual void Slot24();
    virtual void SetMemberRaw(StringContext_826BBF30 *psc, const String_826BBF30 &name,
                              const Value_826BBF30 &value, const PropFlags_826BBF30 &flags);
    virtual void Slot2c();
    virtual void Slot30();
    virtual void SetProto(StringContext_826BBF30 *psc, Object_826BBF30 *proto);

    void SetConstMemberRaw(StringContext_826BBF30 *psc, const char *name, const Value_826BBF30 &value);
};

struct Object_826BBF30 : RefCountBase_826BBF30, ObjectInterface_826BBF30 {
};

extern "C" void fn_826824B0(void *object);

enum Pickup_826BBF30 { PICKUP_826BBF30 };

// Reference-counting pointer. The PICKUP form takes over the reference a newly
// created object starts with.
template <class T> class Ptr_826BBF30 {
public:
    T *object;

    __forceinline Ptr_826BBF30(T *p, Pickup_826BBF30) : object(p) {}
    __forceinline Ptr_826BBF30(T *p)
    {
        if (p != 0) {
            p->AddRef();
        }
        object = p;
    }
    __forceinline ~Ptr_826BBF30()
    {
        if (object != 0) {
            fn_826824B0(object);
        }
    }
    __forceinline void pickup(T *other)
    {
        if (object != 0) {
            fn_826824B0(object);
        }
        object = other;
    }
    __forceinline operator T *() const { return object; }
    __forceinline T *operator->() const { return object; }
};

// Function object plus local frame; flag 2 / flag 1 mark a weak function /
// weak local frame. Takes over the new function object's reference.
class FunctionRef_826BBF30 {
public:
    Object_826BBF30 *function;
    void *localFrame;
    unsigned char flags;

    __forceinline FunctionRef_826BBF30(Object_826BBF30 *f)
    {
        function = f;
        flags = 0;
        localFrame = 0;
    }
    __forceinline ~FunctionRef_826BBF30()
    {
        if (!(flags & 2) && function != 0) {
            fn_826824B0(function);
        }
        function = 0;
        if (!(flags & 1) && localFrame != 0) {
            fn_826824B0(localFrame);
        }
        localFrame = 0;
    }
    __forceinline Object_826BBF30 *operator->() const { return function; }
};

struct Value_826BBF30 {
    unsigned char type;
    unsigned char pad1[0xf];

    Value_826BBF30(StringContext_826BBF30 *psc, void (*function)(void));
    Value_826BBF30(const FunctionRef_826BBF30 &function);
    ~Value_826BBF30();
};

struct MovieRoot_826BBF30 {
    char pad0[0x14];
    void *heap;
};

struct Context_826BBF30 {
    char pad0[0xc];
    String_826BBF30 objectName;
    char pad10[0x20 - 0x10];
    String_826BBF30 className20;
    String_826BBF30 functionName;
    char pad28[0x70 - 0x28];
    String_826BBF30 className70;
    char pad74[0x278 - 0x74];
    char prototypes[0x284 - 0x278];
    MovieRoot_826BBF30 *movieRoot;
    void *heap;
    Object_826BBF30 *flashGeom;
    Object_826BBF30 *system;
    Object_826BBF30 *flashExternal;
    Object_826BBF30 *flashDisplay;
    Object_826BBF30 *flashFilters;
    Ptr_826BBF30<Object_826BBF30> global;
};

typedef void Register_826BBF30(Context_826BBF30 *context, StringContext_826BBF30 *psc,
                               Object_826BBF30 *owner);

extern "C" {
extern char lbl_83155978[];

void *fn_8267B890(void *heap, unsigned int size, int flags);
Object_826BBF30 *fn_826A8330(void *mem, Context_826BBF30 *context);
Object_826BBF30 *fn_826C0ED0(void *mem, StringContext_826BBF30 *psc);
Object_826BBF30 *fn_826C3B90(void *mem, StringContext_826BBF30 *psc);
Object_826BBF30 *fn_826C2B20(void *mem, StringContext_826BBF30 *psc, FunctionRef_826BBF30 *ctor);
Object_826BBF30 *fn_826C3C70(void *mem, StringContext_826BBF30 *psc, Object_826BBF30 *proto,
                             FunctionRef_826BBF30 *ctor, int flag);
Object_826BBF30 *fn_826A69E8(void *mem, StringContext_826BBF30 *psc);
Object_826BBF30 *fn_827522E0(void *mem, StringContext_826BBF30 *psc, MovieRoot_826BBF30 *root);
Object_826BBF30 *fn_82752C10(void *mem, StringContext_826BBF30 *psc, Object_826BBF30 *proto,
                             FunctionRef_826BBF30 *ctor);
Object_826BBF30 *fn_826D2648(void *mem, StringContext_826BBF30 *psc, Object_826BBF30 *proto,
                             FunctionRef_826BBF30 *ctor);
void fn_826A5E30(void *table, const int &key, const Ptr_826BBF30<Object_826BBF30> &value);
void fn_826B1688(ObjectInterface_826BBF30 *object, StringContext_826BBF30 *psc, const void *table,
                 int flags);
Object_826BBF30 *fn_826AD078(StringContext_826BBF30 *psc, Object_826BBF30 *global, Object_826BBF30 *proto,
                             const char *name);
void fn_826A0968(Context_826BBF30 *context);
void fn_826A80D8(void);
void fn_826AC4B0(void);
void fn_826A81F8(void);
void fn_826ACCA8(void);

Register_826BBF30 fn_826BA3C0, fn_826BA4A0, fn_826BA580, fn_826BA660, fn_826BA740, fn_826BA820;
Register_826BBF30 fn_826BA900, fn_826BA9E0, fn_826BAAC0, fn_826BABA0, fn_826BAC80, fn_826BAD60;
Register_826BBF30 fn_826BAE40, fn_826BAF20, fn_826BB000, fn_826BB0E0, fn_826BB1C0, fn_826BB2A0;
Register_826BBF30 fn_826BB380, fn_826BB460, fn_826BB540, fn_826BB620, fn_826BB700;
Register_826BBF30 fn_826BB7E0, fn_826BB8C0, fn_826BB9A0, fn_826BBA80;
Register_826BBF30 fn_826BBB60, fn_826BBC40, fn_826BBD20, fn_826BBE00;
}

// Holds the global object and the string context while its members are visited.
struct GlobalVisitor_826BBF30 : MemberVisitor_826BBF30 {
    Ptr_826BBF30<Object_826BBF30> global;
    StringContext_826BBF30 *psc;

    __forceinline GlobalVisitor_826BBF30(Object_826BBF30 *g, StringContext_826BBF30 *s) : global(g), psc(s) {}
    virtual void Visit(const String_826BBF30 &name, const Value_826BBF30 &value, unsigned char flags);
};

static __forceinline void *allocate(Context_826BBF30 *context, unsigned int size)
{
    return fn_8267B890(context->heap, size, 0);
}

extern "C" void fn_826BBF30(Context_826BBF30 *self, MovieRoot_826BBF30 *root)
{
    self->movieRoot = root;
    StringContext_826BBF30 sc(self, 8);
    self->heap = root->heap;

    if (self->global == 0) {
        void *mem = fn_8267B890(sc.context->heap, 0x34, 0);
        self->global.pickup(mem != 0 ? fn_826A8330(mem, self) : 0);
    }

    void *mem;

    mem = allocate(self, 0x34);
    FunctionRef_826BBF30 objectCtor(mem != 0 ? fn_826C0ED0(mem, &sc) : 0);
    mem = allocate(self, 0x34);
    FunctionRef_826BBF30 functionCtor(mem != 0 ? fn_826C3B90(mem, &sc) : 0);
    mem = allocate(self, 0x50);
    Ptr_826BBF30<Object_826BBF30> objectProto(mem != 0 ? fn_826C2B20(mem, &sc, &objectCtor) : 0,
                                              PICKUP_826BBF30);
    mem = allocate(self, 0x50);
    Ptr_826BBF30<Object_826BBF30> functionProto(
        mem != 0 ? fn_826C3C70(mem, &sc, objectProto, &functionCtor, 1) : 0, PICKUP_826BBF30);

    objectCtor->SetProto(&sc, functionProto);
    functionCtor->SetProto(&sc, functionProto);

    fn_826A5E30(self->prototypes, 1, objectProto);
    fn_826A5E30(self->prototypes, 7, functionProto);

    mem = allocate(self, 0x34);
    FunctionRef_826BBF30 ctor6(mem != 0 ? fn_826A69E8(mem, &sc) : 0);
    mem = allocate(self, 0x48);
    FunctionRef_826BBF30 ctor1a(mem != 0 ? fn_827522E0(mem, &sc, root) : 0);
    mem = allocate(self, 0x50);
    Ptr_826BBF30<Object_826BBF30> proto1a(mem != 0 ? fn_82752C10(mem, &sc, objectProto, &ctor1a) : 0,
                                          PICKUP_826BBF30);
    fn_826A5E30(self->prototypes, 0x1a, proto1a);
    mem = allocate(self, 0x58);
    Ptr_826BBF30<Object_826BBF30> proto6(mem != 0 ? fn_826D2648(mem, &sc, objectProto, &ctor6) : 0,
                                         PICKUP_826BBF30);
    fn_826A5E30(self->prototypes, 6, proto6);

    fn_826B1688(self->global, &sc, lbl_83155978, 0);

    self->global->SetConstMemberRaw(&sc, "imecommand", Value_826BBF30(&sc, fn_826A80D8));
    self->global->SetConstMemberRaw(&sc, "setIMECandidateListStyle", Value_826BBF30(&sc, fn_826AC4B0));
    self->global->SetConstMemberRaw(&sc, "getInputLanguage", Value_826BBF30(&sc, fn_826A81F8));
    self->global->SetConstMemberRaw(&sc, "getIMECandidateListStyle", Value_826BBF30(&sc, fn_826ACCA8));

    self->global->SetMemberRaw(&sc, self->objectName, Value_826BBF30(objectCtor), PropFlags_826BBF30());
    self->global->SetMemberRaw(&sc, self->functionName, Value_826BBF30(functionCtor), PropFlags_826BBF30());
    self->global->SetMemberRaw(&sc, self->className20, Value_826BBF30(ctor6), PropFlags_826BBF30());
    self->global->SetMemberRaw(&sc, self->className70, Value_826BBF30(ctor1a), PropFlags_826BBF30());

    fn_826BA3C0(self, &sc, self->global);
    fn_826BA4A0(self, &sc, self->global);
    fn_826BA580(self, &sc, self->global);
    fn_826BA660(self, &sc, self->global);
    fn_826BA740(self, &sc, self->global);
    fn_826BA820(self, &sc, self->global);
    fn_826BA900(self, &sc, self->global);
    fn_826BA9E0(self, &sc, self->global);
    fn_826BAAC0(self, &sc, self->global);
    fn_826BABA0(self, &sc, self->global);
    fn_826BAC80(self, &sc, self->global);
    fn_826BAD60(self, &sc, self->global);
    fn_826BAE40(self, &sc, self->global);
    fn_826BAF20(self, &sc, self->global);
    fn_826BB000(self, &sc, self->global);
    fn_826BB0E0(self, &sc, self->global);
    fn_826BB1C0(self, &sc, self->global);
    fn_826BB2A0(self, &sc, self->global);

    self->flashGeom = fn_826AD078(&sc, self->global, objectProto, "flash.geom");
    fn_826BB380(self, &sc, self->flashGeom);
    fn_826BB460(self, &sc, self->flashGeom);
    fn_826BB540(self, &sc, self->flashGeom);
    fn_826BB620(self, &sc, self->flashGeom);
    fn_826BB700(self, &sc, self->flashGeom);

    self->system = fn_826AD078(&sc, self->global, objectProto, "System");
    fn_826BB7E0(self, &sc, self->system);
    fn_826BB8C0(self, &sc, self->system);

    self->flashExternal = fn_826AD078(&sc, self->global, objectProto, "flash.external");
    fn_826BB9A0(self, &sc, self->flashExternal);

    self->flashDisplay = fn_826AD078(&sc, self->global, objectProto, "flash.display");
    fn_826BBA80(self, &sc, self->flashDisplay);

    self->flashFilters = fn_826AD078(&sc, self->global, objectProto, "flash.filters");
    fn_826BBB60(self, &sc, self->flashFilters);
    fn_826BBC40(self, &sc, self->flashFilters);
    fn_826BBD20(self, &sc, self->flashFilters);
    fn_826BBE00(self, &sc, self->flashFilters);

    fn_826A0968(self);

    GlobalVisitor_826BBF30 visitor(self->global, &sc);
    self->global->VisitMembers(&sc, &visitor, 4, 0);
}
