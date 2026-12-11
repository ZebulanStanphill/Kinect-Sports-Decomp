// PlayerProfile.cpp (NetworkLibrary): find-or-create a player profile.
// Walks the profile registry (a std::set keyed by profile key) for an entry
// with the same descriptor, kind and id that is not marked dead; bumps its
// reference count when found, otherwise creates one through the system
// interface and inserts it into both registries.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#include <string.h>
#undef _Xlength_error
#include "game/Allocator_825089A0.h"

struct Descriptor_828EBB90 {
    unsigned char bytes[0x24];
};

struct Profile_828EBB90 {
    char pad0[8];
    unsigned char m_8;
    char pad9[0x28 - 9];
    unsigned __int64 id;
    Descriptor_828EBB90 desc;
    unsigned int key;
    char pad58[0x70 - 0x58];
    int m_70;
    char pad74[0x90 - 0x74];
    int refCount;
};

struct Element_828EA970 {
    unsigned int key;
    Profile_828EBB90 *value;

    Element_828EA970(unsigned int k, Profile_828EBB90 *v) : key(k), value(v)
    {
    }

    Element_828EA970(const Element_828EA970 &other) : key(other.key), value(other.value)
    {
    }
};

inline bool operator<(const Element_828EA970 &a, const Element_828EA970 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_828EA970, std::less<Element_828EA970>, Allocator_825089A0<Element_828EA970, 0>> Set;
typedef Set::_Mybase Tree;

template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);

struct System_828EBB90 : System_825089A0 {
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual Profile_828EBB90 *vf3C(int, int, int, unsigned __int64, Descriptor_828EBB90, int, int, bool, int,
                                   int, int, int, bool, bool);
};

extern "C" {
int atexit(void (*function)(void));
void fn_8251C390(void *, const char *, int);
void fn_829E53B0(void *);
Set *fn_828EB300(void);
__declspec(noalias) void fn_828EA790(Set::iterator *it);
void fn_83141900(void);
void fn_831419C0(void);
extern unsigned int lbl_83214528;
extern char lbl_83214518[];
extern unsigned int lbl_83214550;
extern char lbl_83214540[];
}

static __forceinline Set *RegistryByKey(void)
{
    if ((lbl_83214528 & 1) == 0) {
        lbl_83214528 |= 1;
        ::new ((void *)lbl_83214518) Set();
        atexit(fn_83141900);
    }
    return (Set *)lbl_83214518;
}

static __forceinline Set *RegistryByKey2(void)
{
    if ((lbl_83214550 & 1) == 0) {
        lbl_83214550 |= 1;
        ::new ((void *)lbl_83214540) Set();
        atexit(fn_831419C0);
    }
    return (Set *)lbl_83214540;
}

extern "C" Profile_828EBB90 *fn_828EBB90(int owner, unsigned __int64 *id, int kind, Descriptor_828EBB90 *desc)
{
    Tree::_Nodeptr node = fn_828EB300()->_Myhead->_Left;
    Set::iterator it;
    it._Ptr = node;
    while (node != RegistryByKey()->_Myhead) {
        Profile_828EBB90 *profile = node->_Myval.value;
        bool sameDesc = memcmp(desc, &profile->desc, sizeof(Descriptor_828EBB90)) == 0;
        bool sameKind = kind == profile->m_70;
        bool sameId = *id == profile->id;
        if (sameDesc && sameKind && sameId && !profile->m_8) {
            profile->refCount++;
            return profile;
        }
        fn_828EA790(&it);
        node = it._Ptr;
    }
    char scope[16];
    fn_8251C390(
        scope,
        "D:\\Work\\R1SDK\\Olympus_testing\\NetworkLibrary\\NetworkLibrary\\PlayerProfile\\PlayerProfile.cpp",
        0x499);
    Profile_828EBB90 *profile = static_cast<System_828EBB90 *>(fn_825089A0())
                                    ->vf3C(0, 0, kind, *id, *desc, owner, 0, false, 4, 0, 0, 0, false, false);
    Set *registry = RegistryByKey();
    new (&it)
        Tree::_Pairib(registry->_Linsert(registry->_Buynode(Element_828EA970(profile->key, profile)), false));
    registry = RegistryByKey2();
    new (&it)
        Tree::_Pairib(registry->_Linsert(registry->_Buynode(Element_828EA970(profile->key, profile)), false));
    fn_829E53B0(scope);
    return profile;
}
