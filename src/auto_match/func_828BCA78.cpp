// std::map<std::string, std::tr1::shared_ptr<T> >::operator[]: lower_bound, then build a
// (key, empty shared_ptr) pair, copy it into a new node and insert that before the hint when the
// key is missing. The tree's _Insert(const_iterator, _Nodeptr) is folded with the one of
// std::set<Element_828BBD90> (func_828BC798.cpp), so the call goes through that tree type.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <memory>
#include <set>
#include <string>
#undef _Xlength_error

extern "C" int fn_8260D428(const std::string *self, unsigned int off, unsigned int n0, const char *ptr,
                           unsigned int count);

template <>
__forceinline int std::string::compare(std::string::size_type off, std::string::size_type n0, const char *ptr,
                                       std::string::size_type count) const
{
    return fn_8260D428(this, off, n0, ptr, count);
}

struct Element_828BBD90 {
    struct Object;
    std::string unk0;
    std::tr1::shared_ptr<Object> unk1C;
};

inline bool operator<(const Element_828BBD90 &a, const Element_828BBD90 &b)
{
    return a.unk0 < b.unk0;
}

typedef std::set<Element_828BBD90> Set_828BBD90;
typedef Set_828BBD90::_Mybase Tree_828BBD90;

template <> Tree_828BBD90::iterator Tree_828BBD90::_Insert(const_iterator, _Nodeptr);

// Raw layouts (no constructors) of std::string (0x1c bytes) and the shared_ptr (8 bytes).
struct String_828BCA78 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
    int pad18;
};

struct SharedPtr_828BCA78 {
    void *ptr;
    void *rep;
};

struct Pair_828BCA78 {
    String_828BCA78 key;
    SharedPtr_828BCA78 value;
};

struct Node_828BCA78 {
    Node_828BCA78 *left;
    Node_828BCA78 *parent;
    Node_828BCA78 *right;
    Pair_828BCA78 value;
};

struct Map_828BCA78 {
    int alloc;
    Node_828BCA78 *head;
    unsigned int size;
};

extern "C" {
void fn_8265CA20(void *p);
void fn_822315A0(void *rep);
Node_828BCA78 *fn_828C2090(Map_828BCA78 *m, const std::string *key);
Pair_828BCA78 *fn_828C26E8(Pair_828BCA78 *self, const std::string *key, const SharedPtr_828BCA78 *value);
Node_828BCA78 *fn_828BAAA8(Map_828BCA78 *m);
void fn_828C2760(Pair_828BCA78 *self, const Pair_828BCA78 *right);
}

static __forceinline void SharedPtrDtor_828BCA78(SharedPtr_828BCA78 *p)
{
    if (p->rep != 0)
        fn_822315A0(p->rep);
}

static __forceinline void StringDtor_828BCA78(String_828BCA78 *s)
{
    if (s->res >= 16)
        fn_8265CA20(s->bx.ptr);
    s->res = 15;
    s->size = 0;
    s->bx.buf[0] = 0;
}

static __forceinline Node_828BCA78 *Insert_828BCA78(Map_828BCA78 *m, Node_828BCA78 *where,
                                                    Node_828BCA78 *node)
{
    Tree_828BBD90 *tree = (Tree_828BBD90 *)m;
    Tree_828BBD90::iterator r = tree->_Insert(
        Tree_828BBD90::const_iterator((Tree_828BBD90::_Nodeptr)where, tree), (Tree_828BBD90::_Nodeptr)node);

    return (Node_828BCA78 *)r._Mynode();
}

extern "C" SharedPtr_828BCA78 *fn_828BCA78(Map_828BCA78 *m, const std::string *key)
{
    Node_828BCA78 *where;
    Node_828BCA78 *node;
    Pair_828BCA78 *val;
    SharedPtr_828BCA78 empty;
    Pair_828BCA78 tmp;

    where = fn_828C2090(m, key);
    if (where == m->head || *key < *(const std::string *)&where->value.key) {
        empty.ptr = 0;
        empty.rep = 0;
        val = fn_828C26E8(&tmp, key, &empty);
        node = fn_828BAAA8(m);
        if (&node->value != 0) {
            fn_828C2760(&node->value, val);
        }
        where = Insert_828BCA78(m, where, node);
        SharedPtrDtor_828BCA78(&tmp.value);
        StringDtor_828BCA78(&tmp.key);
        SharedPtrDtor_828BCA78(&empty);
    }
    return &where->value.value;
}
