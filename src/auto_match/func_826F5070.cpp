extern "C" {
extern void *lbl_831E7E64;
void fn_8267C4C8(void *);
void fn_8267C4F0(void *);
void fn_8268B330(void *);
void *fn_8267B890(void *, int, int);
void *fn_82688058(void *, void *);
void *fn_826F40E8(void *, void *);
}

// A pointer whose reference the receiver takes over.
struct PassRef_826F5070 {
    void *object;

    __forceinline PassRef_826F5070(void *p) : object(p)
    {
    }
};

// Intrusive reference-counting pointer (fn_8267C4C8 adds a reference, fn_8267C4F0 releases one).
struct Ptr_826F5070 {
    void *object;

    __forceinline Ptr_826F5070() : object(0)
    {
    }

    __forceinline Ptr_826F5070(const PassRef_826F5070 &ref) : object(ref.object)
    {
    }

    __forceinline ~Ptr_826F5070()
    {
        if (object != 0) {
            fn_8267C4F0(object);
        }
    }

    __forceinline void operator=(void *p)
    {
        if (p != 0) {
            fn_8267C4C8(p);
        }
        if (object != 0) {
            fn_8267C4F0(object);
        }
        object = p;
    }

    __forceinline void operator=(const Ptr_826F5070 &other)
    {
        *this = other.object;
    }

    __forceinline void operator=(const PassRef_826F5070 &ref)
    {
        if (object != 0) {
            fn_8267C4F0(object);
        }
        object = ref.object;
    }
};

struct StateBag_826F5070 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void *GetStateAddRef(int id);
};

struct Member40_826F5070 {
    int value;

    __forceinline Member40_826F5070()
    {
        fn_8268B330(this);
    }
};

struct Source_826F5070 {
    int pad0[2];
    StateBag_826F5070 states;
    int pad1[3];
    void *f18;
};

class RefCountBase_826F5070
{
  public:
    __forceinline RefCountBase_826F5070() : refCount(1)
    {
    }

    virtual ~RefCountBase_826F5070();
    int refCount;
};

class Obj_826F5070 : public RefCountBase_826F5070
{
  public:
    Ptr_826F5070 f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    Member40_826F5070 f40;
    unsigned char f44;
    int f48, f4c, f50;
    Obj_826F5070(Source_826F5070 *source, StateBag_826F5070 *states, void *p4);
    virtual ~Obj_826F5070();
};

Obj_826F5070::Obj_826F5070(Source_826F5070 *source, StateBag_826F5070 *states, void *p4)
    : f44(0), f48(0), f4c(0), f50(0)
{
    void *mem;
    void *h;
    f3c = source;
    f38 = source->f18;
    if (states == 0) {
        states = &source->states;
    }
    if (p4 != 0) {
        mem = fn_8267B890(lbl_831E7E64, 0x2c, 0);
        h = mem != 0 ? fn_826F40E8(mem, p4) : 0;
    } else {
        mem = fn_8267B890(lbl_831E7E64, 0x2c, 0);
        h = mem != 0 ? fn_82688058(mem, states) : 0;
    }
    f8 = PassRef_826F5070(h);
    fc = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(4)));
    f10 = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(0xd)));
    f14 = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(0xe)));
    f1c = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(0x12)));
    f18 = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(0x17)));
    f20 = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(1)));
    f24 = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(0x1d)));
    f28 = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(0x1e)));
    f2c = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(0x21)));
    f30 = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(0x23)));
    f34 = Ptr_826F5070(PassRef_826F5070(states->GetStateAddRef(0x22)));
}
