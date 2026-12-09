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

typedef std::set<Element_828E8B50> Set;
typedef Set::_Mybase Tree;

extern "C" void fn_828E5F60(Tree::const_iterator *it);

template <> __forceinline Tree::const_iterator &Tree::const_iterator::operator++()
{
    fn_828E5F60(this);
    return *this;
}

template <> Tree::iterator Tree::erase(const_iterator);

struct Lock_828E92A8 {
    int words[4];
};

struct FunctionNetObj_828E92A8 {
    char pad0[0x28];
    unsigned int id; /* 0x28 */
};

extern "C" {
Set *fn_828E9220(void);
void fn_8251C390(Lock_828E92A8 *lock, const char *file, int line);
void fn_829E53B0(Lock_828E92A8 *lock);
void fn_828E2F58(Set *set, std::less<Element_828E8B50> *comp, std::allocator<Element_828E8B50> *alloc);
void fn_83141858(void);
int atexit(void (*func)(void));
extern Set lbl_8321449C;
extern unsigned int lbl_832144AC;
}

static __forceinline Set &GetSetInlineCtor()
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
        lbl_8321449C._Myhead->_Color = Tree::_Black;
        lbl_8321449C._Myhead->_Isnil = true;
        atexit(fn_83141858);
    }
    fn_829E53B0(&lock);
    return lbl_8321449C;
}

static __forceinline Set &GetSetCallCtor()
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
    Set::const_iterator it = fn_828E9220()->begin();

    while (it != GetSetInlineCtor().end()) {
        if (it->key == self->id) {
            it = GetSetCallCtor().erase(it);
        } else {
            ++it;
        }
    }
}
