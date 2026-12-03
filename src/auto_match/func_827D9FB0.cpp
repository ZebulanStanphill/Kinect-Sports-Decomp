// A constructor of the class whose copy constructor is func_827DA0D0: twelve
// words of data and a game string (String_8260D340: a basic_string<char> with
// the heap allocator in game/Allocator_827D8E60.h) holding its name. When no id
// is given (0 or -1), the id is computed from the name.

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

template <> HeapString::~basic_string();

class String_8260D340 : public HeapString
{
  public:
    String_8260D340();
    String_8260D340(const String_8260D340 &other);
};

extern "C" unsigned int fn_828183C0(const char *name);

struct Entry_827D9FB0 {
    unsigned int id; /* 0x04 */
    int x08;
    int x0c;
    int x10;
    int a; /* 0x14 */
    int x18;
    int x1c;
    int b; /* 0x20 */
    int x24;
    int d; /* 0x28 */
    int e; /* 0x2c */
    int x30;
    String_8260D340 name; /* 0x34 */

    __forceinline Entry_827D9FB0(const String_8260D340 &name, const int &a, const int &b,
                                 const unsigned int &id, const int &d, const int &e)
        : id(id), x08(0), x0c(0), x10(0), a(a), x18(0), x1c(0), b(b), x24(0), d(d), e(e), name(name)
    {
        if (this->id == (unsigned int)-1 || this->id == 0)
            this->id = fn_828183C0(this->name.c_str());
    }

    virtual ~Entry_827D9FB0();
};

extern "C" Entry_827D9FB0 *fn_827D9FB0(Entry_827D9FB0 *self, const String_8260D340 &name, const int &a,
                                       const int &b, const unsigned int &id, const int &d, const int &e)
{
    self->Entry_827D9FB0::Entry_827D9FB0(name, a, b, id, d, e);
    return self;
}
