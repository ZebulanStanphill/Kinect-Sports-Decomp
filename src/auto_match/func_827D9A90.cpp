extern "C" void fn_822315A0(void *rep);
extern "C" long _InterlockedDecrement(long volatile *value);

struct Shared_827D9A90 {
    void *ptr;
    void *rep;

    ~Shared_827D9A90()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct RefCount_827D9A90 {
    long uses;
    long weaks;

    virtual void Destroy();
    virtual void DeleteThis();

    void Decwref()
    {
        if (_InterlockedDecrement(&weaks) == 0)
            DeleteThis();
    }
};

struct Weak_827D9A90 {
    void *ptr;
    RefCount_827D9A90 *rep;

    ~Weak_827D9A90()
    {
        if (rep != 0)
            rep->Decwref();
    }
};

struct Obj_827D9A90 {
    Weak_827D9A90 self; /* 0x04 */
    char pad0c[0x20];
    Shared_827D9A90 shared; /* 0x2c */

    virtual ~Obj_827D9A90();
};

Obj_827D9A90::~Obj_827D9A90()
{
}
