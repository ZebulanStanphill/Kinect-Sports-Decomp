namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

extern "C" {
void fn_82359C18(void *self);
}

struct __declspec(align(8)) Element_82F56FC0 {
    int unk0[2];

    struct Unk8 {
        struct Unk0 {
            ~Unk0()
            {
                fn_82359C18(this);
            }

            int data[6];
        } unk0;

        struct Unk18 {
            ~Unk18()
            {
                fn_82359C18(this);
            }

            int data[6];
        } unk18;
    } unk8;
};

inline bool operator<(const Element_82F56FC0 &a, const Element_82F56FC0 &b)
{
    return (unsigned int)a.unk0[0] < (unsigned int)b.unk0[0];
}

typedef std::set<Element_82F56FC0> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

// The pair _Linsert returns, as fn_82F57820 fills it in.
struct Linserted {
    Node *node;
    bool inserted;
};

extern "C" {
Linserted *fn_82F57820(Linserted *result, Tree *self, Node *node, bool leftish);
__declspec(noalias) void fn_823FACD8(Unchecked *it);
__declspec(noalias) void fn_822509A0(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_823FACD8(this);
    return *this;
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_822509A0(this);
    return *this;
}

template <> __forceinline Tree::_Pairib Tree::_Linsert(_Nodeptr node, bool leftish)
{
    Linserted result;
    Linserted *done = fn_82F57820(&result, this, node, leftish);
    return _Pairib(iterator(done->node, this), done->inserted);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(const_iterator, _Nodeptr);
