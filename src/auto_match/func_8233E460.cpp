/* Constructor: base part, then the sub-object with two callback slots and two shared pointers; the
   second pointer is replaced by a make_shared object unless fn_828E2688 reports otherwise. */
#include <memory>

extern "C" {
extern char lbl_821968A4[];
extern char lbl_82198468[];
extern char lbl_82198484[];
extern char lbl_82198494[];
extern char lbl_821B1688[];
extern char lbl_821B16A0[];
void fn_822315A0(std::tr1::_Ref_count_base *rep);
void fn_828ABF58(void *p, int a, int b, int c);
}

/* The derived sub-object vtable, folded onto the base one by identical COMDAT folding. */
namespace Final_8233E460
{
extern "C" char lbl_82198468[];
}

struct Item_8233E460 {
    void *vt;
    int f4;
};

struct Shared_8233E460 : Item_8233E460 {
    char inner[0x18]; /* 0x08 */

    __forceinline Shared_8233E460()
    {
        f4 = 0;
        vt = lbl_821B1688;
        fn_828ABF58(inner, 0, 0, 7);
    }
};

struct Ptr_8233E460 {
    Item_8233E460 *ptr;
    void *rep;
};

extern "C" void fn_8223A7A8(Ptr_8233E460 *sp, Item_8233E460 *p);

struct OwnedPtr_8233E460 : Ptr_8233E460 {
    __forceinline explicit OwnedPtr_8233E460(Item_8233E460 *p)
    {
        fn_8223A7A8(this, p);
    }
};

struct Func_8233E460 {
    int space[4];
    void *impl;
    int pad;

    __forceinline Func_8233E460() : impl(0)
    {
    }
};

template <> __forceinline void std::tr1::_Ptr_base<Item_8233E460>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Item_8233E460>::_Reset0(Item_8233E460 *ptr,
                                                               std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

static __forceinline Item_8233E460 *newItem_8233E460(void *vt)
{
    Item_8233E460 *p = (Item_8233E460 *)operator new(8);
    if (p != 0) {
        p->f4 = 0;
        p->vt = vt;
        return p;
    }
    return 0;
}

struct SubBase_8233E460 {
    SubBase_8233E460();

    void *vt;
    char pad04[0x38 - 4];
};

struct SubHeader_8233E460 : SubBase_8233E460 {
    Func_8233E460 first;  /* 0x38 */
    Func_8233E460 second; /* 0x50 */

    __forceinline SubHeader_8233E460()
    {
        vt = lbl_82198468;
    }
};

struct Sub_8233E460 : SubHeader_8233E460 {
    OwnedPtr_8233E460 a;                   /* 0x68 */
    std::tr1::shared_ptr<Item_8233E460> b; /* 0x70 */

    __forceinline Sub_8233E460() : a(newItem_8233E460(lbl_82198494)), b(newItem_8233E460(lbl_821B16A0))
    {
        vt = Final_8233E460::lbl_82198468;
        std::tr1::shared_ptr<Item_8233E460> created = std::tr1::make_shared<Shared_8233E460>();
        if (!IsReady()) {
            b = std::move(created);
        }
    }

    bool IsReady();
};

struct Base_8233E460 {
    Base_8233E460();

    void *vt;
    char pad04[0x28 - 4];
    void *vt28;
    int pad2c;
};

struct Header_8233E460 : Base_8233E460 {
    __forceinline Header_8233E460()
    {
        vt = lbl_82198484;
        vt28 = lbl_821968A4;
    }
};

struct Obj_8233E460 : Header_8233E460 {
    Sub_8233E460 sub; /* 0x30 */

    Obj_8233E460();
};

Obj_8233E460::Obj_8233E460()
{
}
