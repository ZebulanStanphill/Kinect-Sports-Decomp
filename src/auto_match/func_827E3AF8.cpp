extern "C" void fn_827DC8B8(void *self);

struct Table_827E3AF8 {
    char data[0x1c];

    ~Table_827E3AF8()
    {
        fn_827DC8B8(this);
    }
};

struct Hash_827E3AF8 {
    char data[0x3c];

    ~Hash_827E3AF8();
};

struct Entry_827E3AF8 {
    Hash_827E3AF8 hash;
    int value;

    ~Entry_827E3AF8();
    static void operator delete[](void *block);
};

struct Obj_827E3AF8 {
    Entry_827E3AF8 *entries; /* 0x00 */
    Hash_827E3AF8 hash;      /* 0x04 */
    char pad40[0x24];
    Table_827E3AF8 table; /* 0x64 */

    ~Obj_827E3AF8();
};

Obj_827E3AF8::~Obj_827E3AF8()
{
    delete[] entries;
}
