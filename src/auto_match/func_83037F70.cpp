struct Pair_83037F70 {
    unsigned int first;
    unsigned int second;
};

struct Array_83037F70 {
    Pair_83037F70 *begin;
    Pair_83037F70 *end;
    unsigned int capacity;

    bool Grow(unsigned int amount);
    Pair_83037F70 *InsertAt(int index);
};

extern "C" unsigned char fn_83037EB8(Array_83037F70 *array, unsigned int grow);

__forceinline bool Array_83037F70::Grow(unsigned int amount)
{
    return fn_83037EB8(this, amount) != 0;
}

Pair_83037F70 *Array_83037F70::InsertAt(int index)
{
    unsigned int count = end - begin;

    if ((count < capacity || Grow(8)) && count < capacity) {
        Pair_83037F70 *p = end;
        end = p + 1;
        while (p > &begin[index]) {
            p[0] = p[-1];
            p--;
        }
        return &begin[index];
    }
    return 0;
}
