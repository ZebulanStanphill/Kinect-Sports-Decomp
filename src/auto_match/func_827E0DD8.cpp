// Constructor of a hash container in the shape of Visual C++ 2010's _Hash:
// copies the traits, builds the element list and the bucket vector from the
// allocator (the vector's allocator is a converted copy), sets the maximum
// bucket size to 1.0 and makes the table with 8 buckets. Built with /EHs:
// the unwind code destroys the list and the vector.
// The members' constructors, destructors and Init are separate functions,
// reached under their own names (see the unit's aliases).

struct HeapParams_827E0DD8 {
    unsigned char data[0x18];
};

struct Alloc_827E0DD8 {
    unsigned int id;
    HeapParams_827E0DD8 params;
};

struct VecAlloc_827E0DD8 {
    unsigned int id;
    HeapParams_827E0DD8 params;

    VecAlloc_827E0DD8(const Alloc_827E0DD8 &other) : id(other.id), params(other.params)
    {
    }
};

struct Traits_827E0DD8 {
    unsigned char value;
};

struct List_827E0DD8 {
    int pad[0x10];
    List_827E0DD8(const Alloc_827E0DD8 &alloc);
    ~List_827E0DD8();
};

struct Vec_827E0DD8 {
    int pad[0xc];
    Vec_827E0DD8(const VecAlloc_827E0DD8 &alloc);
    ~Vec_827E0DD8();
};

struct Hash_827E0DD8 {
    Traits_827E0DD8 traits;
    List_827E0DD8 list;
    Vec_827E0DD8 vec;
    float maxBucketSize;

    Hash_827E0DD8(const Traits_827E0DD8 &traits, const Alloc_827E0DD8 &alloc);
    void Init(unsigned int buckets);
};

Hash_827E0DD8::Hash_827E0DD8(const Traits_827E0DD8 &tr, const Alloc_827E0DD8 &alloc)
    : traits(tr), list(alloc), vec(alloc), maxBucketSize(1.0f)
{
    Init(8);
}
