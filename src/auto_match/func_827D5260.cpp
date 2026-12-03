#include "game/Allocator_827D8E60.h"

class Object_827D5260
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void Destroy(int flags); /* 0x08 */

    char pad04[0x20];
    Allocator_827D8E60<Object_827D5260> allocator; /* 0x24 */
};

extern "C" void fn_827D5260(Object_827D5260 *self)
{
    Allocator_827D8E60<Object_827D5260> allocator(self->allocator);
    self->Destroy(0);
    allocator.deallocate(self, 1);
}
