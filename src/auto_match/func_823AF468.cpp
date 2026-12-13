// Copy constructor of a 0x2e0-byte state block. It is the compiler-generated memberwise copy;
// the function at the end only makes the compiler emit it. Scalars are copied one by one,
// the two plain nested structs with memcpy.
//
// Three members are pointers that share an object through a reference count and, when
// copied, take a new use count only if the object is still alive
// (std::tr1::_Ref_count_base::_Incref_nz, fn_8223AAC0). The last of them is a second class:
// its constructor clears the count before the pointer, which is the order of the original's
// stores for that member alone. A fourth pointer member is copied by its out-of-line copy
// constructor, fn_82365BD8.
//
// The member names are placeholders: only the types and offsets are known. The game was
// built with link-time code generation, which inlined the pointer copy constructors;
// /d2inlS1000 (in objects.json) lets the compiler do the same.
#include <new>

#include "xdk/vectorintrinsics.h"

struct RefCount_823AF468;
struct Target_823AF468;

extern "C" {
unsigned char fn_8223AAC0(RefCount_823AF468 *rep);
void fn_822315A0(RefCount_823AF468 *rep);
}

template <class T>
class LockedPtr_823AF468 {
public:
    LockedPtr_823AF468(const LockedPtr_823AF468 &other) : m_ptr(0), m_rep(0)
    {
        T *ptr = other.m_ptr;
        RefCount_823AF468 *rep = other.m_rep;
        if (rep != 0 && fn_8223AAC0(rep)) {
            Reset(ptr, rep);
        }
    }

private:
    void Reset(T *ptr, RefCount_823AF468 *rep)
    {
        if (m_rep != 0) {
            fn_822315A0(m_rep);
        }
        m_rep = rep;
        m_ptr = ptr;
    }

    T *m_ptr;
    RefCount_823AF468 *m_rep;
};

template <class T>
class CountedPtr_823AF468 {
public:
    CountedPtr_823AF468(const CountedPtr_823AF468 &other)
    {
        m_rep = 0;
        m_ptr = 0;
        T *ptr = other.m_ptr;
        RefCount_823AF468 *rep = other.m_rep;
        if (rep != 0 && fn_8223AAC0(rep)) {
            Reset(ptr, rep);
        }
    }

private:
    void Reset(T *ptr, RefCount_823AF468 *rep)
    {
        if (m_rep != 0) {
            fn_822315A0(m_rep);
        }
        m_rep = rep;
        m_ptr = ptr;
    }

    T *m_ptr;
    RefCount_823AF468 *m_rep;
};

struct SharedRef_82365BD8 {
    SharedRef_82365BD8(const SharedRef_82365BD8 &other);

    void *ptr;
    RefCount_823AF468 *rep;
};

struct Table_823AF468 {
    float values[18];
};

struct VectorPair_823AF468 {
    __vector4 first;
    __vector4 second;
};

struct State_823AF468 {
    __vector4 vector000;
    __vector4 vector010;
    __vector4 vector020;
    __vector4 vector030;
    __vector4 vector040;
    __vector4 vector050;
    __vector4 vector060;
    __vector4 vector070;
    __vector4 vector080;
    int value090;
    int value094;
    int value098;
    int value09c;
    int value0a0;
    int value0a4;
    int value0a8;
    int value0ac;
    float scalar0b0;
    int value0b4;
    int value0b8;
    int value0bc;
    int value0c0;
    int value0c4;
    float scalar0c8;
    float scalar0cc;
    int value0d0;
    int value0d4;
    int value0d8;
    int value0dc;
    int value0e0;
    int value0e4;
    int value0e8;
    int value0ec;
    int value0f0;
    int value0f4;
    int value0f8;
    int value0fc;
    int value100;
    int value104;
    int value108;
    int value10c;
    int value110;
    int value114;
    int value118;
    int value11c;
    int value120;
    int value124;
    int value128;
    int value12c;
    int value130;
    int value134;
    float scalar138;
    float scalar13c;
    float scalar140;
    float scalar144;
    float scalar148;
    float scalar14c;
    int value150;
    int value154;
    int value158;
    int value15c;
    float scalar160;
    float scalar164;
    float scalar168;
    int value16c;
    int value170;
    int value174;
    float scalar178;
    int value17c;
    int value180;
    int value184;
    int value188;
    int value18c;
    int value190;
    int value194;
    int value198;
    int value19c;
    int value1a0;
    int value1a4;
    __vector4 vector1b0;
    int value1c0;
    int value1c4;
    int value1c8;
    int value1cc;
    int value1d0;
    int value1d4;
    int value1d8;
    int value1dc;
    int value1e0;
    LockedPtr_823AF468<Target_823AF468> target1e4;
    Table_823AF468 table1ec;
    VectorPair_823AF468 vectors240;
    int value260;
    float scalar264;
    float scalar268;
    float scalar26c;
    float scalar270;
    float scalar274;
    __vector4 vector280;
    __vector4 vector290;
    float scalar2a0;
    int value2a4;
    LockedPtr_823AF468<Target_823AF468> target2a8;
    int value2b0;
    SharedRef_82365BD8 shared2b4;
    int value2bc;
    CountedPtr_823AF468<Target_823AF468> target2c0;
    float scalar2c8;
    float scalar2cc;
    __int64 stamp2d0;
    __int64 stamp2d8;
};

// The copy constructor is implicit, so this makes the compiler emit it.
void emitCopy_823AF468(void *self, const State_823AF468 &other)
{
    new (self) State_823AF468(other);
}
