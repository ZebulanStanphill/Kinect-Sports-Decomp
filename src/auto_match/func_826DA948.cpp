extern "C" void fn_8267ADA8(void *sub, int arg);
extern "C" void fn_8267C4C8(void *obj);
extern "C" void fn_8267C4F0(void *obj);

struct __declspec(novtable) Primary_826DA948 {
    virtual void P0();
    int refCount;
    Primary_826DA948() : refCount(1) {}
};

struct IfaceA_826DA948 {
    virtual void A0();
    int pad;
};

struct IfaceB_826DA948 {
    virtual void B0();
};

struct Sub_826DA948 {
    char data[4];
};

struct Derived_826DA948 : Primary_826DA948, IfaceA_826DA948, IfaceB_826DA948 {
    void *held;
    int f18;
    Sub_826DA948 sub;
    Derived_826DA948(void *p);
    virtual void P0();
    virtual void A0();
    virtual void B0();
};

Derived_826DA948::Derived_826DA948(void *p) : held(0), f18(0)
{
    fn_8267ADA8(&sub, 0);
    if (p != 0) {
        fn_8267C4C8(p);
    }
    if (held != 0) {
        fn_8267C4F0(held);
    }
    held = p;
}
