// std::string::assign(const string &, size_type, size_type) from Visual C++
// 2010's <xstring>. erase (fn_82230420) is called out of line by the name that
// C units use; _Grow (func_822304F8) is its own unit and stays a call.

// <xstring> calls these directly, so their names are replaced here.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <string>
#undef _Xlength_error
#undef _Xout_of_range

extern "C" std::string *fn_82230420(std::string *self, unsigned int off, unsigned int count);

template <> bool std::string::_Grow(std::string::size_type newsize, bool trim);

template <>
__forceinline std::string &std::string::erase(std::string::size_type off, std::string::size_type count)
{
    return *fn_82230420(this, off, count);
}

extern "C" std::string *fn_82230218(std::string *self, const std::string &right, unsigned int off,
                                    unsigned int n)
{
    self->assign(right, off, n);
    return self;
}
