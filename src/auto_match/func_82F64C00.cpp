// operator new(size_t, const std::nothrow_t &): the throwing operator new inside a
// try block whose catch (...) returns a null pointer.
extern "C" void *fn_8265C9E0(unsigned int size);

extern "C" void *fn_82F64C00(unsigned int size)
{
    void *p;
    try {
        p = fn_8265C9E0(size);
    } catch (...) {
        p = 0;
    }
    return p;
}
