/* Assigns [first, last) to dest element by element (a std::copy loop over pairs of reference-counted
   handles; fn_82517A50 is the handle assignment) and returns the end of the destination range.
   The iterators are wrapped in one-pointer structs, as the library loop does it. */
struct Handle_82517548;
extern "C" Handle_82517548 *fn_82517A50(Handle_82517548 *self, const Handle_82517548 *other);

struct Handle_82517548 {
    void *object;
    void *control;

    Handle_82517548 &operator=(const Handle_82517548 &other)
    {
        fn_82517A50(this, &other);
        return *this;
    }
};

struct Pair_82517548 {
    Handle_82517548 first;
    Handle_82517548 second;
};

struct Iterator_82517548 {
    Pair_82517548 *p;
};

extern "C" Pair_82517548 *fn_82517548(Pair_82517548 *first, Pair_82517548 *last, Pair_82517548 *dest)
{
    Iterator_82517548 source, target;
    target.p = dest;
    source.p = first;
    for (; source.p != last; target.p++, source.p++)
        *target.p = *source.p;
    return target.p;
}
