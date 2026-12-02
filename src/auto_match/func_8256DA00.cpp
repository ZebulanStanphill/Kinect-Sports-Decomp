// assign(const basic_string &, size_type, size_type) of a basic_string<char>
// whose allocator is the heap allocator in game/Allocator_827D8E60.h, from
// Visual C++ 2010's <xstring>. erase (fn_82230420) is called out of line by the
// name that C units use; _Grow (func_8256DAE8) is its own unit and stays a call.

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
#include "game/Allocator_827D8E60.h"

typedef std::basic_string<char, std::char_traits<char>, Allocator_827D8E60<char>> HeapString;

extern "C" HeapString *fn_82230420(HeapString *self, unsigned int off, unsigned int count);

template <> bool HeapString::_Grow(HeapString::size_type newsize, bool trim);

template <>
__forceinline HeapString &HeapString::erase(HeapString::size_type off, HeapString::size_type count)
{
    return *fn_82230420(this, off, count);
}

extern "C" HeapString *fn_8256DA00(HeapString *self, const HeapString &right, unsigned int off,
                                   unsigned int n)
{
    self->assign(right, off, n);
    return self;
}
