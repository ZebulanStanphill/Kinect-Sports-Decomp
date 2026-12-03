// Constructor (its destructor is func_827DC1E8): takes an object from the source's factory
// method, builds three containers and a map from default allocators, clears two tables and
// initialises the critical section. Built with /Oi: memset is the intrinsic, which cannot throw.
#include <string.h>

struct HeapParams_827DC600 {
    unsigned char data[0x18];
};

struct Alloc_827DC600 {
    unsigned int id;
    HeapParams_827DC600 params;

    Alloc_827DC600();
};

struct Traits_827DC600 {
    Traits_827DC600()
    {
    }
};

struct Container_827DC600 {
    int storage[10];

    Container_827DC600(const Alloc_827DC600 &alloc);
    ~Container_827DC600();
};

struct Hash_827DC600 {
    unsigned char storage[0x78];

    Hash_827DC600(const Traits_827DC600 &traits, const Alloc_827DC600 &alloc);
    ~Hash_827DC600();
};

struct Map_827DC600 : Hash_827DC600 {
    Map_827DC600(const Traits_827DC600 &traits, const Alloc_827DC600 &alloc) : Hash_827DC600(traits, alloc)
    {
    }

    ~Map_827DC600();
};

struct CRITICAL_SECTION_827DC600 {
    int words[7];
};

// throw(): the original has no unwind action for the last container around this call.
extern "C" void RtlInitializeCriticalSection(CRITICAL_SECTION_827DC600 *cs) throw();

struct Object_827DC600;

struct Source_827DC600 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual Object_827DC600 *Create(); /* 0x10 */
};

struct Owner_827DC600 {
    Object_827DC600 *object;        /* 0x000 */
    Container_827DC600 first;       /* 0x004 */
    Container_827DC600 second;      /* 0x02c */
    unsigned char table[0xa00];     /* 0x054 */
    unsigned char flags[0x100];     /* 0xa54 */
    int unkb54;                     /* 0xb54 */
    int id;                         /* 0xb58 */
    Map_827DC600 values;            /* 0xb5c */
    Container_827DC600 third;       /* 0xbd4 */
    CRITICAL_SECTION_827DC600 lock; /* 0xbfc */

    __forceinline Owner_827DC600(Source_827DC600 *source, int id)
        : object(source->Create()), first(Alloc_827DC600()), second(Alloc_827DC600()), id(id),
          values(Traits_827DC600(), Alloc_827DC600()), third(Alloc_827DC600())
    {
        memset(table, 0, sizeof(table));
        memset(flags, 0, sizeof(flags));
        RtlInitializeCriticalSection(&lock);
    }
};

extern "C" Owner_827DC600 *fn_827DC600(Owner_827DC600 *self, Source_827DC600 *source, int id)
{
    self->Owner_827DC600::Owner_827DC600(source, id);
    return self;
}
