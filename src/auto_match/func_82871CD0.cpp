struct Element_82468470;

namespace std {
template<class _Ty> struct less;
template<class _Ty> class allocator;
template<class _Kty, class _Pr, class _Alloc, bool _Mfl> class _Tset_traits;
template<class _Traits> class _Tree_val;
template<class _Mytree> class _Tree_const_iterator {
public:
    _Tree_const_iterator(void *_Pnode) : _Ptr(_Pnode) {}
    void *_Ptr;
};
template<class _Traits> class _Tree {
public:
    typedef _Tree_const_iterator<_Tree_val<_Traits> > const_iterator;
    const_iterator erase(const_iterator _Where);
};
}

typedef std::_Tree<std::_Tset_traits<Element_82468470, std::less<Element_82468470>,
    std::allocator<Element_82468470>, false> > Tree_82871CD0;

struct Item_82871CD0 {
    virtual bool f0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void f40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void f70(int);
};

struct Node_82871CD0 {
    Node_82871CD0 *_Left;
    Node_82871CD0 *_Parent;
    Node_82871CD0 *_Right;
    Item_82871CD0 *_Myval;
};

struct TreeObj_82871CD0 {
    int _Alnod;
    Node_82871CD0 *_Myhead;
    unsigned int _Mysize;
};

struct Counter_82871CD0 {
    char pad[0x10];
    int count;
};

struct Owner_82871CD0 {
    char pad[0x24];
    TreeObj_82871CD0 items;
};

extern "C" void *fn_8259BDA8(Node_82871CD0 **it);
extern "C" void fn_82865170(void);
extern "C" Counter_82871CD0 *fn_82866400(void);

extern "C" int fn_82871CD0(Owner_82871CD0 *o)
{
    Node_82871CD0 *node = o->items._Myhead->_Left;
    Node_82871CD0 *it = node;

    while (node != o->items._Myhead) {
        Item_82871CD0 *item = node->_Myval;

        item->f40();
        if (!item->f0()) {
            fn_8259BDA8(&it);
            ((Tree_82871CD0 *)&o->items)->erase(Tree_82871CD0::const_iterator(node));
            fn_82865170();
            fn_82866400()->count--;
            item->f70(1);
        } else {
            fn_8259BDA8(&it);
        }
        node = it;
    }
    return 0x20110000;
}
