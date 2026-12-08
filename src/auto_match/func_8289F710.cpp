#include <set>
#include <new>

struct Element_82880A10 {
    unsigned int key;
    void *object;

    Element_82880A10(unsigned int k, void *o) : key(k), object(o)
    {
    }

    Element_82880A10(const Element_82880A10 &o) : key(o.key), object(o.object)
    {
    }
};

inline bool operator<(const Element_82880A10 &a, const Element_82880A10 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_82880A10>::_Mybase Tree;
template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);

struct Access_8289F710 : Tree {
    using Tree::_Linsert;
};
struct Object_8289F710;

struct Vtable_8289F710 {
    void *unused[3];
    void *(*get)(Object_8289F710 *);
};

struct Object_8289F710 {
    Vtable_8289F710 *vtable;
    char pad0[8];
    unsigned int key; /* 0xc */
    char pad1[0x16];
    unsigned char direct; /* 0x26 */
};

extern "C" Tree::_Nodeptr fn_8289EE00(void *tree);

static __forceinline void Insert_8289F710(Access_8289F710 *tree, unsigned int key, void *object)
{
    Tree::_Nodeptr node = fn_8289EE00(tree);
    new (&node->_Myval) Element_82880A10(key, object);
    tree->_Linsert(node, false);
}

extern "C" void fn_8289F710(char *self, Object_8289F710 *object)
{
    unsigned int key = object->key;
    if (object->direct != 0) {
        Insert_8289F710((Access_8289F710 *)(self + 0x1fc), key, object);
    } else {
        void *other = object->vtable->get(object);
        Insert_8289F710((Access_8289F710 *)(self + 0x1fc), key, object);
        Insert_8289F710((Access_8289F710 *)(self + 0x20c), key, other);
    }
}
