/* std::_Rotate (random-access version) from Visual C++ 2010's <xutility>, instantiated for the
   iterator of a ring buffer of pointers; iter_swap is out of line. */
#include <algorithm>

struct Item_823BAEC8;

struct Ring_823BAEC8 {
    int pad0;
    Item_823BAEC8 **data;  /* 0x04 */
    unsigned int capacity; /* 0x08 */
};

struct RingIterator_823BAEC8 {
    typedef std::random_access_iterator_tag iterator_category;
    typedef Item_823BAEC8 *value_type;
    typedef int difference_type;
    typedef int distance_type;
    typedef Item_823BAEC8 **pointer;
    typedef Item_823BAEC8 *&reference;

    Ring_823BAEC8 *ring;
    unsigned int index;

    __forceinline RingIterator_823BAEC8 &operator+=(int count)
    {
        index += count;
        return *this;
    }

    __forceinline RingIterator_823BAEC8 operator+(int count) const
    {
        RingIterator_823BAEC8 tmp = *this;
        return tmp += count;
    }

    __forceinline int operator-(const RingIterator_823BAEC8 &right) const
    {
        return right.index <= index ? (int)(index - right.index) : -(int)(right.index - index);
    }

    __forceinline bool operator==(const RingIterator_823BAEC8 &right) const
    {
        return index == right.index;
    }

    __forceinline bool operator!=(const RingIterator_823BAEC8 &right) const
    {
        return !(*this == right);
    }
};

namespace std
{
template <> void iter_swap(RingIterator_823BAEC8 left, RingIterator_823BAEC8 right);
}

template void std::_Rotate(RingIterator_823BAEC8 first, RingIterator_823BAEC8 mid, RingIterator_823BAEC8 last,
                           int *, Item_823BAEC8 **);
