#include <vector>

// The folded reserve function uses the same four-byte element as fn_8257A9F0.
struct Element_82360E28 {
    int data[1];
};

template <> void std::vector<Element_82360E28>::_Reserve(size_type count);

struct Buffer_82467378 : std::vector<Element_82360E28> {
    using std::vector<Element_82360E28>::_Reserve;
};

struct List_82467378 {
    unsigned *first, *last, *end;
};

struct Node_82467378 {
    Node_82467378 *left, *parent, *right;
    unsigned key;
    unsigned char color, nil;
};

struct Set_82467378 {
    int traits;
    Node_82467378 *head;
};

struct Iterator_82467378 {
    Node_82467378 *node;
};

struct Weights_82467378 {
    float *first;
};

extern "C" {
void fn_8257A9F0(List_82467378 *, const unsigned *);
void fn_8265CA20(void *);
extern unsigned lbl_83265A28;
extern const float lbl_821CA45C[];
extern const float ltcg_pool_0_0f;
}

static __forceinline float randomUnit()
{
    union {
        unsigned bits;
        float value;
    } sample;

    lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
    sample.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return sample.value - lbl_821CA45C[1];
}

static __forceinline Iterator_82467378 findKey(Set_82467378 *set, unsigned key)
{
    Node_82467378 *bound = set->head;
    Node_82467378 *node = bound->parent;
    while (!node->nil) {
        if (node->key < key)
            node = node->right;
        else {
            bound = node;
            node = node->left;
        }
    }
    Iterator_82467378 found = {bound};
    Iterator_82467378 end;
    Iterator_82467378 *p = (bound == set->head || key < bound->key) ? (end.node = set->head, &end) : &found;
    return *p;
}

// The fallback is the last insertion. Return the resulting range for selection and cleanup.
static __forceinline void appendIndex(List_82467378 *list, const unsigned &index, unsigned *&begin,
                                      unsigned *&end)
{
    bool internal = &index < list->last && list->first <= &index;
    if (internal) {
        unsigned offset = &index - list->first;
        if (list->last == list->end)
            reinterpret_cast<Buffer_82467378 *>(list)->_Reserve(1);
        begin = list->first;
        end = list->last;
        if (end)
            *end = begin[offset];
    } else {
        if (list->last == list->end)
            reinterpret_cast<Buffer_82467378 *>(list)->_Reserve(1);
        begin = list->first;
        end = list->last;
        if (end)
            *end = index;
    }
    ++end;
}

extern "C" unsigned fn_82467378(List_82467378 *items, Set_82467378 *used, unsigned previous, int allowUsed,
                                Weights_82467378 *weights)
{
    List_82467378 choices;
    choices.end = 0;
    choices.first = 0;
    choices.last = 0;
    if (!allowUsed) {
        for (unsigned i = 0; i < (unsigned)(items->last - items->first); ++i) {
            Node_82467378 *head = used->head;
            unsigned key = items->first[i];
            if (findKey(used, key).node == head && key != previous)
                fn_8257A9F0(&choices, &i);
        }
    }
    if (choices.first == choices.last) {
        for (unsigned i = 0; i < (unsigned)(items->last - items->first); ++i)
            if (items->first[i] != previous)
                fn_8257A9F0(&choices, &i);
    }
    unsigned *begin, *end;
    if (choices.first == choices.last)
        appendIndex(&choices, 0, begin, end);
    else {
        begin = choices.first;
        end = choices.last;
    }
    unsigned result;
    if (weights) {
        unsigned count = end - begin;
        float total = lbl_821CA45C[1];
        {
            unsigned i = 0;
            if (i < count) {
                do {
                    total += weights->first[begin[i]];
                    ++i;
                } while (i < count);
            }
        }
        result = end[-1];
        float threshold = randomUnit() * total;
        float sum = ltcg_pool_0_0f;
        float base = lbl_821CA45C[1] / count;
        for (unsigned i = 0; i < count; ++i) {
            sum += weights->first[begin[i]] + base;
            if (threshold < sum) {
                result = begin[i];
                break;
            }
        }
    } else {
        result = begin[(int)((end - begin) * randomUnit())];
    }
    if (begin)
        fn_8265CA20(begin);
    return result;
}
