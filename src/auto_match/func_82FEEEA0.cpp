// Grows a pointer-sized array by extra entries: new block, entries copied, old block freed.
// It matches only as a member function (the array base is the second operand of the indexed add).

extern "C" unsigned int lbl_831BC770;
extern "C" void *fn_82FA5060(unsigned int heap, unsigned int size);
extern "C" void fn_82FA5190(unsigned int heap, void *data);

struct Array_82FEEEA0 {
    unsigned int *begin;   // 0x0
    unsigned int *end;     // 0x4
    unsigned int capacity; // 0x8

    unsigned int Grow(unsigned int extra);
};

unsigned int Array_82FEEEA0::Grow(unsigned int extra)
{
    unsigned int newCapacity = capacity + extra;
    unsigned int *data = (unsigned int *)fn_82FA5060(lbl_831BC770, newCapacity * 4);
    unsigned int count;
    unsigned int i;

    if (data == 0) {
        return 0;
    }
    count = end - begin;
    if (begin != 0) {
        for (i = 0; i < count; i++) {
            data[i] = begin[i];
        }
        fn_82FA5190(lbl_831BC770, begin);
    }
    begin = data;
    capacity = newCapacity;
    end = data + count;
    return 1;
}
