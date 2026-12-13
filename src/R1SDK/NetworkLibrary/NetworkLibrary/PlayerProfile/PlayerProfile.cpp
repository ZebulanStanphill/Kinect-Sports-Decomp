#include <set>
#include <string.h>
#include "game/Allocator_825089A0.h"

// PlayerProfile.cpp (R1SDK NetworkLibrary)
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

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

    Element_828EA970() : key(0), value(0) {}
    Element_828EA970(unsigned int k, Profile_828EBB90 *v) : key(k), value(v) {}
    Element_828EA970(const Element_828EA970 &other) : key(other.key), value(other.value) {}
};

inline bool operator<(const Element_828EA970 &a, const Element_828EA970 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_828EA970, std::less<Element_828EA970>, Allocator_825089A0<Element_828EA970, 0> > Set;
typedef Set::_Mybase Tree;

template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);

struct Descriptor_828EB920 {
    unsigned int words[9];
};

struct Profile_828EB920 {
    char pad[0x54];
    unsigned int key;
};

struct Pair_828EB920 {
    unsigned int key;
    Profile_828EB920 *value;
};

struct System_828EB920 : System_825089A0 {
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual Profile_828EB920 *vf3C(int, int, int, unsigned __int64, Descriptor_828EB920, void *, int, bool,
                                   int, int, int, int, bool, bool);
};

struct System_828EBB90 : System_825089A0 {
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual Profile_828EBB90 *vf3C(int, int, int, unsigned __int64, Descriptor_828EBB90, int, int, bool, int,
                                   int, int, int, bool, bool);
};

struct Settings_828EBF50 {
    unsigned int words[9];
};

struct Object_828EBF50 {
    char pad[0x54];
    unsigned int key;
};

struct Pair_828EBF50 {
    unsigned int key;
    Object_828EBF50 *value;
};

struct System_828EBF50 : System_825089A0 {
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual Object_828EBF50 *vf3C(int, int, void *, unsigned __int64, Settings_828EBF50, void *, int, bool,
                                  int, int, int, int, bool, bool);
};

extern "C" {
int atexit(void (*function)(void));
void fn_8251C390(void *, const char *, int);
void fn_829E53B0(void *);
Tree *fn_828EB278();
Tree *fn_828EB7C8();
Tree::_Nodeptr fn_828EB1E8(Tree *, void *);
Set *fn_828EB300(void);
__declspec(noalias) void fn_828EA790(Set::iterator *it);
void fn_83141900(void);
void fn_831419C0(void);
extern unsigned int lbl_83214528;
extern char lbl_83214518[];
extern unsigned int lbl_83214550;
extern char lbl_83214540[];

Profile_828EB920 *fn_828EB920(int a, void *name, unsigned __int64 b, Descriptor_828EB920 desc, int c, bool d,
                              int e, int f, int g, int h, bool i)
{
    char scope[16];
    fn_8251C390(
        scope,
        "D:\\Work\\R1SDK\\Olympus_testing\\NetworkLibrary\\NetworkLibrary\\PlayerProfile\\PlayerProfile.cpp",
        0x246);
    Profile_828EB920 *profile = static_cast<System_828EB920 *>(fn_825089A0())
                                    ->vf3C(1, 0, a, b, desc, name, c, d, e, f, g, h, false, i);
    Tree *registry = fn_828EB278();
    Pair_828EB920 value;
    value.key = profile->key;
    value.value = profile;
    new (&value) Tree::_Pairib(registry->_Linsert(fn_828EB1E8(registry, &value), false));
    registry = fn_828EB7C8();
    value.key = profile->key;
    value.value = profile;
    new (&value) Tree::_Pairib(registry->_Linsert(fn_828EB1E8(registry, &value), false));
    fn_829E53B0(scope);
    return profile;
}

typedef struct String_828EBA58 {
    char buf[16];
    unsigned int size;
    unsigned int capacity;
} String_828EBA58;

typedef struct Tree_828EBA58 {
    int alloc;
    void *head;
    unsigned int size;
} Tree_828EBA58;

typedef struct Address_828EBA58 {
    unsigned char bytes[0x24];
} Address_828EBA58;

typedef struct Session_828EBA58 {
    void *vt; /* 0x00 */
    int unk04;
    unsigned char type;   /* 0x08 */
    String_828EBA58 name; /* 0x0C */
    int unk24;
    __int64 time;             /* 0x28 */
    Address_828EBA58 address; /* 0x30 */
    unsigned int id;          /* 0x54 */
    unsigned char active;     /* 0x58 */
    unsigned char local;      /* 0x59 */
    Tree_828EBA58 members;    /* 0x5C */
    unsigned int unk68;
    unsigned int unk6C;     /* 0x6C */
    unsigned int unk70;     /* 0x70 */
    unsigned char unk74;    /* 0x74 */
    unsigned int unk78;     /* 0x78 */
    unsigned int unk7C;     /* 0x7C */
    unsigned int unk80;     /* 0x80 */
    unsigned int unk84;     /* 0x84 */
    unsigned char unk88;    /* 0x88 */
    unsigned char unk89;    /* 0x89 */
    unsigned int unk8C;     /* 0x8C */
    unsigned int unk90;     /* 0x90 */
    unsigned int counts[5]; /* 0x94 */
    float values[5];        /* 0xA8 */
    float averages[5];      /* 0xBC */
    unsigned char unkD0;    /* 0xD0 */
    unsigned int unkD4;     /* 0xD4 */
    unsigned char unkD8;    /* 0xD8 */
} Session_828EBA58;

extern char lbl_8202751C[];
extern unsigned int lbl_832144F0;
extern void fn_82230218(String_828EBA58 *self, const String_828EBA58 *other, unsigned int pos,
                        unsigned int count);
extern Tree_828EBA58 *fn_828B3948(Tree_828EBA58 *self, const void *compare, const void *alloc);

Session_828EBA58 *fn_828EBA58(Session_828EBA58 *self, unsigned char type, unsigned char local,
                              unsigned int unk70, __int64 time, Address_828EBA58 address,
                              const String_828EBA58 *name, unsigned int unk6C, unsigned char unk74,
                              unsigned int unk78, unsigned int unk7C, unsigned int unk80, unsigned int unk84,
                              unsigned char unkD8, unsigned char unk88)
{
    String_828EBA58 *str;
    char empty;
    int i;

    self->type = type;
    self->vt = lbl_8202751C;
    str = &self->name;
    str->capacity = 0xf;
    str->size = 0;
    str->buf[0] = 0;
    fn_82230218(str, name, 0, (unsigned int)-1);
    self->time = 0;
    memcpy(&self->address, &address, sizeof(Address_828EBA58));
    self->id = lbl_832144F0;
    lbl_832144F0++;
    self->active = 1;
    self->local = local;
    fn_828B3948(&self->members, &empty, &empty);
    self->unk6C = unk6C;
    self->unk70 = unk70;
    self->unk74 = unk74;
    self->unk78 = unk78;
    self->unk7C = unk7C;
    self->unk80 = unk80;
    self->unk84 = unk84;
    self->unk88 = unk88;
    self->unk89 = 0;
    self->unk8C = 2;
    self->unk90 = 1;
    self->unkD0 = 0;
    self->unkD4 = 0;
    self->unkD8 = unkD8;
    for (i = 0; i < 5; i++) {
        self->values[i] = 0.0f;
        self->counts[i] = 0;
        self->averages[i] = 0.0f;
    }
    self->time = time;
    return self;
}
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

extern "C" Object_828EBF50 *fn_828EBF50(void *owner, void *data)
{
    char scope[16];
    Settings_828EBF50 settings = Settings_828EBF50();
    fn_8251C390(
        scope,
        "D:\\Work\\R1SDK\\Olympus_testing\\NetworkLibrary\\NetworkLibrary\\PlayerProfile\\PlayerProfile.cpp",
        0x4d4);
    Object_828EBF50 *obj = static_cast<System_828EBF50 *>(fn_825089A0())
                               ->vf3C(1, 0, data, 0, settings, owner, 0, false, 4, 2, 2, 2, true, false);
    Tree *registry = fn_828EB278();
    Pair_828EBF50 value;
    value.key = obj->key;
    value.value = obj;
    new (&value) Tree::_Pairib(registry->_Linsert(fn_828EB1E8(registry, &value), false));
    registry = fn_828EB7C8();
    value.key = obj->key;
    value.value = obj;
    new (&value) Tree::_Pairib(registry->_Linsert(fn_828EB1E8(registry, &value), false));
    fn_829E53B0(scope);
    return obj;
}
