// Constructor of a hash container in the shape of Visual C++ 2010's _Hash:
// copies the traits, builds the element list and the bucket vector from the
// allocator (the vector's allocator is a converted copy), sets the maximum
// bucket size to 1.0 and makes the table with 8 buckets. Built with /EHs:
// the unwind code destroys the list and the vector.
// The members' constructors, destructors and Init are separate functions,
// reached under their own names (see the unit's aliases).

struct HeapParams_827DE530 {
    unsigned char data[0x18];
};

struct Alloc_827DE530 {
    unsigned int id;
    HeapParams_827DE530 params;
};

struct VecAlloc_827DE530 {
    unsigned int id;
    HeapParams_827DE530 params;

    VecAlloc_827DE530(const Alloc_827DE530 &other) : id(other.id), params(other.params)
    {
    }
};

struct Traits_827DE530 {
    unsigned char value;
};

struct List_827DE530 {
    int pad[0x10];
    List_827DE530(const Alloc_827DE530 &alloc);
    ~List_827DE530();
};

struct Vec_827DE530 {
    int pad[0xc];
    Vec_827DE530(const VecAlloc_827DE530 &alloc);
    ~Vec_827DE530();
};

struct Hash_827DE530 {
    Traits_827DE530 traits;
    List_827DE530 list;
    Vec_827DE530 vec;
    float maxBucketSize;

    Hash_827DE530(const Traits_827DE530 &traits, const Alloc_827DE530 &alloc);
    void Init(unsigned int buckets);
};

Hash_827DE530::Hash_827DE530(const Traits_827DE530 &tr, const Alloc_827DE530 &alloc)
    : traits(tr), list(alloc), vec(alloc), maxBucketSize(1.0f)
{
    Init(8);
}
