// The copy constructor of a class with twelve words of data and a game string
// (String_8260D340: a basic_string<char> with the heap allocator in
// game/Allocator_827D8E60.h). The string is default-constructed, then the words
// are copied and the string is assigned through basic_string::assign(right, 0,
// npos), which stays a call. Assigning through String_8260D340's implicit
// operator= instead adds a dead stack store of its result.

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

template <>
HeapString &HeapString::assign(const HeapString &right, HeapString::size_type roff,
                               HeapString::size_type count);
template <> HeapString::~basic_string();

class String_8260D340 : public HeapString
{
  public:
    String_8260D340();
};

struct Entry_827DA0D0 {
    int x04;
    int x08;
    int x0c;
    int x10;
    int x14;
    int x18;
    int x1c;
    int x20;
    int x24;
    int x28;
    int x2c;
    int x30;
    String_8260D340 name; /* 0x34 */

    __forceinline Entry_827DA0D0(const Entry_827DA0D0 &other)
    {
        x04 = other.x04;
        x08 = other.x08;
        x0c = other.x0c;
        x10 = other.x10;
        x14 = other.x14;
        x18 = other.x18;
        x1c = other.x1c;
        x20 = other.x20;
        x24 = other.x24;
        x28 = other.x28;
        x2c = other.x2c;
        x30 = other.x30;
        name.assign(other.name);
    }

    virtual ~Entry_827DA0D0();
};

extern "C" Entry_827DA0D0 *fn_827DA0D0(Entry_827DA0D0 *self, const Entry_827DA0D0 &other)
{
    self->Entry_827DA0D0::Entry_827DA0D0(other);
    return self;
}
