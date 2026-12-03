/* Assignment of a 16-byte-element array: resizes to the source count (fn_826CD3B0), then copies
   each element with fn_82695FA0. Only matches as a member function (this-pointer allocation). */
struct Element_826CD840 {
    int words[4];
};

struct Array_826CD840 {
    Element_826CD840 *data;
    unsigned int count;
    Array_826CD840 &Copy(const Array_826CD840 &other);
};

extern "C" void fn_826CD3B0(Array_826CD840 *self, unsigned int count);
extern "C" void fn_82695FA0(Element_826CD840 *destination, const Element_826CD840 *source);

Array_826CD840 &Array_826CD840::Copy(const Array_826CD840 &other)
{
    fn_826CD3B0(this, other.count);
    for (unsigned int i = 0; i < count; i++)
        fn_82695FA0(&data[i], &other.data[i]);
    return *this;
}
