extern "C" void fn_822315A0(void *rep);

struct Shared_827E1950 {
    void *ptr;
    void *rep;

    ~Shared_827E1950()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Base_827E1950 {
    int pad4[5];

    virtual ~Base_827E1950();
};

struct Obj_827E1950 : Base_827E1950 {
    int field18;
    Shared_827E1950 shared; /* 0x1c */

    virtual ~Obj_827E1950();
};

extern "C" void fn_827E1868(Obj_827E1950 *self);

Obj_827E1950::~Obj_827E1950()
{
    fn_827E1868(this);
}
