// Range erase for an std::vector with a 48-byte element. The element move
// assignment and vector _Destroy_range are the original out-of-line helpers.
#include <vector>

struct Element_82878620 {
    unsigned int data[0x30 / sizeof(unsigned int)];
    Element_82878620 &operator=(Element_82878620 &&other);
    ~Element_82878620();
};

typedef std::vector<Element_82878620> Vector;
template class std::_Vector_iterator<Vector::_Mybase>;
template class std::_Vector_const_iterator<Vector::_Mybase>;

extern "C" {
Element_82878620 *fn_82878410(Element_82878620 *self, Element_82878620 *other);
void fn_8286A1E0(Element_82878620 *first, Element_82878620 *last, std::allocator<Element_82878620> *al,
                 std::_Nonscalar_ptr_iterator_tag tag);
}

__forceinline Element_82878620 &Element_82878620::operator=(Element_82878620 &&other)
{
    return *fn_82878410(this, &other);
}

namespace std
{
template <>
__forceinline void _Destroy_range(Element_82878620 *first, Element_82878620 *last,
                                  allocator<Element_82878620> &al, _Nonscalar_ptr_iterator_tag tag)
{
    fn_8286A1E0(first, last, &al, tag);
}
} // namespace std

extern "C" Vector::iterator fn_82878620(Vector *self, Vector::const_iterator first,
                                        Vector::const_iterator last)
{
    return self->erase(first, last);
}
