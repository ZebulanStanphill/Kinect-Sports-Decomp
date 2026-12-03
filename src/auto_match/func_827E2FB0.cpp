extern "C" void fn_822315A0(void *rep);

struct Base_827E2FB0 {
    virtual ~Base_827E2FB0();
};

struct Ref_827E2FB0 {
    void *ptr;
    void *rep;

    ~Ref_827E2FB0()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Obj_827E2FB0 : Base_827E2FB0 {
    char pad4[0x34];
    Ref_827E2FB0 ref; /* 0x38 */
    virtual ~Obj_827E2FB0();
};

Obj_827E2FB0::~Obj_827E2FB0()
{
}
