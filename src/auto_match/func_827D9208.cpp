// Hash container insert of an already allocated node (the shape of the
// _Insert member of Visual C++ 2010's <xhash>): finds the node's bucket,
// walks it backwards for the key, erases the node again when the key is
// already present, else splices it into place and grows the table.
// Map_827D9208 is a placeholder for the container; it only matches as a
// member function. The splice is std::list<Element_827DE0B0>::_Splice_same
// (func_827DE0B0.cpp), whose list type stands in for the game's.

// <list> calls std::_Xlength_error directly, so its name is replaced here.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <list>
#undef _Xlength_error

struct Element_827DE0B0 {
    int data[8];
};

typedef std::list<Element_827DE0B0> List;

// _Splice_same is protected
struct Access : List {
    using List::_Splice_same;
};

struct Node_827D9208 {
    Node_827D9208 *next;
    Node_827D9208 *prev;
    int key;
};

struct Result_827D9208 {
    Node_827D9208 *it;
    bool inserted;

    Result_827D9208(Node_827D9208 *i, bool b) : it(i), inserted(b)
    {
    }
};

struct Map_827D9208;
extern "C" unsigned int fn_827E0250(Map_827D9208 *m, int *key);
extern "C" void fn_827DC9B8(Map_827D9208 *m, Node_827D9208 *nn, Node_827D9208 *where, unsigned int bucket);
extern "C" void fn_827D9030(Map_827D9208 *m);
extern "C" void fn_827E8720(void *tmp, List *l, Node_827D9208 *nn);

struct Map_827D9208 {
    int pad0;
    List list;
    char pad[0x40 - sizeof(List)];
    Node_827D9208 **vec;
    Result_827D9208 Insert(int *key, Node_827D9208 *nn);
};

static __forceinline List::const_iterator Iter(Node_827D9208 *node, List *list)
{
    return List::const_iterator((List::_Nodeptr)node, list);
}

Result_827D9208 Map_827D9208::Insert(int *key, Node_827D9208 *nn)
{
    unsigned int b = fn_827E0250(this, key);
    Node_827D9208 *where = (Node_827D9208 *)list._Myhead;
    Node_827D9208 *end = vec[2 * b];
    char tmp[8];

    if (where != end && (where = vec[2 * b + 1]->next) != end) {
        do {
            where = where->prev;
            if (where->key <= *key) {
                if (where->key < *key) {
                    where = where->next;
                    break;
                }
                fn_827E8720(tmp, &list, nn);
                return Result_827D9208(where, false);
            }
        } while (where != end);
    }
    if (where != nn->next) {
        static_cast<Access *>(&list)->_Splice_same(Iter(where, &list), list, Iter(nn, &list),
                                                   Iter(nn->next, &list), 1);
    }
    fn_827DC9B8(this, nn, where, b);
    fn_827D9030(this);
    return Result_827D9208(nn, true);
}
