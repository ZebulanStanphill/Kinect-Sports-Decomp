// std::_Unguarded_partition over std::string elements (operator<), from Visual C++ 2010's
// <algorithm>, instantiated out of line for std::_Sort. std::_Median stays a call to
// fn_8286B568, std::iter_swap a call to fn_822DD818 and std::string::compare a call to
// fn_8260D428.
#include <algorithm>
#include <string>

typedef std::string T;
typedef std::string::size_type Size;

extern "C" {
void fn_8286B568(T *first, T *mid, T *last);
void fn_822DD818(T *left, T *right);
int fn_8260D428(const T *self, unsigned int off, unsigned int n0, const char *ptr, unsigned int count);
}

template <> __forceinline int std::string::compare(Size off, Size n0, const char *ptr, Size count) const
{
    return fn_8260D428(this, off, n0, ptr, count);
}

template <> __forceinline void std::_Median(T *first, T *mid, T *last)
{
    fn_8286B568(first, mid, last);
}

template <> __forceinline void std::iter_swap(T *left, T *right)
{
    fn_822DD818(left, right);
}

template std::pair<T *, T *> std::_Unguarded_partition<T *>(T *first, T *last);
