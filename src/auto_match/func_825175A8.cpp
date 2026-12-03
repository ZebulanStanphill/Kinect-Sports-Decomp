/* Assigns [first, last) to dest element by element (a std::copy loop over pairs of reference-counted
   handles; fn_823F2E20 is the handle assignment) and returns the end of the destination range.
   The iterators are wrapped in one-pointer structs, as the library loop does it. */
struct Handle_825175A8;
extern "C" Handle_825175A8 *fn_823F2E20(Handle_825175A8 *self, const Handle_825175A8 *other);

struct Handle_825175A8 {
    void *object;
    void *control;

    Handle_825175A8 &operator=(const Handle_825175A8 &other)
    {
        fn_823F2E20(this, &other);
        return *this;
    }
};

struct Pair_825175A8 {
    Handle_825175A8 first;
    Handle_825175A8 second;
};

struct Iterator_825175A8 {
    Pair_825175A8 *p;
};

extern "C" Pair_825175A8 *fn_825175A8(Pair_825175A8 *first, Pair_825175A8 *last, Pair_825175A8 *dest)
{
    Iterator_825175A8 source, target;
    target.p = dest;
    source.p = first;
    for (; source.p != last; target.p++, source.p++)
        *target.p = *source.p;
    return target.p;
}
