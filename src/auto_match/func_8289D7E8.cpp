// Constructs a state object holding a zeroed byte buffer, plain fields, an
// empty list and an empty tree (the func_8289D6D0 layout with a sized buffer
// in place of two of its fields). Buffers of up to 4 bytes are stored inline.
#include <list>
#include <set>
#include "game/Allocator_825089A0.h"

extern "C" {
extern char lbl_82023BA4[], lbl_82197140[];
void *fn_8265C9E0(unsigned int size);
void *memset(void *dst, int value, unsigned int size);
}

struct Element_82899700 {
    int data[4];
};

typedef Allocator_825089A0<Element_82899700, 1> TreeAllocator;
typedef std::_Tree_val<std::_Tset_traits<Element_82899700, std::less<Element_82899700>, TreeAllocator, false>>
    TreeVal;
template <> TreeVal::_Tree_val(const key_compare &, allocator_type);

struct Element_8289D7E8 {
    int data[6];
};

typedef std::list<Element_8289D7E8, Allocator_825089A0<Element_8289D7E8, 1>> List;

union Bytes_8289D7E8 {
    unsigned char bytes[4];
    void *ptr;
};

struct Storage_8289D7E8 {
    Bytes_8289D7E8 data;

    __forceinline Storage_8289D7E8() : data()
    {
    }

    __forceinline void Alloc(unsigned int n)
    {
        if (n <= 4) {
            data.ptr = 0;
        } else {
            void *p = fn_8265C9E0(n);
            memset(p, 0, n);
            data.ptr = p;
        }
    }
};

struct Base_8289D7E8 {
    void *name;
    int kind;
    Storage_8289D7E8 storage;
    unsigned int size;

    __forceinline Base_8289D7E8(unsigned int n) : name(lbl_82197140), kind(7), storage(), size(n)
    {
        storage.Alloc(n);
    }
};

struct State_8289D7E8 {
    void *vtable;
    Base_8289D7E8 base;
    int a0, a1, a2, a3;
    bool a;
    int b;
    bool c;
    int d, e;
    List list;
    TreeVal tree;

    __forceinline State_8289D7E8(unsigned int n)
        : vtable(lbl_82023BA4), base(n), a0(0), a1(0), a2(0), a3(0), a(false), b(0), c(false), d(0), e(0),
          tree(TreeVal::key_compare(), TreeAllocator())
    {
    }
};

extern "C" State_8289D7E8 *fn_8289D7E8(State_8289D7E8 *self, unsigned int n)
{
    self->State_8289D7E8::State_8289D7E8(n);
    return self;
}
