// Appends a value to a list under the object's critical section.
// Built with link-time code generation together with its "ltcg_units" (objects.json):
// the place of the parameter's home store depends on LTCG having compiled fn_827E40D0
// and fn_827E8528 first.
// The list is std::list from Visual C++ 2010's <list> with the heap allocator in
// game/Allocator_827D8E60.h; its _Insert is out of line (fn_827E40D0, which other
// units call by that name). Element_827D6C00 is a placeholder for the game's
// 4-byte element type.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <list>
#undef _Xlength_error
#include "game/Allocator_827D8E60.h"

struct Element_827D6C00 {
    int data;
};

typedef std::list<Element_827D6C00, Allocator_827D8E60<Element_827D6C00>> List;

extern "C" void fn_827E40D0(List *self, List::const_iterator where, const Element_827D6C00 &value);

template <> __forceinline void List::_Insert(const_iterator where, const Element_827D6C00 &value)
{
    fn_827E40D0(this, where, value);
}

struct CRITICAL_SECTION_827D6C00 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D6C00 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D6C00 *cs);

struct Queue_827D6C00 {
    int f00;
    List list; /* 0x04 */
    char pad40[0x88 - 0x04 - sizeof(List)];
    CRITICAL_SECTION_827D6C00 lock; /* 0x88 */
};

extern "C" void fn_827D6C00(Queue_827D6C00 *self, Element_827D6C00 value)
{
    RtlEnterCriticalSection(&self->lock);
    self->list.push_back(value);
    RtlLeaveCriticalSection(&self->lock);
}
