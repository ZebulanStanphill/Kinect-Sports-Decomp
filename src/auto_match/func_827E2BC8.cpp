extern "C" void fn_822315A0(void *rep);

struct Base_827E2BC8 {
    virtual ~Base_827E2BC8();
};

struct Ref_827E2BC8 {
    void *ptr;
    void *rep;

    ~Ref_827E2BC8()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Obj_827E2BC8 : Base_827E2BC8 {
    char pad4[0x3c];
    Ref_827E2BC8 ref; /* 0x40 */
    virtual ~Obj_827E2BC8();
};

Obj_827E2BC8::~Obj_827E2BC8()
{
}
