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
template <>
HeapString &HeapString::append(const HeapString &right, HeapString::size_type roff,
                               HeapString::size_type count);

struct Owner_827DDA18 {
    char pad[8];
    const char *root; /* 0x8 */
};

struct File_827DDA18;

struct Request_827DDA18 {
    File_827DDA18 *file; /* 0x0 */
};

HeapString fn_827DA090(File_827DDA18 *file);
extern "C" int fn_82A2A958(const char *name);
extern "C" unsigned int fn_82A1F470();

extern "C" unsigned int fn_827DDA18(Owner_827DDA18 *self, Request_827DDA18 *request)
{
    File_827DDA18 *file = request->file;
    HeapString path(self->root);
    path += fn_827DA090(file);
    if (fn_82A2A958(path.c_str()) == 0)
        return fn_82A1F470();
    return 0;
}
