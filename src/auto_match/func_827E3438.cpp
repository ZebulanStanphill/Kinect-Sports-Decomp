extern "C" void fn_822315A0(void *rep);

struct Base_827E3438 {
    virtual ~Base_827E3438();
};

struct Ref_827E3438 {
    void *ptr;
    void *rep;

    ~Ref_827E3438()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Obj_827E3438 : Base_827E3438 {
    char pad4[0x30];
    Ref_827E3438 ref; /* 0x34 */
    virtual ~Obj_827E3438();
};

Obj_827E3438::~Obj_827E3438()
{
}
