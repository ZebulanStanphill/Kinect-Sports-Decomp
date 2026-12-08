class __declspec(novtable) Iface0_82EE14B8 {
public:
    virtual void Slot0();
};

class __declspec(novtable) Iface1_82EE14B8 {
public:
    virtual void Slot0();
};

class Base_82EE14B8 : public Iface0_82EE14B8, public Iface1_82EE14B8 {
public:
    Base_82EE14B8();
    int f8;
    char pad0c[0x3c];
};

class SubBase_82EE14B8 {
public:
    SubBase_82EE14B8() : a(0), b(0) {}
    int a;
    int b;
};

class Sub_82EE14B8 : public SubBase_82EE14B8 {
public:
    Sub_82EE14B8() {}
    virtual void Slot0();
};

class Obj_82EE14B8 : public Base_82EE14B8 {
public:
    Obj_82EE14B8();
    virtual void Slot0();

    Sub_82EE14B8 sub;         /* 0x48 */
    char pad54[0x18];
    unsigned short f6c;
    unsigned char f6e;
    char pad6f[0x250 - 0x6f];
    int f250;
    int f254;
};

Obj_82EE14B8::Obj_82EE14B8() : f6c(0), f6e(0), f250(0), f254(0)
{
    f8 = 1;
}
