// std::map<unsigned __int64, unsigned __int64>::operator[] of the timestamp
// map that fn_828C14D0 fills, Visual C++ 2010's <map>. The map allocates
// through the object fn_825089A0 returns (category 2). lower_bound and the
// node allocation stay calls to fn_828C0148 and fn_828C1040; the linker folded
// this map's _Insert with the set<Element_828C04A0> instance.
#include <map>
#include "game/Allocator_825089A0.h"

typedef unsigned __int64 Key_828C1398;
typedef std::map<Key_828C1398, Key_828C1398, std::less<Key_828C1398>,
                 Allocator_825089A0<std::pair<const Key_828C1398, Key_828C1398>, 2>>
    Map;
typedef Map::_Mybase Tree;
typedef Tree::_Mybase TreeVal;

extern "C" Tree::_Nodeptr fn_828C0148(Tree *self, const Key_828C1398 *key);
extern "C" TreeVal::_Nodeptr fn_828C1040(TreeVal *self, Map::value_type *value);

template <> __forceinline Tree::_Nodeptr Tree::_Lbound(const key_type &key)
{
    return fn_828C0148(this, &key);
}

template <>
template <>
__forceinline TreeVal::_Nodeptr TreeVal::_Buynode<Map::value_type>(Map::value_type &&value)
{
    return fn_828C1040(this, &value);
}

template <> Tree::iterator Tree::_Insert(const_iterator, _Nodeptr);

template Key_828C1398 &Map::operator[](const Key_828C1398 &);
