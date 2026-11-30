namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *);
}

#define _Xlength_error fn_82F622A8
#include <vector>
#undef _Xlength_error

typedef std::vector<bool> BitVector_828922B0;
typedef BitVector_828922B0::iterator Iterator_828922B0;

namespace std
{
template <> _Vb_iterator<allocator<bool>> &_Vb_iterator<allocator<bool>>::operator+=(int offset);
template <>
BitVector_828922B0::iterator BitVector_828922B0::erase(BitVector_828922B0::const_iterator first,
                                                       BitVector_828922B0::const_iterator last);
template <>
void BitVector_828922B0::_Insert_n(BitVector_828922B0::const_iterator where, size_type count, bool value);
} // namespace std

extern "C" void fn_828922B0(BitVector_828922B0 *self, unsigned int count, bool value)
{
    const std::_Vbase *begin = self->begin()._Myptr;
    unsigned int size = self->size();
    Iterator_828922B0 last(const_cast<std::_Vbase *>(begin), self);
    if (size != 0) {
        last += size;
    }
    const BitVector_828922B0::const_iterator first(begin, self);
    self->erase(first, last);
    self->_Insert_n(self->begin(), count, value);
}
