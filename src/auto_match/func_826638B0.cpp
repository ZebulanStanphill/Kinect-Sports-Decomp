// operator[](off) of a std::vector iterator in the XLip library (Visual C++ 2010's standard
// library built without inlining): *(*this + off). operator+ (fn_82669838) and operator*
// (fn_82663BE8) stay out of line; operator+ returns the iterator through a hidden pointer, which
// only a member call sets up in the original order (the offset, then the result slot, then this).
// The element type and class names are placeholders.
struct ConstIter_826638B0 {
    int *ptr;
};

struct Iter_826638B0 : ConstIter_826638B0 {
    Iter_826638B0 operator+(int offset) const;
    int &operator*() const;
};

extern "C" int &fn_826638B0(const Iter_826638B0 *self, int offset)
{
    return *(*self + offset);
}
