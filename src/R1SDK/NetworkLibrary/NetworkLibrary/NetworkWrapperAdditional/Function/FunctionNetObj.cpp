namespace Network_828E8EF8
{
extern "C" {
extern int fn_8251C390(void *scope, const char *file, int line);
extern int fn_828E2F58(void *obj, void *a, void *b);
extern int fn_829E53B0(void *scope);
extern int atexit(void (*fn)(void));
extern void fn_83141698(void);
extern unsigned int lbl_83214488;
extern char lbl_83214478[];

__declspec(noinline) void *fn_828E8EF8(void)
{
    unsigned char auStack_30[16];
    unsigned char auStack_20[16];

    fn_8251C390(
        auStack_20,
        "D:\\Work\\R1SDK\\Olympus_"
        "testing\\NetworkLibrary\\NetworkLibrary\\NetworkWrapperAdditional\\Function\\FunctionNetObj.cpp",
        0x60);
    if ((lbl_83214488 & 1) == 0) {
        lbl_83214488 = lbl_83214488 | 1;
        fn_828E2F58(lbl_83214478, auStack_30, auStack_30);
        atexit(fn_83141698);
    }
    fn_829E53B0(auStack_20);
    return lbl_83214478;
}
}
}

#include <exception>
#include <typeinfo>
#include <memory>

namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
}

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range
#include "game/Element_82887890.h"

extern "C" {
void *fn_8265C9E0(unsigned int);
void fn_8265CA20(void *);
void fn_828A2240(void *, const void *, const void *);
void fn_828DFD60(void *, const type_info *, void *);
int atexit(void (*)(void));
void fn_831417F8(void);
void fn_83141798(void);
void fn_83141738(void);
extern unsigned int lbl_83214498;
}

typedef std::set<Element_82887890> Set_828E8F80;
typedef Set_828E8F80::_Mybase Tree_828E8F80;

void *operator new(size_t n)
{
    return fn_8265C9E0((unsigned int)n);
}

void operator delete(void *p)
{
    fn_8265CA20(p);
}

extern "C" {
extern std::auto_ptr<Set_828E8F80> lbl_83214494;
extern std::auto_ptr<Set_828E8F80> lbl_83214490;
extern std::auto_ptr<Set_828E8F80> lbl_8321448C;
}

namespace NW
{
class NetObjScopeItem_c
{
    int x;
};

namespace Function
{
class RootContainerScopeItem_c
{
    int x;
};

class FunctionScopeItem_c
{
    int x;
};
}
}

static __forceinline Set_828E8F80 *NewSet(void)
{
    void *p = fn_8265C9E0(sizeof(Set_828E8F80));
    if (p != 0) {
        char cmp;
        fn_828A2240(p, &cmp, &cmp);
        return (Set_828E8F80 *)p;
    }
    return 0;
}

extern "C" void *fn_828E8F80(void)
{
    if ((lbl_83214498 & 1) == 0) {
        lbl_83214498 |= 1;
        ::new (&lbl_83214494) std::auto_ptr<Set_828E8F80>();
        atexit(fn_831417F8);
    }
    if ((lbl_83214498 & 2) == 0) {
        lbl_83214498 |= 2;
        ::new (&lbl_83214490) std::auto_ptr<Set_828E8F80>();
        atexit(fn_83141798);
    }
    if ((lbl_83214498 & 4) == 0) {
        lbl_83214498 |= 4;
        ::new (&lbl_8321448C) std::auto_ptr<Set_828E8F80>();
        atexit(fn_83141738);
    }
    if (lbl_83214494.get() == 0) {
        lbl_83214494.reset(NewSet());
        lbl_83214490.reset(NewSet());
        lbl_8321448C.reset(NewSet());
        fn_828DFD60(lbl_83214494.get(), &typeid(NW::NetObjScopeItem_c), lbl_83214490.get());
        fn_828DFD60(lbl_83214490.get(), &typeid(NW::Function::RootContainerScopeItem_c),
                    lbl_8321448C.get());
        fn_828DFD60(lbl_8321448C.get(), &typeid(NW::Function::FunctionScopeItem_c), 0);
    }
    return lbl_83214494.get();
}

// Erases the range [pair.first, pair.second) of the manager's std::set (the
// range found for a key built from the object's name), then releases the key and
// the object's name. The range erase is the std::_Tree member (func_828E8448).
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
}

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range

#include "game/Element_828E7248.h"

typedef std::set<Element_828E7248> Set_828E91A8;
typedef Set_828E91A8::_Mybase Tree_828E91A8;

template <> Tree_828E91A8::iterator Tree_828E91A8::erase(const_iterator, const_iterator);

extern "C" {
void fn_828B5580(void *dst, void *src);
void fn_828B55B0(void *p);
void fn_828E4A20(void *p);
void fn_828E6B10(void *out, void *mgr, void *key);

struct Str_828E91A8 {
    char b[12];
};

struct Key_828E91A8 {
    int id;
    Str_828E91A8 name;
};

struct Obj_828E91A8 {
    int a;
    int *inner;
    char pad[0x30];
    Str_828E91A8 name;
};

void fn_828E91A8(Obj_828E91A8 *o)
{
    struct {
        Tree_828E91A8::_Nodeptr first;
        Tree_828E91A8::_Nodeptr second;
    } pair;

    Key_828E91A8 key;
    Set_828E91A8 *mgr;

    key.id = o->inner[10];
    fn_828B5580(&key.name, &o->name);
    mgr = (Set_828E91A8 *)Network_828E8EF8::fn_828E8EF8();
    fn_828E6B10(&pair, mgr, &key);
    Tree_828E91A8 &tree = *mgr;
    Tree_828E91A8::iterator res = tree.erase(Tree_828E91A8::const_iterator(pair.first, &tree),
                                             Tree_828E91A8::const_iterator(pair.second, &tree));
    (void)res;
    fn_828B55B0(&key.name);
    fn_828B55B0(&o->name);
    fn_828E4A20(o);
}
}

namespace Network_828E9220
{
extern "C" {
extern int fn_8251C390(void *, const char *, int);
extern int fn_828E2F58(void *, void *, void *);
extern int fn_829E53B0(void *);

extern void fn_83141858(void);
extern int atexit(void (*func)(void));
extern unsigned int lbl_832144AC;
extern char lbl_8321449C[];

__declspec(noinline) void *fn_828E9220(void)
{
    unsigned char auStack_30[16];
    unsigned char auStack_20[16];

    fn_8251C390(
        auStack_20,
        "D:\\Work\\R1SDK\\Olympus_"
        "testing\\NetworkLibrary\\NetworkLibrary\\NetworkWrapperAdditional\\Function\\FunctionNetObj.cpp",
        0x6e);
    if ((lbl_832144AC & 1) == 0) {
        lbl_832144AC = lbl_832144AC | 1;
        fn_828E2F58(lbl_8321449C, auStack_30, auStack_30);
        atexit(fn_83141858);
    }
    fn_829E53B0(auStack_20);
    return lbl_8321449C;
}
}
}

// R1SDK FunctionNetObj.cpp: erases from the global set every element whose key
// is this object's id. The set is a function-local static behind a lock
// (fn_828E9220 is the getter); the getter is inlined twice, once with the set's
// constructor inlined and once calling it.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

#include "game/Element_828E8B50.h"

typedef std::set<Element_828E8B50> Set_828E92A8;
typedef Set_828E92A8::_Mybase Tree_828E92A8;

extern "C" void fn_828E5F60(Tree_828E92A8::const_iterator *it);

template <> __forceinline Tree_828E92A8::const_iterator &Tree_828E92A8::const_iterator::operator++()
{
    fn_828E5F60(this);
    return *this;
}

template <> Tree_828E92A8::iterator Tree_828E92A8::erase(const_iterator);

struct Lock_828E92A8 {
    int words[4];
};

struct FunctionNetObj_828E92A8 {
    char pad0[0x28];
    unsigned int id; /* 0x28 */
};

extern "C" {
Set_828E92A8 *fn_828E9220(void);
void fn_8251C390(Lock_828E92A8 *lock, const char *file, int line);
void fn_829E53B0(Lock_828E92A8 *lock);
void fn_828E2F58(Set_828E92A8 *set, std::less<Element_828E8B50> *comp,
                 std::allocator<Element_828E8B50> *alloc);
void fn_83141858(void);
int atexit(void (*func)(void));
extern Set_828E92A8 lbl_8321449C;
extern unsigned int lbl_832144AC;
}

static __forceinline Set_828E92A8 &GetSetInlineCtor()
{
    Lock_828E92A8 lock;

    fn_8251C390(&lock,
                "D:\\Work\\R1SDK\\Olympus_"
                "testing\\NetworkLibrary\\NetworkLibrary\\NetworkWrapperAdditiona"
                "l\\Function\\FunctionNetObj.cpp",
                0x6e);
    if ((lbl_832144AC & 1) == 0) {
        lbl_832144AC |= 1;
        lbl_8321449C._Mysize = 0;
        lbl_8321449C._Myhead = lbl_8321449C._Alnod.allocate(1);
        lbl_8321449C._Myhead->_Left = lbl_8321449C._Myhead;
        lbl_8321449C._Myhead->_Parent = lbl_8321449C._Myhead;
        lbl_8321449C._Myhead->_Right = lbl_8321449C._Myhead;
        lbl_8321449C._Myhead->_Color = Tree_828E92A8::_Black;
        lbl_8321449C._Myhead->_Isnil = true;
        atexit(fn_83141858);
    }
    fn_829E53B0(&lock);
    return lbl_8321449C;
}

static __forceinline Set_828E92A8 &GetSetCallCtor()
{
    Lock_828E92A8 lock;

    fn_8251C390(&lock,
                "D:\\Work\\R1SDK\\Olympus_"
                "testing\\NetworkLibrary\\NetworkLibrary\\NetworkWrapperAdditiona"
                "l\\Function\\FunctionNetObj.cpp",
                0x6e);
    if ((lbl_832144AC & 1) == 0) {
        std::less<Element_828E8B50> comp;

        lbl_832144AC |= 1;
        fn_828E2F58(&lbl_8321449C, &comp, (std::allocator<Element_828E8B50> *)&comp);
        atexit(fn_83141858);
    }
    fn_829E53B0(&lock);
    return lbl_8321449C;
}

extern "C" void fn_828E92A8(FunctionNetObj_828E92A8 *self)
{
    Set_828E92A8::const_iterator it = fn_828E9220()->begin();

    while (it != GetSetInlineCtor().end()) {
        if (it->key == self->id) {
            it = GetSetCallCtor().erase(it);
        } else {
            ++it;
        }
    }
}
