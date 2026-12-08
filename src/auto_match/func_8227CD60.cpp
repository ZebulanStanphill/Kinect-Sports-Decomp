#include <algorithm>

struct Entry_8227CD60 {
    unsigned char bytes[0xdc];
};

struct Predicate_8227CD60 {
    void *game;
    __forceinline bool operator()(const Entry_8227CD60 &left, const Entry_8227CD60 &right) const;
};

typedef Entry_8227CD60 T;
typedef Predicate_8227CD60 P;

extern "C" unsigned char fn_8227C270(const P *predicate, const T *left, const T *right);
extern "C" void fn_8227D288(T *first, T *mid, T *last, P predicate);

__forceinline bool P::operator()(const T &left, const T &right) const
{
    return fn_8227C270(this, &left, &right) != 0;
}

template <> __forceinline void std::_Med3(T *first, T *mid, T *last, P predicate)
{
    fn_8227D288(first, mid, last, predicate);
}

template std::pair<T *, T *> std::_Unguarded_partition<T *, P>(T *first, T *last, P predicate);
