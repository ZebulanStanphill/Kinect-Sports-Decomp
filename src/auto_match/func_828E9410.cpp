#include <list>
#include <set>

struct Element_828A45E8 {
    void *ptr;
    void *rep;
};

struct Element_828E4F28 {
    unsigned int key;
};

typedef std::list<Element_828A45E8> List_828E9410;
typedef std::set<Element_828E4F28> Set_828E9410;
typedef Set_828E9410::_Mybase Tree_828E9410;

template <> void List_828E9410::_Insert(const_iterator, const Element_828A45E8 &);
template <> Tree_828E9410::iterator Tree_828E9410::erase(const_iterator);

struct Optional_828E9410 {
    bool initialized; /* 0x0 */
    int value;        /* 0x4 */

    Optional_828E9410(const Optional_828E9410 &other) : initialized(false)
    {
        if (other.initialized) {
            value = other.value;
            initialized = true;
        }
    }
};

struct Key_828E9410 {
    int id;                /* 0x0 */
    Optional_828E9410 opt; /* 0x4 */
};

struct Pair_828E9410 {
    Key_828E9410 key; /* 0x0 */
    void *mapped;     /* 0xc */

    Pair_828E9410(const Key_828E9410 &k, void *m) : key(k), mapped(m)
    {
    }
};

struct Node_828E9410 {
    Node_828E9410 *left;
    Node_828E9410 *parent;
    Node_828E9410 *right;
    Pair_828E9410 pair;
};

struct InsertResult_828E9410 {
    Node_828E9410 *node;
    bool inserted;

    InsertResult_828E9410()
    {
    }
};

struct Map_828E9410 {
    int allocator;
    Node_828E9410 *head;
    unsigned int size;
};

struct Owner_828E9410 {
    List_828E9410 list;
    Map_828E9410 map;
};

extern "C" {
unsigned char fn_828E6DF8(Owner_828E9410 *, const Key_828E9410 *, const Key_828E9410 *);
Node_828E9410 *fn_828E3AF0(Map_828E9410 *, const Key_828E9410 *);
Node_828E9410 *fn_828A6468(Map_828E9410 *, const Pair_828E9410 &);
InsertResult_828E9410 fn_828A6938(Map_828E9410 *, Node_828E9410 *, unsigned char);
}

static __forceinline void Erase_828E9410(Map_828E9410 *map, Node_828E9410 *node)
{
    ((Tree_828E9410 *)map)->erase(Tree_828E9410::const_iterator((Tree_828E9410::_Nodeptr)node, 0));
}

static __forceinline InsertResult_828E9410 Insert_828E9410(Map_828E9410 *map, const Pair_828E9410 &pair)
{
    return fn_828A6938(map, fn_828A6468(map, pair), 0);
}

extern "C" void fn_828E9410(Owner_828E9410 *self, Node_828E9410 **position, const Key_828E9410 *key,
                            const Element_828A45E8 *value)
{
    void *listPosition = *position == self->map.head ? *(void **)&self->list : (*position)->pair.mapped;
    self->list._Insert(List_828E9410::const_iterator((List_828E9410::_Nodeptr)listPosition, 0), *value);
    Node_828E9410 *node = *position;
    void *inserted = *(void **)((char *)listPosition + 4);
    if (node != self->map.head && fn_828E6DF8(self, key, &node->pair.key)) {
        Erase_828E9410(&self->map, node);
    }
    Map_828E9410 *map = &self->map;
    node = fn_828E3AF0(map, key);
    if (node == self->map.head || !fn_828E6DF8(self, &node->pair.key, key)) {
        Insert_828E9410(map, Pair_828E9410(*key, inserted));
    }
}
