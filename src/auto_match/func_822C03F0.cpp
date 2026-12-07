// Creates the object's two state objects make_shared-style (one block: _Ref_count_obj + state),
// each built from one of the object's two 0x10-byte blocks (+0x22c, +0x23c), the argument and
// the object itself; the constructor arguments are evaluated after the allocation. The state's
// constructor is out of line (fn_823215F0); the _Ref_count_obj vtable is lbl_821ACD94.
#include <memory>

extern "C" void fn_822315A0(std::tr1::_Ref_count_base *rep);

struct Object_822C03F0;

struct Block_822C03F0 {
    char unk00[0x10];
};

struct State_823215F0 {
    State_823215F0(Block_822C03F0 &block, int arg, Object_822C03F0 *owner);
    char unk00[0x28];
};

template <> __forceinline void std::tr1::_Ptr_base<State_823215F0>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

struct Object_822C03F0 {
    char unk000[0x22c];
    Block_822C03F0 block1; // 0x22c
    Block_822C03F0 block2; // 0x23c
    char unk24c[0x7dc - 0x24c];
    std::tr1::shared_ptr<State_823215F0> state1; // 0x7dc
    std::tr1::shared_ptr<State_823215F0> state2; // 0x7e4
};

static __forceinline std::tr1::shared_ptr<State_823215F0> MakeState(Block_822C03F0 &block, int arg,
                                                                    Object_822C03F0 *owner)
{
    std::tr1::_Ref_count_obj<State_823215F0> *rx =
        new std::tr1::_Ref_count_obj<State_823215F0>(block, arg, owner);
    std::tr1::shared_ptr<State_823215F0> ret;
    ret._Resetp0(rx->_Getptr(), rx);
    return ret;
}

extern "C" void fn_822C03F0(Object_822C03F0 *self, int arg)
{
    self->state1 = MakeState(self->block1, arg, self);
    self->state2 = MakeState(self->block2, arg, self);
}
