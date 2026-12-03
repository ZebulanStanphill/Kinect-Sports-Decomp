// stdext::_Hash<Traits>::equal_range(const key_type &) from Visual C++ 2010's <xhash> for a
// stdext::hash_multimap<unsigned int, Item_827E0580 *> with the heap allocator in
// game/Allocator_827D8E60.h. _Hashval is out of line (fn_827E0250) and keeps the name other units
// use. Other units call this function by its fn_ name: the build maps the member to fn_827E0580.
#include <hash_map>
#include "game/Allocator_827D8E60.h"

struct Item_827E0580;

typedef std::pair<const unsigned int, Item_827E0580 *> Pair;
typedef stdext::hash_multimap<unsigned int, Item_827E0580 *,
                              stdext::hash_compare<unsigned int, std::less<unsigned int>>,
                              Allocator_827D8E60<Pair>>
    MultiMap;
typedef MultiMap::_Mybase Hash;

extern "C" unsigned int fn_827E0250(const Hash *self, const unsigned int *key);

template <> __forceinline Hash::size_type Hash::_Hashval(const unsigned int &key) const
{
    return fn_827E0250(this, &key);
}

template Hash::_Pairii Hash::equal_range(const unsigned int &);
