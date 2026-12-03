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

struct Owner_827DD8E0 {
    char pad[8];
    const char *root; /* 0x8 */
};

struct File_827DD8E0;
struct Log_827DD8E0;

struct Request_827DD8E0 {
    File_827DD8E0 *file; /* 0x0 */
    Log_827DD8E0 *log;   /* 0x4 */
};

HeapString fn_827DA090(File_827DD8E0 *file);
extern "C" void fn_827D9EB0(File_827DD8E0 *file, void *handle);
extern "C" void fn_827D50C0(Log_827DD8E0 *log, unsigned int error);
extern "C" void *fn_82A29DE8(const char *name, unsigned int access, unsigned int share, void *security,
                             unsigned int disposition, unsigned int flags, void *temp);
extern "C" unsigned int fn_82A1F470();

extern "C" unsigned int fn_827DD8E0(Owner_827DD8E0 *self, Request_827DD8E0 *request)
{
    File_827DD8E0 *file = request->file;
    HeapString path(self->root);
    path += fn_827DA090(file);
    void *handle = fn_82A29DE8(path.c_str(), 0xc0000000, 3, 0, 2, 0x60000000, 0);
    fn_827D9EB0(file, handle);
    if (handle == (void *)-1) {
        Log_827DD8E0 *log = request->log;
        fn_827D50C0(log, fn_82A1F470());
        return fn_82A1F470();
    }
    return 0;
}
