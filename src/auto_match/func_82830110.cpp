#include <vector>

struct Element_82816778 {
    int data[8];
};

typedef Element_82816778 T;
typedef std::vector<T> V;

struct PointIterator_82830088 {
    T *ptr;
};

extern "C" {
PointIterator_82830088 *fn_82830088(PointIterator_82830088 *result, V *self, V::const_iterator first,
                                    V::const_iterator last);
void fn_82830028(T *first, unsigned int count, const T *pval, std::allocator<T> *al, T *valty,
                 std::_Nonscalar_ptr_iterator_tag tag);
}

template <> void V::_Reserve(size_type count);

template <> __forceinline V::iterator V::erase(const_iterator first, const_iterator last)
{
    PointIterator_82830088 result;
    return iterator(fn_82830088(&result, this, first, last)->ptr, this);
}

template <>
__forceinline void std::_Uninit_def_fill_n<T *, unsigned int, T, std::allocator<T>, T>(
    T *first, unsigned int count, const T *pval, std::allocator<T> &al, T *valty,
    std::_Nonscalar_ptr_iterator_tag tag)
{
    fn_82830028(first, count, pval, &al, valty, tag);
}

extern "C" void fn_82830110(V *self, V::size_type count)
{
    self->resize(count);
}
