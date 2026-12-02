#include <deque>
#include <algorithm>

struct Element_825ADE10 {
    char prefix[0x40];
    unsigned __int64 key;
};

typedef std::deque<Element_825ADE10> Deque_825ADE10;

struct Pred_825ADE10 {
    unsigned __int64 key;

    bool operator()(const Element_825ADE10 &e) const
    {
        return e.key == key;
    }
};

template Deque_825ADE10::iterator std::find_if(Deque_825ADE10::iterator, Deque_825ADE10::iterator,
                                               Pred_825ADE10);
