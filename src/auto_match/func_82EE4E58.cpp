struct Guid_82EE4E58 {
    unsigned int v[4];
};

extern "C" const Guid_82EE4E58 lbl_82154978;
extern "C" const Guid_82EE4E58 lbl_82154B98;

class __declspec(novtable) Iface0_82EE4E58 {
public:
    virtual void Slot0();
};

class __declspec(novtable) Iface1_82EE4E58 {
public:
    virtual void Slot0();
};

class Base_82EE4E58 : public Iface0_82EE4E58, public Iface1_82EE4E58 {
public:
    Base_82EE4E58();
    int f8;
    int fC;
    Guid_82EE4E58 f10;
    char pad20[0x28];
};

class SubBase_82EE4E58 {
public:
    SubBase_82EE4E58() : a(0), b(0), count(0), flag(0) {}
    int a;                    /* 0x04 */
    int b;                    /* 0x08 */
    unsigned short buf;       /* 0x0c */
    unsigned short count;     /* 0x0e */
    unsigned char flag;       /* 0x10 */
    char pad11[0x2b];
};

class Sub_82EE4E58 : public SubBase_82EE4E58 {
public:
    Sub_82EE4E58() : x(0), y(0) {}
    virtual void Slot0();
    int x;                    /* 0x3c */
    int y;                    /* 0x40 */
};

class Obj_82EE4E58 : public Base_82EE4E58 {
public:
    Obj_82EE4E58();
    virtual void Slot0();

    Sub_82EE4E58 sub;         /* 0x48 */
    int f8c;
    int f90;
    Guid_82EE4E58 f94;
};

Obj_82EE4E58::Obj_82EE4E58() : f8c(0), f90(0), f94(lbl_82154B98)
{
    f8 = 1;
    f10 = lbl_82154978;
}
