// operator[](off) of a std::vector const_iterator in the XLip library (Visual C++ 2010's standard
// library built without inlining): *(*this + off). operator+ (fn_826689C8) and operator*
// (fn_826689B8) stay out of line; operator+ returns the iterator through a hidden pointer, which
// only a member call sets up in the original order (the offset, then the result slot, then this).
// The element type and class names are placeholders.
struct IterBase_8265FA58 {
    int *ptr;
};

struct ConstIter_8265FA58 : IterBase_8265FA58 {
    ConstIter_8265FA58 operator+(int offset) const;
    const int &operator*() const;
};

extern "C" const int &fn_8265FA58(const ConstIter_8265FA58 *self, int offset)
{
    return *(*self + offset);
}
