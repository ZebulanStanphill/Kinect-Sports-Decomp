// Replaces the owned state with a new one from the factory: the tr1::function call (fn_82F63108 is
// std::tr1::_Xfunc, thrown for an empty function) and unique_ptr's move assignment, both inlined.
#include <functional>
#include <memory>

class State_824C23E0
{
  public:
    virtual ~State_824C23E0();
};

struct Machine_824C23E0 {
    void *vtable;
    int pad4;
    std::unique_ptr<State_824C23E0> state;                             // +0x8
    std::tr1::function<std::unique_ptr<State_824C23E0>(void)> factory; // +0x10
};

extern "C" void fn_824C23E0(Machine_824C23E0 *self)
{
    self->state = self->factory();
}
