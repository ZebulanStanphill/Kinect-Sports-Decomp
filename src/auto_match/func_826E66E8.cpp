
struct StateBag_826E66E8 {
    void *vt00;
    int refCount;

    struct {
        void *vf00;
        void *vf04;
        void (*setState)(void *self, int type, void *state);
    } *vt08;
};

struct InitArgs_826E66E8 {
    int pad0[2];
    void *impl;
};

extern "C" {
void fn_8267ADA8(void *lock, int flags);
void *fn_8267B890(void *heap, unsigned int size, int flags);
void fn_8267C4C8(void *obj);
void fn_8267C4F0(void *obj);
StateBag_826E66E8 *fn_826DA948(void *mem, int arg);
void *fn_82726348(void *mem);
void *fn_82729380(void *mem);
void *fn_82729478(void *arg);
void *fn_827770E8(void *mem, int arg1, unsigned char arg2);
extern void *lbl_831E7E64;
}

inline void *operator new(unsigned int sz, void *heap)
{
    return fn_8267B890(heap, sz, 0);
}

inline void operator delete(void *, void *)
{
}

struct RefBase_826E66E8 {
    int refCount;
    virtual ~RefBase_826E66E8();

    RefBase_826E66E8() : refCount(1)
    {
    }
};

struct StateBagBase_826E66E8 {
    int pad;
    virtual ~StateBagBase_826E66E8();
};

template <class T> struct LogBase_826E66E8 {
    virtual ~LogBase_826E66E8();
};

struct ParseControl_826E66E8 : RefBase_826E66E8 {
    int type;
    unsigned char flags;
    virtual ~ParseControl_826E66E8();

    ParseControl_826E66E8() : type(12), flags(0)
    {
    }
};

struct LogState_826E66E8 : RefBase_826E66E8 {
    int type;
    virtual ~LogState_826E66E8();

    LogState_826E66E8(int t) : type(t)
    {
    }
};

struct GFxLog_826E66E8 : LogState_826E66E8, LogBase_826E66E8<GFxLog_826E66E8> {
    virtual ~GFxLog_826E66E8();

    GFxLog_826E66E8() : LogState_826E66E8(4)
    {
    }
};

struct ListHead_826E66E8 {
    ListHead_826E66E8 *prev;
    ListHead_826E66E8 *next;

    ListHead_826E66E8() : prev(this), next(this)
    {
    }
};

struct Lock_826E66E8 {
    char data[0x1c];

    Lock_826E66E8()
    {
        fn_8267ADA8(data, 0);
    }
};

template <class T> struct GPtr_826E66E8 {
    T *p;

    GPtr_826E66E8() : p(0)
    {
    }

    GPtr_826E66E8 &operator=(T *v)
    {
        if (p != 0)
            fn_8267C4F0(p);
        p = v;
        return *this;
    }

    T *operator->() const
    {
        return p;
    }

    operator T *() const
    {
        return p;
    }
};

struct Loader_826E66E8 : RefBase_826E66E8, StateBagBase_826E66E8, LogBase_826E66E8<Loader_826E66E8> {
    GPtr_826E66E8<StateBag_826E66E8> stateBag;
    GPtr_826E66E8<void> impl;
    ListHead_826E66E8 list;
    Lock_826E66E8 lock;
    unsigned char flag;

    virtual ~Loader_826E66E8();
    Loader_826E66E8(const InitArgs_826E66E8 *args, unsigned char f);
};

static __forceinline void SetState(Loader_826E66E8 *self, int type, void *state)
{
    StateBag_826E66E8 *bag = self->stateBag.p;
    bag->vt08->setState(&bag->vt08, type, state);
}

Loader_826E66E8::Loader_826E66E8(const InitArgs_826E66E8 *args, unsigned char f) : flag(f)
{
    if (args != 0) {
        void *p = args->impl;
        if (p != 0) {
            fn_8267C4C8(p);
        }
        impl = p;
    }
    void *mem = fn_8267B890(lbl_831E7E64, 0x38, 0);
    StateBag_826E66E8 *bag = mem ? fn_826DA948(mem, 0) : 0;
    stateBag = bag;
    if ((int)bag != 0) {
        GFxLog_826E66E8 *logObj = new (lbl_831E7E64) GFxLog_826E66E8();
        SetState(this, 4, logObj);
        if (logObj != 0) {
            fn_8267C4F0(logObj);
        }

        ParseControl_826E66E8 *pc = new (lbl_831E7E64) ParseControl_826E66E8();
        SetState(this, 12, pc);
        if (pc != 0) {
            fn_8267C4F0(pc);
        }

        SetState(this, 17, 0);

        mem = fn_8267B890(lbl_831E7E64, 0x48, 0);
        void *obj = mem ? fn_827770E8(mem, 1, flag) : 0;
        SetState(this, 18, obj);
        if (obj != 0) {
            fn_8267C4F0(obj);
        }

        mem = fn_8267B890(lbl_831E7E64, 0x20, 0);
        obj = mem ? fn_82726348(mem) : 0;
        SetState(this, 24, obj);
        if (obj != 0) {
            fn_8267C4F0(obj);
        }

        mem = fn_8267B890(lbl_831E7E64, 0x18, 0);
        obj = mem ? fn_82729380(mem) : 0;
        obj = fn_82729478(obj);
        SetState(this, 25, obj);
        if (obj != 0) {
            fn_8267C4F0(obj);
        }
    }
}
