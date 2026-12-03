struct Array_82680978 {
    unsigned int *data;
    unsigned int size;
    Array_82680978 &operator=(const Array_82680978 &src);
};

extern "C" void fn_8273D528(Array_82680978 *a, unsigned int n);

Array_82680978 &Array_82680978::operator=(const Array_82680978 &src)
{
    unsigned int i;
    fn_8273D528(this, src.size);
    for (i = 0; i < size; i++) {
        data[i] = src.data[i];
    }
    return *this;
}
