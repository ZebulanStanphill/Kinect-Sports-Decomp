// Create an object through the system service and index it in both profile
// registries (std::set<Element_828EA970>), as func_828EB920.cpp does. The new
// node comes from fn_828EB1E8 and is linked in by the real
// _Tree::_Linsert(_Nodeptr, false); its returned pair lands in the value's
// stack slot. The settings block passed by value is zero-initialised.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error
#include "game/Allocator_825089A0.h"

struct Element_828EA970 {
    unsigned int key;
    unsigned int value;
};

inline bool operator<(const Element_828EA970 &a, const Element_828EA970 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_828EA970, std::less<Element_828EA970>, Allocator_825089A0<Element_828EA970, 0>> Set;
typedef Set::_Mybase Tree;

template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);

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

// The service object fn_825089A0 returns, with the slots after vf28 that this
// function needs.
struct System_828EBF50 : System_825089A0 {
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual Object_828EBF50 *vf3C(int, int, void *, unsigned __int64, Settings_828EBF50, void *, int, bool,
                                  int, int, int, int, bool, bool);
};

extern "C" {
void fn_8251C390(void *, const char *, int);
void fn_829E53B0(void *);
Tree *fn_828EB278();
Tree *fn_828EB7C8();
Tree::_Nodeptr fn_828EB1E8(Tree *, Pair_828EBF50 *);

Object_828EBF50 *fn_828EBF50(void *owner, void *data)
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
}
