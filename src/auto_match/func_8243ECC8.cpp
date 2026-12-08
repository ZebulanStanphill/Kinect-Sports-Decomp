// std::_Unguarded_partition over 0x5c-byte entries (valid ones first, then ascending key, then
// ascending id), from Visual C++ 2010's <algorithm>, instantiated out of line for std::_Sort
// (fn_8243E7B0); std::_Med3 stays a call to fn_8243FF38, which does not take the predicate.

#include <algorithm>

struct Entry_82440118 {
    int id;      /* 0x00 */
    int pad[17]; /* 0x04 */
    int key;     /* 0x48 */
    int valid;   /* 0x4c */
    int rest[3]; /* 0x50 */
};

struct Predicate_8243E7B0 {
    bool operator()(const Entry_82440118 &left, const Entry_82440118 &right) const
    {
        if (left.valid != 1) {
            return false;
        }
        if (right.valid != 1) {
            return true;
        }
        return right.key > left.key || (left.key == right.key && left.id < right.id);
    }
};

typedef Entry_82440118 T;
typedef Predicate_8243E7B0 P;

extern "C" void fn_8243FF38(T *first, T *mid, T *last);

template <> __forceinline void std::_Med3(T *first, T *mid, T *last, P)
{
    fn_8243FF38(first, mid, last);
}

template std::pair<T *, T *> std::_Unguarded_partition<T *, P>(T *first, T *last, P predicate);
