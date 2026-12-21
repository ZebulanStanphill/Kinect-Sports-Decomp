// Erases the element at `where` from a keyed list: a sentinel-headed linked list of shared
// pointers plus an index (at 0xc) that stores a list position per key. When the index entry
// found for `key` holds `where`, it moves on to the next element, or is erased from the index
// when the next element is the position the index lookup gives for the key. The list node is
// then unlinked, its reference released and the node freed. Returns the following element.
//
// The index is the std::set<Element_828E4F28> whose single-element erase is func_828A64E0.cpp;
// the placeholder element's last word holds the list position.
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

#include "game/Element_828E4F28.h"

typedef std::set<Element_828E4F28> Set;
typedef Set::_Mybase Tree;

template <> Tree::iterator Tree::erase(const_iterator);

struct Node_828A6F90 {
    Node_828A6F90 *next, *prev;
    void *ptr;
    void *rep; // reference count block of the shared pointer
};

struct KeyedList_828A6F90 {
    Node_828A6F90 *head;
    int size;
    int pad;
    Set index;
};

struct Iterator_828A6F90 {
    Node_828A6F90 *p;

    Iterator_828A6F90() : p(0)
    {
    }
};

extern "C" {
Tree::_Nodeptr fn_828E3AF0(Set *index, void *key);
Iterator_828A6F90 fn_828E3EF8(KeyedList_828A6F90 *list, void *key);
Node_828A6F90 **fn_828A6E70(Set *index, void *key);
void fn_8289DF30(void *rep);
void fn_8265CA20(void *p);
}

static Iterator_828A6F90 ListErase(KeyedList_828A6F90 *list, Iterator_828A6F90 where)
{
    Node_828A6F90 *n = where.p;
    where.p = where.p->next;
    if (n != list->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        if (n->rep)
            fn_8289DF30(n->rep);
        fn_8265CA20(n);
        list->size--;
    }
    return where;
}

extern "C" Iterator_828A6F90 *fn_828A6F90(Iterator_828A6F90 *out, KeyedList_828A6F90 *list, void *key,
                                          Iterator_828A6F90 *where)
{
    Set *index = &list->index;
    Tree::_Nodeptr entry = fn_828E3AF0(index, key);
    if ((Node_828A6F90 *)entry->_Myval.value.data[1] == where->p) {
        Node_828A6F90 *next = where->p->next;
        if (next != fn_828E3EF8(list, key).p)
            *fn_828A6E70(index, key) = next;
        else
            index->erase(Tree::const_iterator(entry, index));
    }
    *out = ListErase(list, *where);
    return out;
}
