// Constructor: three hash maps (func_827E0DD8) and a vector, each built from a default
// allocator, two cleared words and a critical section.
struct HeapParams_827DF630 {
    unsigned char data[0x18];
};

struct Alloc_827DF630 {
    unsigned int id;
    HeapParams_827DF630 params;

    Alloc_827DF630();
};

struct Traits_827DF630 {
    Traits_827DF630()
    {
    }
};

struct Hash_827DF630 {
    unsigned char storage[0x78];

    Hash_827DF630(const Traits_827DF630 &traits, const Alloc_827DF630 &alloc);
    ~Hash_827DF630();
};

struct Map_827DF630 : Hash_827DF630 {
    Map_827DF630(const Traits_827DF630 &traits, const Alloc_827DF630 &alloc) : Hash_827DF630(traits, alloc)
    {
    }

    ~Map_827DF630();
};

struct Vec_827DF630 {
    unsigned char storage[0x28];

    Vec_827DF630(const Alloc_827DF630 &alloc);
};

struct CRITICAL_SECTION_827DF630 {
    int words[7];
};

extern "C" void RtlInitializeCriticalSection(CRITICAL_SECTION_827DF630 *cs);

struct Object_827DF630 {
    Map_827DF630 first;             /* 0x000 */
    Map_827DF630 second;            /* 0x078 */
    Map_827DF630 third;             /* 0x0f0 */
    Vec_827DF630 items;             /* 0x168 */
    CRITICAL_SECTION_827DF630 lock; /* 0x190 */
    int count;                      /* 0x1ac */
    int pending;                    /* 0x1b0 */

    __forceinline Object_827DF630()
        : first(Traits_827DF630(), Alloc_827DF630()), second(Traits_827DF630(), Alloc_827DF630()),
          third(Traits_827DF630(), Alloc_827DF630()), items(Alloc_827DF630()), count(0), pending(0)
    {
        RtlInitializeCriticalSection(&lock);
    }
};

extern "C" Object_827DF630 *fn_827DF630(Object_827DF630 *self)
{
    self->Object_827DF630::Object_827DF630();
    return self;
}
