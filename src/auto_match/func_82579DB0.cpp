// Looks up a name in a stdext::hash_map<std::string, std::string> (Visual C++ 2010's <hash_map>)
// and returns the mapped string's text, or 0. find() and lower_bound are inlined; _Hashval is the
// out-of-line fn_8257AC80 that the other std::string-keyed maps share (func_8257AB78).
#include <xstring>

// Out of line in the game (fn_82230110, fn_82230300, fn_8260D428).
template <>
std::basic_string<char, std::char_traits<char>, std::allocator<char>>::basic_string(const char *text);
template <> void std::string::_Tidy(bool built, std::string::size_type newsize);
template <>
int std::string::compare(std::string::size_type off, std::string::size_type count, const char *text,
                         std::string::size_type length) const;

#include <hash_map>
#include <string>

typedef stdext::hash_map<std::string, std::string> Map_82579DB0;
typedef Map_82579DB0::_Mybase Hash_82579DB0;

extern "C" unsigned int fn_8257AC80(const Hash_82579DB0 *self, const std::string *key);

template <> __forceinline Hash_82579DB0::size_type Hash_82579DB0::_Hashval(const std::string &key) const
{
    return fn_8257AC80(this, &key);
}

struct Owner_82579DB0 {
    char pad00[0x20];
    Map_82579DB0 values; /* 0x20 */
};

extern "C" const char *fn_82579DB0(Owner_82579DB0 *self, const char *name)
{
    Map_82579DB0::iterator it = self->values.find(name);
    if (it != self->values.end()) {
        return it->second.c_str();
    }
    return 0;
}
