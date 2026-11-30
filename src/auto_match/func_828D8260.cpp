#include <vector>

struct Data_828D8260 {
    void *allocation;
    int reserved[5];
};

struct Element_828D5420 {
    int key;
    Data_828D8260 data;
    ~Element_828D5420();
};

typedef Element_828D5420 T;
typedef std::vector<T> Vector;

extern "C" {
void fn_828B3E88(Data_828D8260 *);
void fn_8265CA20(void *);
T *fn_828D8138(const T *, const T *, T *);
T *fn_828D8190(const T *, const T *, T *, std::allocator<T> *, std::_Nonscalar_ptr_iterator_tag);
}

__forceinline Element_828D5420::~Element_828D5420()
{
    fn_828B3E88(&data);
    fn_8265CA20(data.allocation);
    data.allocation = 0;
}

template <> __forceinline void std::allocator<T>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> bool Vector::_Buy(size_type count);

template <> Vector::iterator Vector::erase(const_iterator first, const_iterator last);

template <> template <> __forceinline Vector::pointer Vector::_Ucopy<T *>(T *first, T *last, pointer dest)
{
    std::_Nonscalar_ptr_iterator_tag category = std::_Ptr_cat(first, dest);
    return fn_828D8190(first, last, dest, &this->_Alval, category);
}

namespace std
{
template <> __forceinline T *_Copy_impl(T *first, T *last, T *dest)
{
    return fn_828D8138(first, last, dest);
}
} // namespace std

extern "C" Vector *fn_828D8260(Vector *self, const Vector *other)
{
    *self = *other;
    return self;
}
