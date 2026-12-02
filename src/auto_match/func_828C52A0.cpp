#include <algorithm>
#include <deque>

struct Node_828C62E0 {
    char padding[8];
    unsigned int priority;
};

struct Predicate_828C62E0 {
    bool operator()(const Node_828C62E0 *left, const Node_828C62E0 *right) const
    {
        return left->priority < right->priority;
    }
};

typedef std::deque<Node_828C62E0 *>::iterator::_Unchecked_type Iterator;
typedef Predicate_828C62E0 Predicate;

template std::pair<Iterator, Iterator>
std::_Unguarded_partition<Iterator, Predicate>(Iterator first, Iterator last, Predicate predicate);
