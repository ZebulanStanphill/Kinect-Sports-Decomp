#include <set>

struct Element_82319130 {
    int data[6];
};

inline bool operator<(const Element_82319130 &a, const Element_82319130 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_82319130> Set_823155B8;
typedef Set_823155B8::_Mybase Tree_823155B8;

extern "C" {
void fn_82359C18(void *p);
void fn_8251FA58(void *p);
void fn_8265CA20(void *p);
extern char lbl_821AF1C8[];
extern char lbl_821AF790[];
extern char lbl_821C7FB8[];
}

template <> __forceinline void std::allocator<Tree_823155B8::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> Tree_823155B8::iterator Tree_823155B8::erase(const_iterator, const_iterator);

struct TreeAccess_823155B8 : Set_823155B8 {
    __forceinline void Destroy()
    {
        erase(begin(), end());
        this->_Alnod.deallocate(this->_Myhead, 1);
    }
};

struct VirtualObj_823155B8 {
    virtual ~VirtualObj_823155B8()
    {
    }
};

struct Sub_823155B8 {
    char pad000[0x234];
    TreeAccess_823155B8 items; /* 0x234 */
    void *res244;              /* 0x244 */
    void *res248;              /* 0x248 */

    __forceinline void Destroy()
    {
        if (res244 != 0) {
            fn_8251FA58(res244);
            res244 = 0;
        }
        if (res248 != 0) {
            fn_8251FA58(res248);
            res248 = 0;
        }
        items.Destroy();
    }
};

struct Part_823155B8 {
    void *vt;
    int pad4;
    char member[4];

    __forceinline void Destroy()
    {
        fn_82359C18(member);
        vt = lbl_821C7FB8;
    }
};

struct Obj_823155B8 {
    void *vt;
    char pad004[0x36c];
    void *res370; /* 0x370 */
    char pad374[0x0c];
    Sub_823155B8 sub; /* 0x380 */
    char pad5cc[0x4];
    VirtualObj_823155B8 *obj; /* 0x5d0 */
    char pad5d4[0x94];
    Part_823155B8 part; /* 0x668 */
};

extern "C" void fn_823155B8(Obj_823155B8 *self)
{
    self->vt = lbl_821AF790;
    if (self->obj != 0) {
        delete self->obj;
        self->obj = 0;
    }
    if (self->res370 != 0) {
        fn_8251FA58(self->res370);
        self->res370 = 0;
    }
    self->part.Destroy();
    self->sub.Destroy();
    self->vt = lbl_821AF1C8;
}
