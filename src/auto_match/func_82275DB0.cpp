// std::_Buffered_rotate over an 8-byte element, from Visual C++ 2010's <algorithm>. The move
// into the temporary buffer (fn_82275C58), _Temp_iterator::_Maxlen (fn_82275530) and _Rotate
// (fn_82276128, without its iterator-tag argument) are separate functions.

#include <algorithm>
#include <memory>

struct Element_82275DB0 {
    int first;
    int second;
};

typedef Element_82275DB0 T;
typedef std::_Temp_iterator<T> TempIterator;

extern "C" void fn_82276128(T *first, T *mid, T *last);

template <> ptrdiff_t TempIterator::_Maxlen();

template <> TempIterator std::_Move(T *first, T *last, TempIterator dest);

template <>
__forceinline void std::_Rotate(T *first, T *mid, T *last, std::random_access_iterator_tag)
{
    fn_82276128(first, mid, last);
}

template T *std::_Buffered_rotate<T *, int, T>(T *, T *, T *, int, int, TempIterator &);
