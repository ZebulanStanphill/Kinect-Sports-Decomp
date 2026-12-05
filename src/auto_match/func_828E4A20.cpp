// Destructor body: frees the array, deletes the set's values, empties the set, releases the
// two shared references and restores the base vtable.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range

#include "game/Element_82887890.h"

typedef std::set<Element_82887890> Set;
typedef Set::_Mybase Tree;

template <> Tree::iterator Tree::erase(const_iterator, const_iterator);

struct Array_828E4A20 {
    void *begin;
    void *end;
    void *cap;
};

struct Owner_828E4A20 {
    void *vtbl;
    int unknown4[2];
    void *refA; /* 0x0c */
    int unknown10;
    void *refB;           /* 0x14 */
    Set values;           /* 0x18 */
    Array_828E4A20 items; /* 0x28 */
};

extern "C" {
void fn_8265CA20(void *);
void fn_822315A0(void *);
void fn_828E3870(Set *self, Tree::_Nodeptr first, Tree::_Nodeptr last);
extern char lbl_820260A8[];

static void Array_Free(Array_828E4A20 *a)
{
    if (a->begin != 0)
        fn_8265CA20(a->begin);
    a->begin = 0;
    a->end = 0;
    a->cap = 0;
}

static void Values_dtor(Set *l)
{
    fn_828E3870(l, l->_Myhead->_Left, l->_Myhead);
    Tree::iterator r = l->erase(l->begin(), l->end());
    fn_8265CA20(l->_Myhead);
}

static void Release(void **ref)
{
    if (*ref != 0)
        fn_822315A0(*ref);
}

void fn_828E4A20(Owner_828E4A20 *self)
{
    Array_Free(&self->items);
    Values_dtor(&self->values);
    Release(&self->refB);
    self->vtbl = lbl_820260A8;
    Release(&self->refA);
}
}
