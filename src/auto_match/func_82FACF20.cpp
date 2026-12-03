// Grows a 16-bit array by extra entries: new block, entries copied, old block freed.

extern "C" unsigned int lbl_831BC768;
extern "C" void *fn_82FA5060(unsigned int heap, unsigned int size);
extern "C" void fn_82FA5190(unsigned int heap, void *data);

struct Array_82FACF20 {
    unsigned short *begin; // 0x0
    unsigned short *end;   // 0x4
    unsigned int capacity; // 0x8

    unsigned int Grow(unsigned int extra);
};

unsigned int Array_82FACF20::Grow(unsigned int extra)
{
    unsigned int newCapacity = capacity + extra;
    unsigned short *data = (unsigned short *)fn_82FA5060(lbl_831BC768, newCapacity * sizeof(*data));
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
        fn_82FA5190(lbl_831BC768, begin);
    }
    begin = data;
    capacity = newCapacity;
    end = data + count;
    return 1;
}
