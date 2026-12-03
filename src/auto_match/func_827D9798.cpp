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

template <> HeapString::basic_string(const char *text);
template <> void HeapString::_Tidy(bool built, HeapString::size_type newsize);

class Registry_827D9798
{
  public:
    virtual void vf00();
    virtual int FindFirst(const HeapString &name);  /* 0x04 */
    virtual int FindSecond(const HeapString &name); /* 0x08 */
};

struct __declspec(align(8)) Key_827D9798 {
    int words[2];
};

struct Entry_827D9798 {
    int first; /* 0x00 */
    int x04;
    Key_827D9798 key; /* 0x08 */
    int second;       /* 0x10 */
    int x14;

    __forceinline Entry_827D9798(const char *name, const Key_827D9798 &key, Registry_827D9798 *registry)
        : key(key), x14(0)
    {
        first = registry->FindFirst(name);
        second = registry->FindSecond(name);
    }
};

extern "C" Entry_827D9798 *fn_827D9798(Entry_827D9798 *self, const char *name, const Key_827D9798 &key,
                                       Registry_827D9798 *registry)
{
    self->Entry_827D9798::Entry_827D9798(name, key, registry);
    return self;
}
