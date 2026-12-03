/* Assignment of a 16-byte-element array: resizes to the source count (fn_8269D178), then copies
   each element with fn_82695FA0. Only matches as a member function (this-pointer allocation). */
struct Element_8269DDA0 {
    int words[4];
};

struct Array_8269DDA0 {
    Element_8269DDA0 *data;
    unsigned int count;
    Array_8269DDA0 &Copy(const Array_8269DDA0 &other);
};

extern "C" void fn_8269D178(Array_8269DDA0 *self, unsigned int count);
extern "C" void fn_82695FA0(Element_8269DDA0 *destination, const Element_8269DDA0 *source);

Array_8269DDA0 &Array_8269DDA0::Copy(const Array_8269DDA0 &other)
{
    fn_8269D178(this, other.count);
    for (unsigned int i = 0; i < count; i++)
        fn_82695FA0(&data[i], &other.data[i]);
    return *this;
}
