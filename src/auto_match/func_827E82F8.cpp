namespace std {
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}
#define _Xlength_error fn_82F622A8
#include <list>
#undef _Xlength_error
#include "game/Allocator_827D8E60.h"

struct Element_827E82F8 {
    int data;
};

typedef std::list<Element_827E82F8, Allocator_827D8E60<Element_827E82F8> > List;

extern "C" void fn_827E40D0(List *self, List::const_iterator where, const Element_827E82F8 &value);

template <>
__forceinline void List::_Insert(const_iterator where, const Element_827E82F8 &value)
{
    fn_827E40D0(this, where, value);
}

class Order_827E82F8
{
  public:
    virtual void vf00();
    virtual int Compare(Order_827E82F8 *other); /* 0x04 */
};

extern "C" Order_827E82F8 *fn_827E4408(Element_827E82F8 element);

static bool Before(Element_827E82F8 a, Element_827E82F8 b)
{
    return fn_827E4408(a)->Compare(fn_827E4408(b)) < 0;
}

extern "C" void fn_827E82F8(List *self, const Element_827E82F8 value)
{
    Element_827E82F8 last = {0};
    if (fn_827E4408(value) == 0) {
        self->push_back(value);
        return;
    }
    List::iterator it = self->begin();
    if (it != self->end()) {
        last = *it;
        ++it;
        if (it != self->end() && Before(value, last)) {
            for (; it != self->end(); ++it) {
                Element_827E82F8 next = *it;
                if (Before(next, last))
                    break;
                last = next;
            }
        }
    }
    for (; it != self->end(); ++it) {
        last = *it;
        if (Before(value, last)) {
            self->insert(--it, value);
            return;
        }
    }
    if (last.data != 0)
        self->insert(it, value);
    else
        self->push_back(value);
}
