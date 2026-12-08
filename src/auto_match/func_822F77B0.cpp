#include <algorithm>
#include <vector>

struct Item_822F77B0 {
    int unk0;
    int unk4;
    float score; /* 0x08 */
    int unkC;
    int unk10;
};

struct Element_822F8438 {
    Element_822F8438(const Element_822F8438 &other);

    Element_822F8438()
    {
    }

    Item_822F77B0 *item;
    float priority;
};

inline Element_822F8438::Element_822F8438(const Element_822F8438 &other)
    : item(other.item), priority(other.priority)
{
}

struct Greater_822F77B0 {
    bool operator()(const Element_822F8438 &left, const Element_822F8438 &right) const
    {
        return left.priority > right.priority;
    }
};

typedef Element_822F8438 T;
typedef Greater_822F77B0 P;

struct Ranker_822F77B0;

extern "C" {
float fn_822F7B80(Ranker_822F77B0 *self, Item_822F77B0 *item);
float fn_822F78F0(Ranker_822F77B0 *self, Item_822F77B0 *item);
void fn_822F7FA0(std::vector<T> *self, unsigned int count);
}

template <> __forceinline void std::vector<T>::reserve(size_type count)
{
    fn_822F7FA0(this, count);
}

template <> void std::vector<T>::push_back(const T &value);

namespace std
{
template <> void _Sort<T *, int, P>(T *first, T *last, int ideal, P predicate);
}

extern "C" void fn_822F77B0(Ranker_822F77B0 *self, std::vector<Item_822F77B0> *items)
{
    for (std::vector<Item_822F77B0>::iterator it = items->begin(), end = items->end(); it != end; ++it) {
        it->score = fn_822F7B80(self, &*it);
    }
    std::vector<T> order;
    order.reserve(items->size());
    for (std::vector<Item_822F77B0>::iterator end = items->end(), it = items->begin(); it != end; ++it) {
        T element;

        element.item = &*it;
        element.priority = fn_822F78F0(self, &*it);
        order.push_back(element);
    }
    T *first = &*order.begin();
    T *last = &*order.end();
    std::sort(first, last, P());
    Item_822F77B0 *base = &*items->begin();
    int index = 0;
    for (T *entry = first; entry != last; ++entry, ++index) {
        Item_822F77B0 copy = *entry->item;

        base[index] = copy;
    }
}
