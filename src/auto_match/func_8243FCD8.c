typedef struct Elem_8243FCD8 {
    int k0;
    int pad04[16];
    unsigned int k44;
    int pad48[5];
} Elem_8243FCD8;

static __forceinline unsigned char Less_8243FCD8(const Elem_8243FCD8 *a, const Elem_8243FCD8 *b)
{
    return a->k44 > b->k44 || (a->k44 == b->k44 && a->k0 < b->k0);
}

void fn_8243FCD8(Elem_8243FCD8 *first, Elem_8243FCD8 *last)
{
    Elem_8243FCD8 *next;
    Elem_8243FCD8 *next1;
    Elem_8243FCD8 *first1;
    Elem_8243FCD8 *dst;
    Elem_8243FCD8 val;

    if (first != last) {
        for (next = first; ++next != last;) {
            next1 = next;
            val = *next;
            if (Less_8243FCD8(&val, first)) {
                dst = next;
                while (first != dst) {
                    --dst;
                    dst[1] = dst[0];
                }
                *first = val;
            } else {
                for (first1 = next1; Less_8243FCD8(&val, --first1); next1 = first1)
                    *next1 = *first1;
                *next1 = val;
            }
        }
    }
}
