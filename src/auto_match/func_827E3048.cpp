// Constructor: the base takes two values and a copy of the shared pointer passed by value;
// the derived part copies a 0x18-byte record and owns a second, empty shared pointer.
// Built with exception handling (/EHs) for the unwind code.
extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827E3048 {
    void *pointer;
    void *control;

    Shared_827E3048() : pointer(0), control(0)
    {
    }

    Shared_827E3048(const Shared_827E3048 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E3048()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Record_827E3048 {
    int data[6];
    Record_827E3048(const Record_827E3048 &other);
};

struct Base_827E3048 {
    int first;
    int second;
    Shared_827E3048 shared;
    int unk14;
    Base_827E3048(int first, int second, Shared_827E3048 shared);
    virtual ~Base_827E3048();
};

struct Object_827E3048 : Base_827E3048 {
    Record_827E3048 record;
    int b;
    int c;
    Shared_827E3048 other;
    int unk40;
    int unk44;
    Object_827E3048(const Record_827E3048 &record, int b, int c, int d, int e, Shared_827E3048 shared);
    virtual ~Object_827E3048();
};

Object_827E3048::Object_827E3048(const Record_827E3048 &record, int b, int c, int d, int e,
                                 Shared_827E3048 shared)
    : Base_827E3048(d, e, shared), record(record), b(b), c(c), unk44(0)
{
}
