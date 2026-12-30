extern "C" long _InterlockedIncrement(long volatile *addend);
extern "C" long _InterlockedDecrement(long volatile *addend);

inline void *operator new(unsigned int, void *p)
{
    return p;
}

struct RefBase_8231FFB0 {
    virtual void _Destroy() = 0;
    virtual void _Delete_this() = 0;
    long _Uses;
    long _Weaks;
};

struct WeakPtr_8231FFB0 {
    void *_Ptr;
    RefBase_8231FFB0 *_Rep;
};

struct Made_8231FFB0 {
    WeakPtr_8231FFB0 owner;
    int a;
    int b;
};

struct SharedPtr_8231FFB0 {
    void *_Ptr;
    RefBase_8231FFB0 *_Rep;
};

struct String_8231FFB0;

extern "C" {
extern void *lbl_821AD588[];
extern void *lbl_821AFA10[];
extern void *lbl_821AFA18[];
extern void *lbl_821AFA20[];
extern const char lbl_82196582[];
void *fn_8265C9E0(unsigned int size);
Made_8231FFB0 *fn_822C7078(Made_8231FFB0 *out, WeakPtr_8231FFB0 *state, int arg0, int arg1);
String_8231FFB0 *fn_82230110(String_8231FFB0 *self, const char *text);
void fn_82230300(String_8231FFB0 *self, int built, int newSize);
String_8231FFB0 *fn_82230218(String_8231FFB0 *self, const String_8231FFB0 *src, unsigned int pos,
                             unsigned int count);
SharedPtr_8231FFB0 *fn_82365BD8(SharedPtr_8231FFB0 *self, SharedPtr_8231FFB0 *src);
String_8231FFB0 *fn_822C7578(void *names, void *key);
}

struct String_8231FFB0 {
    int pad[7];

    __forceinline String_8231FFB0(const char *text)
    {
        fn_82230110(this, text);
    }

    __forceinline ~String_8231FFB0()
    {
        fn_82230300(this, 1, 0);
    }

    __forceinline String_8231FFB0 &operator=(const String_8231FFB0 &rhs)
    {
        return *fn_82230218(this, &rhs, 0, 0xffffffff);
    }
};

struct FuncImpl_8231FFB0 {
    virtual FuncImpl_8231FFB0 *_Copy(void *where) = 0;
};

struct Function_8231FFB0 {
    char storage[0x10];
    FuncImpl_8231FFB0 *impl; /* 0x10 */

    __forceinline bool _Local() const
    {
        return (const void *)impl == (const void *)this;
    }

    __forceinline void CopyFrom(const Function_8231FFB0 *src)
    {
        if (src->impl == 0) {
            impl = 0;
        } else if (src->_Local()) {
            impl = src->impl->_Copy((void *)this);
        } else {
            impl = src->impl->_Copy(0);
        }
    }
};

struct State_8231FFB0 {
    __forceinline State_8231FFB0() : value(0)
    {
        vtable = lbl_821AFA18;
    }

    void **vtable;
    int value;
};

struct Block_8231FFB0 {
    void **vtable;
    long uses;
    long weaks;
    char storage[sizeof(State_8231FFB0)];

    static __forceinline void *operator new(unsigned int n)
    {
        return fn_8265C9E0(n);
    }

    __forceinline Block_8231FFB0() : uses(1), weaks(1)
    {
        vtable = lbl_821AD588;
        new (storage) State_8231FFB0();
    }
};

struct Named_8231FFB0 {
    void **vtable;
    char pad4[0x3c];
    char names[0x14]; /* 0x40 */

    __forceinline void Init(const String_8231FFB0 &name, Made_8231FFB0 *state);
};

extern "C" void fn_822C70F0(Named_8231FFB0 *self, const String_8231FFB0 *name, Made_8231FFB0 *state);

__forceinline void Named_8231FFB0::Init(const String_8231FFB0 &name, Made_8231FFB0 *state)
{
    fn_822C70F0(this, &name, state);
}

struct Owner_8231FFB0 {
    void **vtable;
    SharedPtr_8231FFB0 state;  /* 0x04 */
    Named_8231FFB0 named;      /* 0x0c */
    SharedPtr_8231FFB0 parent; /* 0x60 */
    Function_8231FFB0 onEvent; /* 0x68 */
};

static __forceinline void Decwref_8231FFB0(RefBase_8231FFB0 *rep)
{
    if (_InterlockedDecrement(&rep->_Weaks) == 0) {
        rep->_Delete_this();
    }
}

static __forceinline void ResetWeak_8231FFB0(WeakPtr_8231FFB0 *weak, SharedPtr_8231FFB0 *sp)
{
    RefBase_8231FFB0 *rep = sp->_Rep;
    void *ptr = sp->_Ptr;
    if (rep != 0) {
        _InterlockedIncrement(&rep->_Weaks);
    }
    weak->_Rep = rep;
    weak->_Ptr = ptr;
}

extern "C" Owner_8231FFB0 *fn_8231FFB0(Owner_8231FFB0 *self, SharedPtr_8231FFB0 *parent, void *key,
                                       Function_8231FFB0 *onEvent, int arg0, int arg1)
{
    Block_8231FFB0 *block;
    WeakPtr_8231FFB0 weak;
    Made_8231FFB0 made;
    Made_8231FFB0 *madeRef;

    self->vtable = lbl_821AFA10;
    block = new Block_8231FFB0();
    self->state._Rep = (RefBase_8231FFB0 *)block;
    self->state._Ptr = (State_8231FFB0 *)block->storage;

    ResetWeak_8231FFB0(&weak, &self->state);
    madeRef = fn_822C7078(&made, &weak, arg0, arg1);
    {
        Named_8231FFB0 *named = &self->named;
        named->Init(String_8231FFB0(lbl_82196582), madeRef);
        named->vtable = lbl_821AFA20;
    }
    if (made.owner._Rep != 0) {
        Decwref_8231FFB0(made.owner._Rep);
    }

    fn_82365BD8(&self->parent, parent);
    self->onEvent.CopyFrom(onEvent);

    *fn_822C7578(self->named.names, key) = String_8231FFB0(lbl_82196582);
    return self;
}
