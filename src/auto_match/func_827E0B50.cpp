struct Traits_827E0B50 {
    unsigned char value;
};

struct List_827E0B50 {
    int pad[0x10];
    ~List_827E0B50();
};

struct Vec_827E0B50 {
    int pad[0xc];
    ~Vec_827E0B50();
};

struct Hash_827E0B50 {
    Traits_827E0B50 traits;
    List_827E0B50 list; /* 0x04 */
    Vec_827E0B50 vec;   /* 0x44 */
    float maxBucketSize;

    __forceinline ~Hash_827E0B50()
    {
    }
};

extern "C" void fn_827E0B50(Hash_827E0B50 *self)
{
    self->Hash_827E0B50::~Hash_827E0B50();
}
