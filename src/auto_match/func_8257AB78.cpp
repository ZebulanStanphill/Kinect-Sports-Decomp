// stdext::_Hash<Traits>::lower_bound(const key_type &) from Visual C++ 2010's <xhash> for a
// stdext::hash_map<std::string, Value_8257AB78 *>. _Hashval is out of line (fn_8257AC80) and keeps
// the name other units use. Other units call this function by its fn_ name: the build maps the
// member to fn_8257AB78.
#include <hash_map>
#include <string>

struct Value_8257AB78;

typedef stdext::hash_map<std::string, Value_8257AB78 *> Map_8257AB78;
typedef Map_8257AB78::_Mybase Hash_8257AB78;

extern "C" unsigned int fn_8257AC80(const Hash_8257AB78 *self, const std::string *key);

template <> __forceinline Hash_8257AB78::size_type Hash_8257AB78::_Hashval(const std::string &key) const
{
    return fn_8257AC80(this, &key);
}

template Hash_8257AB78::iterator Hash_8257AB78::lower_bound(const std::string &);
