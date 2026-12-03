extern "C" void fn_822315A0(void *rep);

struct Base_827E1308 {
    virtual ~Base_827E1308();
};

struct Ref_827E1308 {
    void *ptr;
    void *rep;

    ~Ref_827E1308()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Obj_827E1308 : Base_827E1308 {
    char pad4[0x10];
    Ref_827E1308 ref; /* 0x14 */
    virtual ~Obj_827E1308();
};

Obj_827E1308::~Obj_827E1308()
{
}
