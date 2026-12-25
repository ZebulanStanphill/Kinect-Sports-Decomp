// Grows the array by extra 20-byte entries: new block, entries constructed in place,
// copied, and old entries destroyed before freeing the old block.
// Matches only as a C++ member function (offset is first operand of indexed add).

struct Elem_8302EA88 {
    int w[5];
};

extern "C" unsigned int lbl_831BC768;
extern "C" void *fn_82FA5060(unsigned int heap, unsigned int size);
extern "C" void fn_82FA5190(unsigned int heap, void *data);
extern "C" void fn_83032BB0(Elem_8302EA88 *d);
extern "C" void fn_83032C58(Elem_8302EA88 *d, Elem_8302EA88 *s);
extern "C" void fn_83032BE0(Elem_8302EA88 *s);

struct Array_8302EA88 {
    Elem_8302EA88 *begin;
    Elem_8302EA88 *end;
    unsigned int capacity;

    unsigned int Grow(unsigned int extra);
};

unsigned int Array_8302EA88::Grow(unsigned int extra)
{
    unsigned int newCapacity = capacity + extra;
    Elem_8302EA88 *data = (Elem_8302EA88 *)fn_82FA5060(lbl_831BC768, newCapacity * sizeof(*data));
    unsigned int count;
    unsigned int i;

    if (data == 0) {
        return 0;
    }
    count = end - begin;
    if (begin != 0) {
        for (i = 0; i < count; i++) {
            Elem_8302EA88 *d = data + i;
            if (d != 0) {
                fn_83032BB0(d);
            }
            fn_83032C58(d, &begin[i]);
            fn_83032BE0(&begin[i]);
        }
        fn_82FA5190(lbl_831BC768, begin);
    }
    begin = data;
    capacity = newCapacity;
    end = data + count;
    return 1;
}
