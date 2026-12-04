// Copy constructor of a 0x10b8-byte record whose first member block starts with a
// std::shared_ptr-style owner (copy = _Incref_nz on the source count, then adopt).

struct RefCount_82273920;

extern "C" unsigned char fn_8223AAC0(RefCount_82273920 *rep);
extern "C" void fn_822315A0(RefCount_82273920 *rep);

struct SharedPtr_82273920 {
    void *ptr;
    RefCount_82273920 *rep;

    __forceinline SharedPtr_82273920(const SharedPtr_82273920 &other) : ptr(0), rep(0)
    {
        RefCount_82273920 *otherRep = other.rep;
        void *otherPtr = other.ptr;
        if (otherRep != 0 && fn_8223AAC0(otherRep) != 0) {
            if (rep != 0)
                fn_822315A0(rep);
            rep = otherRep;
            ptr = otherPtr;
        }
    }
};

struct Inner_82273920 {
    SharedPtr_82273920 owner;
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    unsigned char buf28[0x800];
    unsigned char buf828[0x800];
    unsigned char buf1028[0x80];
};

struct Obj_82273920 {
    int f0;
    Inner_82273920 inner;
    int f10ac;
    int f10b0;
    int f10b4;

    Obj_82273920(const Obj_82273920 &other);
};

Obj_82273920::Obj_82273920(const Obj_82273920 &other)
    : f0(other.f0), inner(other.inner), f10ac(other.f10ac), f10b0(other.f10b0), f10b4(other.f10b4)
{
}
