#include <memory>

extern "C" {
extern char lbl_82198190[];
extern char lbl_821968A4[];
extern char lbl_82198198[];
extern char lbl_821981A8[];
extern char lbl_82197F44[];
extern char lbl_82197F44_final[];
extern char lbl_8219674C[];
extern char lbl_82198048[];
extern char lbl_821B0458[];
extern char lbl_821B0470[];
extern char lbl_821B03CC[];
extern char lbl_821B0488[];
extern char lbl_821B04A0[];
extern char lbl_821B04B8[];
void fn_822315A0(std::tr1::_Ref_count_base *rep);
void *fn_828ABF58(void *p, int a, int b, int c);
}

struct Item_82328088 {
    void *vt;
    int f4;

    __forceinline Item_82328088()
    {
        int *p = &f4;
        *p = 0;
    }
};

struct Handler1_82328088 : Item_82328088 {
    char inner[0x18];

    __forceinline Handler1_82328088()
    {
        vt = lbl_821B0458;
        fn_828ABF58(inner, 0, 0, 4);
    }
};

struct Handler2_82328088 : Item_82328088 {
    char inner[0x18];

    __forceinline Handler2_82328088()
    {
        vt = lbl_821B0470;
        fn_828ABF58(inner, 0, 0, 4);
    }
};

struct Handler3_82328088 : Item_82328088 {
    __forceinline Handler3_82328088()
    {
        vt = lbl_821B03CC;
    }
};

struct Handler4_82328088 : Item_82328088 {
    char inner[0x18];

    __forceinline Handler4_82328088()
    {
        vt = lbl_821B0488;
        fn_828ABF58(inner, 0, 0, 2);
    }
};

struct Handler5_82328088 : Item_82328088 {
    char inner[0x18];

    __forceinline Handler5_82328088()
    {
        vt = lbl_821B04A0;
        fn_828ABF58(inner, 0, 0, 7);
    }
};

struct Handler6_82328088 : Item_82328088 {
    char inner[0x18];

    __forceinline Handler6_82328088()
    {
        vt = lbl_821B04B8;
        fn_828ABF58(inner, 0, 0, 10);
    }
};

template <> __forceinline void std::tr1::_Ptr_base<Item_82328088>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Item_82328088>::_Reset0(Item_82328088 *ptr,
                                                               std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

struct ExtItem_82328088 {
    void *vt;
    int f4;
};

struct ExtDerived_82328088 : ExtItem_82328088 {};

template <> __forceinline void std::tr1::_Ptr_base<ExtItem_82328088>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <> __forceinline void std::tr1::_Ptr_base<ExtDerived_82328088>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

struct RawSp_82328088 {
    ExtDerived_82328088 *ptr;
    std::tr1::_Ref_count_base *rep;

    __forceinline ~RawSp_82328088()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
};

struct Ptr_82328088 {
    void *ptr;
    void *rep;
};

extern "C" {
void fn_8223A7A8(Ptr_82328088 *sp, void *p);
void fn_823F2E20(void *dst, void *src);
RawSp_82328088 *fn_82329EC0(RawSp_82328088 *out, const bool *b, const int *a, const int *c);
}

static __forceinline RawSp_82328088 *callEC0(RawSp_82328088 *sp, const bool &b, const int &a, const int &c)
{
    return fn_82329EC0(sp, &b, &a, &c);
}

std::tr1::shared_ptr<ExtDerived_82328088> makeExtA_82328088(char *a, char *b);
std::tr1::shared_ptr<ExtDerived_82328088> makeExtB_82328088();

struct OwnedPtr_82328088 : Ptr_82328088 {
    __forceinline explicit OwnedPtr_82328088(void *p)
    {
        fn_8223A7A8(this, p);
    }
};

struct Func_82328088 {
    int space[4];
    void *impl;
    int pad;

    __forceinline Func_82328088() : impl(0)
    {
    }
};

struct Sub1Base_82328088 {
    Sub1Base_82328088();

    void *vt;
    char pad04[0x68 - 4];
    std::tr1::shared_ptr<ExtItem_82328088> f68;
    std::tr1::shared_ptr<ExtItem_82328088> f70;
    std::tr1::shared_ptr<Item_82328088> f78;
    std::tr1::shared_ptr<Item_82328088> f80;
    std::tr1::shared_ptr<Item_82328088> f88;
    std::tr1::shared_ptr<Item_82328088> f90;
    std::tr1::shared_ptr<ExtItem_82328088> f98;

    bool IsReady();

    __forceinline void SetF68(std::tr1::shared_ptr<ExtItem_82328088> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f68, &created);
        }
    }

    __forceinline void SetF70(std::tr1::shared_ptr<ExtItem_82328088> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f70, &created);
        }
    }

    __forceinline void SetF98(std::tr1::shared_ptr<ExtItem_82328088> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f98, &created);
        }
    }

    __forceinline void Setup()
    {
        SetF68(makeExtA_82328088(lbl_8219674C, lbl_82198048));
        SetF70(makeExtB_82328088());
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler1_82328088>();
            if (!IsReady()) {
                f78 = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler2_82328088>();
            if (!IsReady()) {
                f80 = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler3_82328088>();
            if (!IsReady()) {
                f88 = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler4_82328088>();
            if (!IsReady()) {
                f90 = std::move(created);
            }
        }
        {
            RawSp_82328088 sp;
            RawSp_82328088 *r = callEC0(&sp, false, 0, 0x10000);
            SetF98(std::move(*(std::tr1::shared_ptr<ExtDerived_82328088> *)r));
        }
    }
};

struct Sub1_82328088 : Sub1Base_82328088 {
    __forceinline Sub1_82328088()
    {
        vt = lbl_82198198;
    }
};

struct Sub2Base_82328088 {
    Sub2Base_82328088();

    void *vt;
    char pad04[0x68 - 4];
    std::tr1::shared_ptr<Item_82328088> f68;
    std::tr1::shared_ptr<Item_82328088> f70;
    std::tr1::shared_ptr<Item_82328088> f78;
    std::tr1::shared_ptr<Item_82328088> f80;
    std::tr1::shared_ptr<Item_82328088> f88;
    std::tr1::shared_ptr<Item_82328088> f90;
    char pad98[8];
    std::tr1::shared_ptr<ExtItem_82328088> fa0;

    bool IsReady();

    __forceinline void SetFA0(std::tr1::shared_ptr<ExtItem_82328088> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&fa0, &created);
        }
    }

    __forceinline void Setup()
    {
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler5_82328088>();
            if (!IsReady()) {
                f68 = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler6_82328088>();
            if (!IsReady()) {
                f70 = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler1_82328088>();
            if (!IsReady()) {
                f78 = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler2_82328088>();
            if (!IsReady()) {
                f80 = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler3_82328088>();
            if (!IsReady()) {
                f88 = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_82328088> created = std::tr1::make_shared<Handler4_82328088>();
            if (!IsReady()) {
                f90 = std::move(created);
            }
        }
        {
            RawSp_82328088 sp;
            RawSp_82328088 *r = callEC0(&sp, false, 0, 0x10000);
            SetFA0(std::move(*(std::tr1::shared_ptr<ExtDerived_82328088> *)r));
        }
    }
};

struct Sub2_82328088 : Sub2Base_82328088 {
    __forceinline Sub2_82328088()
    {
        vt = lbl_821981A8;
    }
};

struct Sub3Base_82328088 {
    Sub3Base_82328088();

    void *vt;
    char pad04[0x38 - 4];
};

struct Sub3Header_82328088 : Sub3Base_82328088 {
    Func_82328088 first;
    Func_82328088 second;

    __forceinline Sub3Header_82328088()
    {
        vt = lbl_82197F44;
    }
};

static __forceinline void *newArr_82328088()
{
    void *mem = operator new(0x18);
    if (mem != 0) {
        return fn_828ABF58(mem, 1, 0, -1);
    }
    return 0;
}

struct Sub3_82328088 : Sub3Header_82328088 {
    OwnedPtr_82328088 f68;

    __forceinline Sub3_82328088() : f68(newArr_82328088())
    {
        vt = lbl_82197F44_final;
    }

    bool IsReady();

    __forceinline void SetF68(std::tr1::shared_ptr<ExtItem_82328088> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f68, &created);
        }
    }
};

struct Base_82328088 {
    Base_82328088();

    void *vt;
    char pad04[0x28 - 4];
    void *vt28;
    int pad2c;
};

struct Header_82328088 : Base_82328088 {
    __forceinline Header_82328088()
    {
        vt = lbl_82198190;
        vt28 = lbl_821968A4;
    }
};

struct Obj_82328088 : Header_82328088 {
    Sub1_82328088 sub1;
    Sub2_82328088 sub2;
    Sub3_82328088 sub3;

    Obj_82328088();
};

Obj_82328088::Obj_82328088()
{
    sub1.Setup();
    sub2.Setup();
    {
        RawSp_82328088 sp;
        RawSp_82328088 *r = callEC0(&sp, false, 0, 0x10000);
        {
            std::tr1::shared_ptr<ExtItem_82328088> created(
                std::move(*(std::tr1::shared_ptr<ExtDerived_82328088> *)r));
            Sub3_82328088 *p3 = &sub3;
            if (!p3->IsReady()) {
                fn_823F2E20(&p3->f68, &created);
            }
        }
    }
}
