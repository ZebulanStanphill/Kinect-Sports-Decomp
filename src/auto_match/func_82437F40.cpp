// std::vector<T>::resize(size_type) from Visual C++ 2010's <vector>.
// Element_82437F40 (0x18 bytes) is a placeholder for a class with the vtable
// lbl_821B9328, a std::vector member at +4 and an int at +0x14. Its destructor
// (fn_8243E0D8), the member vector's operator= (fn_822A51A0) and _Buy
// (fn_822A53D8), and the outer vector's reserve (fn_82438150) stay out of line.
// The member vector is a placeholder too, so that destroying an element is
// just the call to fn_8243E0D8.
#include <vector>

struct Vector_82437F40;
struct Element_82437F40;
extern "C" {
extern void *lbl_821B9328[];
__declspec(noreturn) void fn_82F622A8(const char *message);
bool fn_822A53D8(Vector_82437F40 *self, unsigned int capacity);
Vector_82437F40 *fn_822A51A0(Vector_82437F40 *self, const Vector_82437F40 *right);
void fn_8243E0D8(Element_82437F40 *self);
}

// std::vector<int> stand-in: { first, last, end, allocator }
struct Vector_82437F40 {
    int *first;
    int *last;
    int *end;
    char alval;

    Vector_82437F40() : first(0), last(0), end(0) {}
    Vector_82437F40(const Vector_82437F40 &right) : first(0), last(0), end(0)
    {
        if (fn_822A53D8(this, right.last - right.first)) {
            int *dest = first;
            for (int *p = right.first; p != right.last; ++p, ++dest)
                *dest = *p;
            last = dest;
        }
    }
    Vector_82437F40 &operator=(const Vector_82437F40 &right)
    {
        fn_822A51A0(this, &right);
        return *this;
    }
};

struct Element_82437F40 {
    void **vtbl;
    Vector_82437F40 v;
    int k;

    Element_82437F40() : vtbl(lbl_821B9328), k(0) {}
    Element_82437F40(const Element_82437F40 &o) : vtbl(lbl_821B9328), v(o.v), k(o.k) {}
    Element_82437F40 &operator=(const Element_82437F40 &o)
    {
        v = o.v;
        k = o.k;
        return *this;
    }
    ~Element_82437F40() { fn_8243E0D8(this); }
};
typedef Element_82437F40 E;

template <> void std::vector<E>::_Xlen() const
{
    fn_82F622A8("vector<T> too long");
}
extern "C" void fn_82438150(std::vector<E> *self, unsigned int count);
template <> __forceinline void std::vector<E>::reserve(size_type count)
{
    fn_82438150(this, count);
}

template void std::vector<E>::resize(size_type);
