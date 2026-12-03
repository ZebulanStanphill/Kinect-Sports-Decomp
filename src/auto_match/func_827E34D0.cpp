// Constructor: the base takes two values and a copy of the shared pointer passed by value;
// the derived part copies a 0x18-byte record and owns a second, empty shared pointer.
// Built with exception handling (/EHs) for the unwind code.
extern "C" void fn_822315A0(void *);
extern "C" void fn_82517978(void *, void *, void *, int);

struct Shared_827E34D0 {
    void *pointer;
    void *control;

    Shared_827E34D0() : pointer(0), control(0)
    {
    }

    Shared_827E34D0(const Shared_827E34D0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E34D0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Record_827E34D0 {
    int data[6];
    Record_827E34D0(const Record_827E34D0 &other);
};

struct Base_827E34D0 {
    int first;
    int second;
    Shared_827E34D0 shared;
    int unk14;
    Base_827E34D0(int first, int second, Shared_827E34D0 shared);
    virtual ~Base_827E34D0();
};

struct Object_827E34D0 : Base_827E34D0 {
    Record_827E34D0 record;
    int b;
    Shared_827E34D0 other;
    int unk3c;
    int c;
    Object_827E34D0(const Record_827E34D0 &record, int b, int c, int d, int e, Shared_827E34D0 shared);
    virtual ~Object_827E34D0();
};

Object_827E34D0::Object_827E34D0(const Record_827E34D0 &record, int b, int c, int d, int e,
                                 Shared_827E34D0 shared)
    : Base_827E34D0(d, e, shared), record(record), b(b), unk3c(0), c(c)
{
}
