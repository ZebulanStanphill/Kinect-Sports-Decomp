// Moves a source's entry from one stdext::hash_map (Visual C++ 2010's <hash_map>) to
// another: find its id, check it maps to this source, erase it, insert it into the second.
// The out-of-line helpers keep the names func_827DDE28 uses for the same map type.
#include <hash_map>
#include "game/Allocator_827D8E60.h"

struct Value_827DFC38 {
    void *data;
};

typedef std::pair<const int, Value_827DFC38> Pair;
typedef stdext::hash_map<int, Value_827DFC38, stdext::hash_compare<int, std::less<int>>,
                         Allocator_827D8E60<Pair>>
    Map;
typedef Map::_Mybase Hash;
typedef Hash::_Mylist List;

extern "C" {
void *fn_827E2598(void *source);
unsigned int fn_827D96A0(void *handle);

struct IterPod_827DFC38 {
    List::_Nodeptr node;
};

void fn_827E0658(IterPod_827DFC38 *result, Hash *self, const int *key);
unsigned int fn_827E0250(const Hash *self, const int *key);
void fn_827E0438(Hash *self, List::_Nodeptr where, unsigned int bucket);
void fn_827E8720(IterPod_827DFC38 *result, List *self, List::_Nodeptr where);
struct InsertPod_827DFC38 {
    List::_Nodeptr node;
    bool inserted;
};

void fn_827E1220(InsertPod_827DFC38 *result, Hash *self, Pair *value);
}

template <> __forceinline Hash::iterator Hash::lower_bound(const int &key)
{
    IterPod_827DFC38 it;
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
    IterPod_827DFC38 it;
    fn_827E8720(&it, this, where._Ptr);
    return *(iterator *)&it;
}

template <> template <> __forceinline Hash::_Pairib Hash::insert<Pair>(Pair &&value)
{
    InsertPod_827DFC38 result;
    fn_827E1220(&result, this, &value);
    return *(_Pairib *)&result;
}

struct Owner_827DFC38 {
    Map first;
    Map second;
};

extern "C" void fn_827DFC38(Owner_827DFC38 *self, void *source)
{
    unsigned int id = fn_827D96A0(fn_827E2598(source));
    Map::iterator it = self->first.find(id);
    if (it != self->first.end() && it->second.data == source) {
        self->first.erase(it);
        Value_827DFC38 value = {source};
        self->second.insert(Pair(id, value));
    }
}
