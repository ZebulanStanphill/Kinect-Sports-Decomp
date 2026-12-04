#include <set>

typedef void (*Callback_822729C8)(void);
typedef std::set<Callback_822729C8> CallbackSet_822729C8;
typedef CallbackSet_822729C8::_Mybase CallbackTree_822729C8;
typedef std::_Tree_unchecked_const_iterator<CallbackTree_822729C8::_Mybase> Unchecked_822729C8;

extern "C" __declspec(noalias) void fn_8259BDA8(Unchecked_822729C8 *it);

template <> __forceinline Unchecked_822729C8 &Unchecked_822729C8::operator++()
{
    fn_8259BDA8(this);
    return *this;
}

struct Obj_822729C8 {
    char pad[0xf4];
    CallbackSet_822729C8 callbacks;
};

extern "C" void fn_822729C8(Obj_822729C8 *self)
{
    for (CallbackSet_822729C8::iterator it = self->callbacks.begin(); it != self->callbacks.end(); ++it) {
        (*it)();
    }
}
