#include <memory>

extern "C" {
extern char lbl_82196E70[];
extern char lbl_821968A4[];
extern char lbl_82196E28[];
extern char lbl_82196E38[];
extern char lbl_82197F44[];
extern char lbl_82197F44_2[];
extern char lbl_82197F44_3[];
extern char lbl_82197F44_4[];
extern char lbl_8219674C[];
extern char lbl_82198048[];
extern char lbl_821AD948[];
extern char lbl_821AD960[];
extern char lbl_821AD8D0[];
extern char lbl_821B47E0[];
extern char lbl_821AD8E8[];
extern char lbl_821AD900[];
extern char lbl_821AD918[];
void fn_822315A0(std::tr1::_Ref_count_base *rep);
void *fn_828ABF58(void *p, int a, int b, int c);
void fn_823F2E20(void *dst, void *src);
}

struct Item_822D6358 {
    void *vt;
    int f4;

    __forceinline Item_822D6358()
    {
        int *p = &f4;
        *p = 0;
    }
};

struct Default1_822D6358 : Item_822D6358 {
    __forceinline Default1_822D6358()
    {
        vt = lbl_821AD948;
    }
};

struct Default2_822D6358 : Item_822D6358 {
    __forceinline Default2_822D6358()
    {
        vt = lbl_821AD960;
    }
};

struct Handler1_822D6358 : Item_822D6358 {
    char inner[0x18];

    __forceinline Handler1_822D6358()
    {
        vt = lbl_821AD8D0;
        fn_828ABF58(inner, 0, 0, 0xc);
    }
};

struct Handler2_822D6358 : Item_822D6358 {
    char inner[0x18];

    __forceinline Handler2_822D6358()
    {
        vt = lbl_821B47E0;
        fn_828ABF58(inner, 0, 0, 0x18);
    }
};

struct Handler3_822D6358 : Item_822D6358 {
    char inner[0x18];

    __forceinline Handler3_822D6358()
    {
        vt = lbl_821AD8E8;
        fn_828ABF58(inner, 0, 0, 0xff);
    }
};

struct Handler4_822D6358 : Item_822D6358 {
    char inner[0x18];

    __forceinline Handler4_822D6358()
    {
        vt = lbl_821AD900;
        fn_828ABF58(inner, 0, 0, 0xff);
    }
};

struct Handler5_822D6358 : Item_822D6358 {
    char inner[0x18];

    __forceinline Handler5_822D6358()
    {
        vt = lbl_821AD918;
        fn_828ABF58(inner, 0, 0, 4);
    }
};

struct ExtItem_822D6358 {
    char data[0x18];
};

struct ArrItem_822D6358 : ExtItem_822D6358 {
    __forceinline ArrItem_822D6358()
    {
        fn_828ABF58(data, 1, 0, -1);
    }
};

struct ExtDerived_822D6358 : ExtItem_822D6358 {};

template <> __forceinline void std::tr1::_Ptr_base<Item_822D6358>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Item_822D6358>::_Reset0(Item_822D6358 *ptr,
                                                               std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

template <> __forceinline void std::tr1::_Ptr_base<ExtItem_822D6358>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <> __forceinline void std::tr1::_Ptr_base<ExtDerived_822D6358>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

std::tr1::shared_ptr<ExtDerived_822D6358> makeExtA_822D6358(char *a, char *b);
std::tr1::shared_ptr<ExtDerived_822D6358> makeExtB_822D6358();

struct Func_822D6358 {
    int space[4];
    void *impl;
    int pad;

    __forceinline Func_822D6358() : impl(0)
    {
    }
};

struct Sub1Base_822D6358 {
    Sub1Base_822D6358();

    void *vt;
    char pad04[0x68 - 4];
    std::tr1::shared_ptr<ExtItem_822D6358> f68;
    std::tr1::shared_ptr<Item_822D6358> f70;
    std::tr1::shared_ptr<ExtItem_822D6358> f78;

    bool IsReady();

    __forceinline void SetF68(std::tr1::shared_ptr<ExtItem_822D6358> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f68, &created);
        }
    }

    __forceinline void SetF78(std::tr1::shared_ptr<ExtItem_822D6358> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f78, &created);
        }
    }

    __forceinline void Setup()
    {
        SetF68(std::tr1::make_shared<ArrItem_822D6358>());
        {
            std::tr1::shared_ptr<Item_822D6358> created = std::tr1::make_shared<Handler1_822D6358>();
            if (!IsReady()) {
                f70 = std::move(created);
            }
        }
        SetF78(makeExtA_822D6358(lbl_8219674C, lbl_82198048));
    }
};

struct Sub1_822D6358 : Sub1Base_822D6358 {
    __forceinline Sub1_822D6358()
    {
        vt = lbl_82196E28;
    }
};

struct SubMidBase_822D6358 {
    SubMidBase_822D6358();

    void *vt;
    char pad04[0x38 - 4];
};

struct Sub2Header_822D6358 : SubMidBase_822D6358 {
    Func_822D6358 first;
    Func_822D6358 second;

    __forceinline Sub2Header_822D6358()
    {
        vt = lbl_82197F44;
    }
};

struct Sub2_822D6358 : Sub2Header_822D6358 {
    std::tr1::shared_ptr<Item_822D6358> f68;

    __forceinline Sub2_822D6358() : f68(new Default1_822D6358())
    {
        vt = lbl_82197F44_2;
    }

    bool IsReady();

    __forceinline void Setup()
    {
        std::tr1::shared_ptr<Item_822D6358> created = std::tr1::make_shared<Handler2_822D6358>();
        if (!IsReady()) {
            f68 = std::move(created);
        }
    }
};

struct Sub3Header_822D6358 : SubMidBase_822D6358 {
    Func_822D6358 first;
    Func_822D6358 second;

    __forceinline Sub3Header_822D6358()
    {
        vt = lbl_82197F44_3;
    }
};

struct Sub3_822D6358 : Sub3Header_822D6358 {
    std::tr1::shared_ptr<Item_822D6358> f68;

    __forceinline Sub3_822D6358() : f68(new Default2_822D6358())
    {
        vt = lbl_82197F44_4;
    }

    bool IsReady();

    __forceinline void Setup()
    {
        std::tr1::shared_ptr<Item_822D6358> created = std::tr1::make_shared<Handler3_822D6358>();
        if (!IsReady()) {
            f68 = std::move(created);
        }
    }
};

struct Sub4Base_822D6358 {
    Sub4Base_822D6358();

    void *vt;
    char pad04[0x68 - 4];
    std::tr1::shared_ptr<Item_822D6358> f68;
    std::tr1::shared_ptr<Item_822D6358> f70;
    std::tr1::shared_ptr<ExtItem_822D6358> f78;

    bool IsReady();

    __forceinline void SetF78(std::tr1::shared_ptr<ExtItem_822D6358> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f78, &created);
        }
    }

    __forceinline void Setup()
    {
        {
            std::tr1::shared_ptr<Item_822D6358> created = std::tr1::make_shared<Handler4_822D6358>();
            if (!IsReady()) {
                f68 = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_822D6358> created = std::tr1::make_shared<Handler5_822D6358>();
            if (!IsReady()) {
                f70 = std::move(created);
            }
        }
        SetF78(makeExtB_822D6358());
    }
};

struct Sub4_822D6358 : Sub4Base_822D6358 {
    __forceinline Sub4_822D6358()
    {
        vt = lbl_82196E38;
    }
};

struct Base_822D6358 {
    Base_822D6358();

    void *vt;
    char pad04[0x28 - 4];
    void *vt28;
    int pad2c;
};

struct Header_822D6358 : Base_822D6358 {
    __forceinline Header_822D6358()
    {
        vt = lbl_82196E70;
        vt28 = lbl_821968A4;
    }
};

struct Obj_822D6358 : Header_822D6358 {
    Sub1_822D6358 sub1;
    Sub2_822D6358 sub2;
    Sub3_822D6358 sub3;
    Sub4_822D6358 sub4;

    Obj_822D6358();
};

Obj_822D6358::Obj_822D6358()
{
    sub1.Setup();
    sub2.Setup();
    sub3.Setup();
    sub4.Setup();
}
