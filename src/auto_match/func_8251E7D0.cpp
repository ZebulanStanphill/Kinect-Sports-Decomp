// Stores a copy of *value in a std::set ordered by the value's first word, replacing the
// stored copy when an element with that key exists (operator[]-style lookup, then _Insert).
#include <set>

struct Value_8251E7D0 {
    unsigned char bytes[0x1c];
};

struct Element_8251F0E8 {
    unsigned key;
    Value_8251E7D0 value;
};

inline bool operator<(const Element_8251F0E8 &a, const Element_8251F0E8 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_8251F0E8> Set;
typedef Set::_Mybase Tree;
template <> Tree::iterator Tree::_Insert(Tree::const_iterator, _Nodeptr);

struct Access_8251E7D0 : Tree {
    using Tree::_Insert;
};

struct Node_8251E7D0 {
    Node_8251E7D0 *left;
    Node_8251E7D0 *parent;
    Node_8251E7D0 *right;
    Element_8251F0E8 element;
    unsigned char color;
    unsigned char isnil;
};

struct Owner_8251E7D0 {
    unsigned pad;
    Node_8251E7D0 *head;
};

extern "C" {
Value_8251E7D0 *fn_828B02D0(Value_8251E7D0 *out);
Node_8251E7D0 *fn_8251F340(void *tree);
}

extern "C" void fn_8251E7D0(Owner_8251E7D0 *self, const Value_8251E7D0 *value)
{
    unsigned key = *(const unsigned *)value;
    Node_8251E7D0 *where = self->head;
    Node_8251E7D0 *node = self->head->parent;
    Node_8251E7D0 *result;

    while (!node->isnil) {
        if (node->element.key < key) {
            node = node->right;
        } else {
            where = node;
            node = node->left;
        }
    }
    result = where;
    if (where == self->head || key < where->element.key) {
        Value_8251E7D0 made;
        Element_8251F0E8 tmp;
        Element_8251F0E8 *element;
        tmp.value = *fn_828B02D0(&made);
        node = fn_8251F340(self);
        element = &node->element;
        if (element != 0) {
            element->key = key;
            element->value = tmp.value;
        }
        Tree::iterator it =
            ((Access_8251E7D0 *)self)
                ->_Insert(Tree::const_iterator((Tree::_Nodeptr)where, (Tree *)self), (Tree::_Nodeptr)node);
        result = (Node_8251E7D0 *)it._Mynode();
    }
    result->element.value = *value;
}
