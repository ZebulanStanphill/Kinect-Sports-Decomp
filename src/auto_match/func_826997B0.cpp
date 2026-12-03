// Erase of one element from a vector of reference-counted pointers; the
// out-of-line member form is what the original's operand order matches.
struct PtrVec_826997B0 {
    void **data;
    unsigned int size;
    void Erase(unsigned int index);
};

extern "C" void fn_8267C498(void *p);
extern "C" void fn_82699740(PtrVec_826997B0 *v, int index);
extern "C" void *memmove(void *d, const void *s, unsigned int n);

void PtrVec_826997B0::Erase(unsigned int index)
{
    if (size == 1) {
        fn_82699740(this, 0);
    } else {
        void *p = data[index];
        if (p)
            fn_8267C498(p);
        memmove(&data[index], &data[index + 1], (size - index - 1) * sizeof(void *));
        size--;
    }
}
