#include <memory>

extern "C" {
extern char lbl_82197334[];
extern char lbl_8219733C[];
extern char lbl_8219733C_final[];
extern char lbl_8219734C[];
extern char lbl_8219734C_final[];
extern char lbl_8219735C[];
extern char lbl_8219736C[];
extern char lbl_82196C78[];
extern char lbl_821B55C4[];
extern char lbl_821B55DC[];
extern char lbl_821B55F4[];
void fn_822315A0(std::tr1::_Ref_count_base *rep);
void fn_82230110(void *str, const char *s);
void fn_82230300(void *str, int built, unsigned int newSize);
void fn_828E34D8(void *self);
void fn_828E3508(void *self);
void fn_828E3AE0(void *self, void *str);
void fn_828E2680(void *self, int flag);
bool fn_828E2688(void *self);
void fn_823A9980(void *self);
void fn_823A9B18(void *self);
void fn_823F2E20(void *dst, void *src);
void *fn_828AC0A0(void *p, int a, int b, int c);
void *fn_828ABF58(void *p, int a, int b, int c);
}

struct Str_823A7B08 {
    char data[0x20];

    __forceinline Str_823A7B08(const char *s)
    {
        fn_82230110(this, s);
    }

    __forceinline ~Str_823A7B08()
    {
        fn_82230300(this, 1, 0);
    }
};

struct Item_823A7B08 {
    void *vt;
    int f4;
};

struct ZeroItem_823A7B08 : Item_823A7B08 {
    __forceinline ZeroItem_823A7B08()
    {
        int *p = &f4;
        *p = 0;
    }
};

struct Default1_823A7B08 : ZeroItem_823A7B08 {
    __forceinline Default1_823A7B08()
    {
        vt = lbl_821B55DC;
    }
};

struct Default2_823A7B08 : ZeroItem_823A7B08 {
    __forceinline Default2_823A7B08()
    {
        vt = lbl_821B55F4;
    }
};

struct Handler1_823A7B08 : Item_823A7B08 {
    char data[0xb0];

    __forceinline Handler1_823A7B08()
    {
        fn_823A9980(this);
    }
};

struct Handler2_823A7B08 : Item_823A7B08 {
    char data[0xb0];

    __forceinline Handler2_823A7B08()
    {
        fn_823A9B18(this);
    }
};

struct Handler3_823A7B08 {
    char data[0x18];

    __forceinline Handler3_823A7B08()
    {
        fn_828AC0A0(this, 0, 0, 2);
    }
};

struct Handler4_823A7B08 : ZeroItem_823A7B08 {
    char inner[0x18];

    __forceinline Handler4_823A7B08()
    {
        vt = lbl_821B55C4;
        fn_828ABF58(inner, 0, 0, 10);
    }
};

template <> __forceinline void std::tr1::_Ptr_base<Item_823A7B08>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Item_823A7B08>::_Reset0(Item_823A7B08 *ptr,
                                                               std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

template <> __forceinline void std::tr1::_Ptr_base<Handler1_823A7B08>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Handler1_823A7B08>::_Reset0(Handler1_823A7B08 *ptr,
                                                                   std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

template <> __forceinline void std::tr1::_Ptr_base<Handler2_823A7B08>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Handler2_823A7B08>::_Reset0(Handler2_823A7B08 *ptr,
                                                                   std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

template <> __forceinline void std::tr1::_Ptr_base<Handler3_823A7B08>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Handler3_823A7B08>::_Reset0(Handler3_823A7B08 *ptr,
                                                                   std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

struct ExtItem_823A7B08 {
    void *vt;
    int f4;
};

struct ExtDerived_823A7B08 : ExtItem_823A7B08 {};

template <> __forceinline void std::tr1::_Ptr_base<ExtItem_823A7B08>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <> __forceinline void std::tr1::_Ptr_base<ExtDerived_823A7B08>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

struct RawSp_823A7B08 {
    ExtDerived_823A7B08 *ptr;
    std::tr1::_Ref_count_base *rep;

    __forceinline ~RawSp_823A7B08()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
};

extern "C" {
RawSp_823A7B08 *fn_82329EC0(RawSp_823A7B08 *out, const bool *b, const int *a, const int *c);
RawSp_823A7B08 *fn_823A9560(RawSp_823A7B08 *out, const int *a, const int *b);
RawSp_823A7B08 *fn_823297C8(RawSp_823A7B08 *out);
}

static __forceinline RawSp_823A7B08 *callEC0(RawSp_823A7B08 *sp, const bool &b, const int &a, const int &c)
{
    return fn_82329EC0(sp, &b, &a, &c);
}

static __forceinline RawSp_823A7B08 *call9560(RawSp_823A7B08 *sp, const int &a, const int &b)
{
    return fn_823A9560(sp, &a, &b);
}

struct Func_823A7B08 {
    int space[4];
    void *impl;
    int pad;

    __forceinline Func_823A7B08() : impl(0)
    {
    }
};

struct SubBase_823A7B08 {
    void *vt;
    char pad04[0x38 - 4];

    __forceinline SubBase_823A7B08()
    {
        fn_828E3508(this);
    }

    __forceinline void SetName(const char *s)
    {
        Str_823A7B08 str(s);
        fn_828E3AE0(this, &str);
    }

    __forceinline void Enable()
    {
        fn_828E2680(this, 1);
    }

    __forceinline bool IsReady()
    {
        return fn_828E2688(this);
    }
};

struct SubPlain_823A7B08 : SubBase_823A7B08 {
    Func_823A7B08 first;
    Func_823A7B08 second;

    __forceinline SubPlain_823A7B08()
    {
        vt = lbl_82196C78;
    }
};

struct Sub1Base_823A7B08 : SubBase_823A7B08 {
    Func_823A7B08 first;
    Func_823A7B08 second;

    __forceinline Sub1Base_823A7B08()
    {
        vt = lbl_8219733C;
    }
};

struct Sub1_823A7B08 : Sub1Base_823A7B08 {
    std::tr1::shared_ptr<Item_823A7B08> f68;

    __forceinline Sub1_823A7B08() : f68(new Default1_823A7B08())
    {
        vt = lbl_8219733C_final;
    }

    __forceinline void Setup()
    {
        SetName("BallHitFunc");
        Enable();
        std::tr1::shared_ptr<Item_823A7B08> created = std::tr1::make_shared<Handler1_823A7B08>();
        if (!IsReady()) {
            f68 = std::move(created);
        }
    }
};

struct Sub2Base_823A7B08 : SubBase_823A7B08 {
    Func_823A7B08 first;
    Func_823A7B08 second;

    __forceinline Sub2Base_823A7B08()
    {
        vt = lbl_8219734C;
    }
};

struct Sub2_823A7B08 : Sub2Base_823A7B08 {
    std::tr1::shared_ptr<Item_823A7B08> f68;

    __forceinline Sub2_823A7B08() : f68(new Default2_823A7B08())
    {
        vt = lbl_8219734C_final;
    }

    __forceinline void Setup()
    {
        SetName("ServeBallHitFunc");
        Enable();
        std::tr1::shared_ptr<Item_823A7B08> created = std::tr1::make_shared<Handler2_823A7B08>();
        if (!IsReady()) {
            f68 = std::move(created);
        }
    }
};

struct Sub3Base_823A7B08 {
    Sub3Base_823A7B08();

    void *vt;
    char pad04[0x68 - 4];
    std::tr1::shared_ptr<ExtItem_823A7B08> f68;
    std::tr1::shared_ptr<ExtItem_823A7B08> f70;
    std::tr1::shared_ptr<ExtItem_823A7B08> f78;
    std::tr1::shared_ptr<Handler3_823A7B08> f80;

    __forceinline void SetName(const char *s)
    {
        Str_823A7B08 str(s);
        fn_828E3AE0(this, &str);
    }

    __forceinline void Enable()
    {
        fn_828E2680(this, 1);
    }

    __forceinline bool IsReady()
    {
        return fn_828E2688(this);
    }

    __forceinline void SetF68(std::tr1::shared_ptr<ExtItem_823A7B08> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f68, &created);
        }
    }

    __forceinline void SetF70(std::tr1::shared_ptr<ExtItem_823A7B08> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f70, &created);
        }
    }

    __forceinline void SetF78(std::tr1::shared_ptr<ExtItem_823A7B08> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f78, &created);
        }
    }

    __forceinline void Setup()
    {
        SetName("ServeBallThrownFunc");
        Enable();
        {
            RawSp_823A7B08 sp;
            RawSp_823A7B08 *r = callEC0(&sp, false, 0, 2);
            SetF68(std::move(*(std::tr1::shared_ptr<ExtDerived_823A7B08> *)r));
        }
        {
            RawSp_823A7B08 sp;
            RawSp_823A7B08 *r = call9560(&sp, 0, 8);
            SetF70(std::move(*(std::tr1::shared_ptr<ExtDerived_823A7B08> *)r));
        }
        {
            RawSp_823A7B08 sp;
            RawSp_823A7B08 *r = fn_823297C8(&sp);
            SetF78(std::move(*(std::tr1::shared_ptr<ExtDerived_823A7B08> *)r));
        }
        {
            std::tr1::shared_ptr<Handler3_823A7B08> created = std::tr1::make_shared<Handler3_823A7B08>();
            if (!IsReady()) {
                f80 = std::move(created);
            }
        }
    }
};

struct Sub3_823A7B08 : Sub3Base_823A7B08 {
    __forceinline Sub3_823A7B08()
    {
        vt = lbl_8219735C;
    }
};

struct Sub5Base_823A7B08 {
    Sub5Base_823A7B08();

    void *vt;
    char pad04[0x68 - 4];
    std::tr1::shared_ptr<ExtItem_823A7B08> f68;
    std::tr1::shared_ptr<Item_823A7B08> f70;
    std::tr1::shared_ptr<ExtItem_823A7B08> f78;

    __forceinline void SetName(const char *s)
    {
        Str_823A7B08 str(s);
        fn_828E3AE0(this, &str);
    }

    __forceinline void Enable()
    {
        fn_828E2680(this, 1);
    }

    __forceinline bool IsReady()
    {
        return fn_828E2688(this);
    }

    __forceinline void SetF68(std::tr1::shared_ptr<ExtItem_823A7B08> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f68, &created);
        }
    }

    __forceinline void SetF78(std::tr1::shared_ptr<ExtItem_823A7B08> created)
    {
        if (!IsReady()) {
            fn_823F2E20(&f78, &created);
        }
    }

    __forceinline void Setup()
    {
        SetName("ScorePointFunc");
        Enable();
        {
            RawSp_823A7B08 sp;
            RawSp_823A7B08 *r = call9560(&sp, 0, 8);
            SetF68(std::move(*(std::tr1::shared_ptr<ExtDerived_823A7B08> *)r));
        }
        {
            std::tr1::shared_ptr<Item_823A7B08> created = std::tr1::make_shared<Handler4_823A7B08>();
            if (!IsReady()) {
                f70 = std::move(created);
            }
        }
        {
            RawSp_823A7B08 sp;
            RawSp_823A7B08 *r = callEC0(&sp, false, 0, 2);
            SetF78(std::move(*(std::tr1::shared_ptr<ExtDerived_823A7B08> *)r));
        }
    }
};

struct Sub5_823A7B08 : Sub5Base_823A7B08 {
    __forceinline Sub5_823A7B08()
    {
        vt = lbl_8219736C;
    }
};

struct Base_823A7B08 {
    void *vt;
    char pad04[0x28 - 4];

    __forceinline Base_823A7B08()
    {
        fn_828E34D8(this);
        vt = lbl_82197334;
    }
};

struct Obj_823A7B08 : Base_823A7B08 {
    Sub1_823A7B08 sub1;
    Sub2_823A7B08 sub2;
    Sub3_823A7B08 sub3;
    SubPlain_823A7B08 sub4;
    Sub5_823A7B08 sub5;
    SubPlain_823A7B08 sub6;

    Obj_823A7B08();
};

Obj_823A7B08::Obj_823A7B08()
{
    sub1.Setup();
    sub2.Setup();
    sub3.Setup();
    sub5.Setup();
    sub4.SetName("ServeBallBouncedFunc");
    sub4.Enable();
    sub6.SetName("ServeTimeoutFunc");
    sub6.Enable();
}
