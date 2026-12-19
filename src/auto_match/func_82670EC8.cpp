#include <set>

struct Element_82825AD0 {
    unsigned int key;
    mutable unsigned int count;
};

typedef std::set<Element_82825AD0> Set;
typedef Set::_Mybase Tree;
template <> Tree::iterator Tree::erase(const_iterator);

struct Owner_82670EC8 {
    char pad[0x64];
    Set entries;
};

extern "C" void fn_82829120(Tree::_Nodeptr *result, Tree *tree, const unsigned int *key);

extern "C" void fn_82670EC8(Owner_82670EC8 *self, unsigned int key)
{
    Set *entries = &self->entries;
    Tree::_Nodeptr node;
    fn_82829120(&node, entries, &key);
    if (node != self->entries._Myhead) {
        if (node->_Myval.count > 1) {
            --node->_Myval.count;
        } else {
            new (&node) Tree::iterator(entries->erase(Tree::const_iterator(node, entries)));
        }
    }
}
