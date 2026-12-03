// Erase of one element from a vector of reference-counted pointers; the
// out-of-line member form is what the original's operand order matches.
struct PtrVec_826D03A0 {
    void **data;
    unsigned int size;
    void Erase(unsigned int index);
};

extern "C" void fn_8267C498(void *p);
extern "C" void fn_826CD508(PtrVec_826D03A0 *v, int index);
extern "C" void *memmove(void *d, const void *s, unsigned int n);

void PtrVec_826D03A0::Erase(unsigned int index)
{
    if (size == 1) {
        fn_826CD508(this, 0);
    } else {
        void *p = data[index];
        if (p)
            fn_8267C498(p);
        memmove(&data[index], &data[index + 1], (size - index - 1) * sizeof(void *));
        size--;
    }
}
