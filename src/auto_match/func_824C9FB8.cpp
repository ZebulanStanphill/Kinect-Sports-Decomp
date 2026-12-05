// A lookup in the owner's std::map<std::string, Value> at 0x44 (VC10 <map>, inlined find).
// std::string's constructor, _Tidy and compare stay out of line under the fn_ names C units use.
#include <xstring>

extern "C" {
void fn_82230110(void *self, const char *s);
void fn_82230300(void *self, bool built, unsigned int newsize);
int fn_8260D428(const std::string *self, unsigned int off, unsigned int n0, const char *ptr,
                unsigned int count);
void fn_824C9CB8(void *self);
}

template <>
__forceinline std::basic_string<char, std::char_traits<char>, std::allocator<char>>::basic_string(
    const char *s)
{
    fn_82230110(this, s);
}

#include <map>
#include <string>

template <> __forceinline void std::string::_Tidy(bool built, std::string::size_type newsize)
{
    fn_82230300(this, built, newsize);
}

template <>
__forceinline int std::string::compare(std::string::size_type off, std::string::size_type n0, const char *ptr,
                                       std::string::size_type count) const
{
    return fn_8260D428(this, off, n0, ptr, count);
}

struct __declspec(align(8)) Value_824C9FB8 {
    ~Value_824C9FB8()
    {
        fn_824C9CB8(this);
    }

    int data[34];
};

typedef std::map<std::string, Value_824C9FB8> Map_824C9FB8;

struct Owner_824C9FB8 {
    char pad[0x44];
    Map_824C9FB8 map;
    Value_824C9FB8 *Find(const char *name);
};

Value_824C9FB8 *Owner_824C9FB8::Find(const char *name)
{
    Map_824C9FB8::iterator it = map.find(name);
    if (it != map.end()) {
        return &it->second;
    }
    return 0;
}
