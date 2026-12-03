// Constructor of an object made of several members that share a small base
// (one int cleared to 0). The base has no virtual functions, so each class
// that adds them puts its vtable pointer in front of the base: the base's store
// (offset 4) comes before the vtable store (offset 0), as in the original.
struct Buffer_823A9B18 {
    int words[6];
    Buffer_823A9B18(int a, int b, int c);
};

struct Range_823A9B18 {
    int words[4];
    Range_823A9B18(int lo, int hi);
};

struct Base_823A9B18 {
    int value;

    Base_823A9B18() : value(0)
    {
    }
};

struct PartA_823A9B18 : Base_823A9B18 {
    Buffer_823A9B18 buffer;

    __forceinline PartA_823A9B18(int n) : buffer(0, 0, n)
    {
    }

    virtual void f0();
};

struct PartB_823A9B18 : Base_823A9B18 {
    Buffer_823A9B18 buffer;

    __forceinline PartB_823A9B18(int n) : buffer(0, 0, n)
    {
    }

    virtual void f0();
};

struct Settings_823A9B18 : Base_823A9B18 {
    int a, b, c, d, e, f;

    Settings_823A9B18() : a(5), b(7), c(3), d(7), e(5), f(7)
    {
    }

    virtual void f0();
};

struct Obj_823A9B18 : Base_823A9B18 {
    PartA_823A9B18 partA;
    Buffer_823A9B18 buffer28;
    Settings_823A9B18 settings;
    Buffer_823A9B18 buffer60;
    PartB_823A9B18 partB;
    Range_823A9B18 range98;
    Range_823A9B18 rangeA8;
    Obj_823A9B18();
    virtual void f0();
};

Obj_823A9B18::Obj_823A9B18()
    : partA(8), buffer28(0, 0, 2), buffer60(0, 0, 8), partB(4), range98(3, 10), rangeA8(1, 7)
{
}
