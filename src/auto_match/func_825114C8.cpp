namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range

struct Element_82825AD0 {
    unsigned int key;
    unsigned int value;
};

inline bool operator<(const Element_82825AD0 &a, const Element_82825AD0 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_82825AD0> Set;
typedef Set::_Mybase Tree;

template <> Tree::iterator Tree::erase(const_iterator);

extern "C" void fn_825114C8(Set *s, unsigned int key)
{
    Tree::_Nodeptr where = s->_Myhead;
    Tree::_Nodeptr node = s->_Myhead->_Parent;
    while (!node->_Isnil) {
        if (node->_Myval.key < key) {
            node = node->_Right;
        } else {
            where = node;
            node = node->_Left;
        }
    }
    Tree::iterator w(where, s);
    Tree::iterator r = (where == s->_Myhead || key < where->_Myval.key) ? s->end() : w;
    s->erase(r);
}
