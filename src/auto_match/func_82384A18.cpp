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

struct Element_82386AB8 {
    int data[9];
};

inline bool operator<(const Element_82386AB8 &a, const Element_82386AB8 &b)
{
    return a.data[0] < b.data[0];
}

struct Element_82825AD0 {
    int data[2];
};

inline bool operator<(const Element_82825AD0 &a, const Element_82825AD0 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_82386AB8> Set1;
typedef std::set<Element_82825AD0> Set2;
typedef Set1::_Mybase Tree1;
typedef Set2::_Mybase Tree2;

template <> Tree1::iterator Tree1::erase(const_iterator, const_iterator);
template <> Tree2::iterator Tree2::erase(const_iterator, const_iterator);

extern "C" {
void fn_823864B8(void *);
void fn_823866C0(void *);
void fn_8265CA20(void *);
extern int lbl_821B41FC[];
extern int lbl_8327655C;
extern Set1 *lbl_83276560;
extern Set2 *lbl_83276564;
}

template <> __forceinline void std::allocator<Tree1::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void std::allocator<Tree2::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

inline void operator delete(void *p) throw()
{
    fn_8265CA20(p);
}

struct Itf_82384A18 {
    int *vt;
};

struct Obj_82384A18 {
    int *vt;
    char pad[0x1fa0 - 4];
    Itf_82384A18 *i0;
    Itf_82384A18 *i1;
    Itf_82384A18 *i2;
};

extern "C" void fn_82384A18(Obj_82384A18 *o)
{
    int c;

    c = lbl_8327655C;
    o->vt = lbl_821B41FC;
    c = c - 1;
    lbl_8327655C = c;
    if (c == 0) {
        Set1 *n1 = lbl_83276560;
        if (lbl_83276560 != 0) {
            delete n1;
        }
        lbl_83276560 = 0;
        Set2 *n2 = lbl_83276564;
        if (lbl_83276564 != 0) {
            delete n2;
        }
        lbl_83276564 = 0;
    } else {
        void *key = o;
        fn_823864B8(&key);
        key = o;
        fn_823866C0(&key);
    }
    if (o->i0 != 0) {
        (*(void (**)(void *, int)) * (int *)o->i0)(o->i0, 1);
        o->i0 = 0;
    }
    if (o->i1 != 0) {
        (*(void (**)(void *, int)) * (int *)o->i1)(o->i1, 1);
        o->i1 = 0;
    }
    if (o->i2 != 0) {
        (*(void (**)(void *, int)) * (int *)o->i2)(o->i2, 1);
        o->i2 = 0;
    }
}
