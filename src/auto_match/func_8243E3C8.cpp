// Sorts or de-duplicates the 0x5c-byte entries of the list (self + 4) by mode.

#include <algorithm>
#include <vector>

struct Entry_8243E3C8 {
    int id;      /* 0x00 */
    int pad[17]; /* 0x04 */
    int key;     /* 0x48 */
    int valid;   /* 0x4c */
    int rest[3]; /* 0x50 */
};

struct ValidKeyOrder_8243E3C8 {
    bool operator()(const Entry_8243E3C8 &left, const Entry_8243E3C8 &right) const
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

struct KeyOrder_8243E968 {
    bool operator()(const Entry_8243E3C8 &left, const Entry_8243E3C8 &right) const
    {
        return left.key > right.key || (left.key == right.key && left.id < right.id);
    }
};

struct KeyOrder_8243EB18 {
    bool operator()(const Entry_8243E3C8 &left, const Entry_8243E3C8 &right) const
    {
        return left.key > right.key || (left.key == right.key && left.id < right.id);
    }
};

typedef Entry_8243E3C8 T;

namespace std
{
// The three sorts are out of line (fn_8243E7B0, fn_8243E968, fn_8243EB18).
template <>
void _Sort<T *, int, ValidKeyOrder_8243E3C8>(T *first, T *last, int ideal, ValidKeyOrder_8243E3C8 pred);
template <> void _Sort<T *, int, KeyOrder_8243E968>(T *first, T *last, int ideal, KeyOrder_8243E968 pred);
template <> void _Sort<T *, int, KeyOrder_8243EB18>(T *first, T *last, int ideal, KeyOrder_8243EB18 pred);
} // namespace std

struct List_8243E3C8 {
    int pad0;
    std::vector<Entry_8243E3C8> items; /* 0x04 */
    int require_valid;                 /* 0x14 */
};

extern "C" void fn_8243E3C8(List_8243E3C8 *self, unsigned int mode)
{
    switch (mode) {
    case 0:
        if (self->require_valid != 0) {
            std::sort(self->items.begin(), self->items.end(), ValidKeyOrder_8243E3C8());
        } else {
            std::sort(self->items.begin(), self->items.end(), KeyOrder_8243E968());
        }
        break;
    case 1:
        std::sort(self->items.begin(), self->items.end(), KeyOrder_8243EB18());
        break;
    case 2: {
        bool seen[8];
        seen[0] = false;
        seen[1] = false;
        seen[2] = false;
        seen[3] = false;
        seen[4] = false;
        seen[5] = false;
        seen[6] = false;
        seen[7] = false;
        for (unsigned int i = 0; i < self->items.size(); i++) {
            Entry_8243E3C8 &entry = self->items[i];
            if (seen[entry.id]) {
                entry.id = -1;
            } else {
                seen[entry.id] = true;
            }
        }
        for (int i = (int)self->items.size() - 1; i >= 0; i--) {
            if (self->items[i].id == -1) {
                self->items.erase(self->items.begin() + i);
            }
        }
        break;
    }
    }
}
