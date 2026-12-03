// Erases the entry for a name's id from a stdext::hash_map (Visual C++ 2010's <hash_map>) with
// the heap allocator in game/Allocator_827D8E60.h: find, then _Hash::erase(const_iterator).
// Returns 0, or 6 when there is no such entry. lower_bound (fn_827E0658), _Hashval
// (fn_827E0250), _Erase_bucket (fn_827E0438) and the list's erase (fn_827E8720) are the
// original's out-of-line helpers and keep the names other units use. Value_827DDE28 is a
// placeholder for the mapped type.
// Built with link-time code generation together with its "ltcg_units" (objects.json): the
// registers of the found iterator depend on LTCG having compiled fn_827E0658 first.
#include <hash_map>
#include "game/Allocator_827D8E60.h"

struct Value_827DDE28 {
    void *data;
};

typedef std::pair<const int, Value_827DDE28> Pair;
typedef stdext::hash_map<int, Value_827DDE28, stdext::hash_compare<int, std::less<int>>,
                         Allocator_827D8E60<Pair>>
    Map;
typedef Map::_Mybase Hash;
typedef Hash::_Mylist List;

extern "C" {
int fn_827D96A0(void *name);

struct IterPod_827DDE28 {
    List::_Nodeptr node;
};

void fn_827E0658(IterPod_827DDE28 *result, Hash *self, const int *key);
unsigned int fn_827E0250(const Hash *self, const int *key);
void fn_827E0438(Hash *self, List::_Nodeptr where, unsigned int bucket);
void fn_827E8720(IterPod_827DDE28 *result, List *self, List::_Nodeptr where);
}

template <> __forceinline Hash::iterator Hash::lower_bound(const int &key)
{
    IterPod_827DDE28 it;
    fn_827E0658(&it, this, &key);
    return *(iterator *)&it;
}

template <> __forceinline Hash::size_type Hash::_Hashval(const int &key) const
{
    return fn_827E0250(this, &key);
}

template <> __forceinline void Hash::_Erase_bucket(iterator where, size_type bucket)
{
    fn_827E0438(this, where._Ptr, bucket);
}

template <> __forceinline List::iterator List::erase(const_iterator where)
{
    IterPod_827DDE28 it;
    fn_827E8720(&it, this, where._Ptr);
    return *(iterator *)&it;
}

extern "C" int fn_827DDE28(Map *self, void *name)
{
    Map::iterator it = self->find(fn_827D96A0(name));
    if (it != self->end()) {
        self->erase(it);
        return 0;
    }
    return 6;
}
