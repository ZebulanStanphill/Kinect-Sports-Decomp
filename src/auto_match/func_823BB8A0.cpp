/* Constructor: base part, then a sub-object that gets the "SpectatorEvent" name and two make_shared
   handlers (each kept unless fn_828E2688 reports the sub-object ready), and a second sub-object that
   gets the "SpectatorReset" name. */
#include <memory>

extern "C" {
extern char lbl_821968A4[];
extern char lbl_821982D0[];
extern char lbl_821982A0[];
extern char lbl_82196C78[];
extern char lbl_821B5E04[];
extern char lbl_821B5DEC[];
void fn_822315A0(std::tr1::_Ref_count_base *rep);
}

struct Str_823BB8A0;

extern "C" void fn_82230110(Str_823BB8A0 *self, const char *text);
extern "C" void fn_82230300(Str_823BB8A0 *self, int a, int b);

struct Str_823BB8A0 {
    char space[0x1c];

    __forceinline Str_823BB8A0(const char *text)
    {
        fn_82230110(this, text);
    }

    __forceinline ~Str_823BB8A0()
    {
        fn_82230300(this, 1, 0);
    }
};

extern "C" void fn_828E3AE0(void *self, const Str_823BB8A0 &name);
extern "C" void fn_828E2680(void *self, int value);

struct Item_823BB8A0 {
    void *vt;
    int f4;
};

struct EventHandler_823BB8A0 : Item_823BB8A0 {
    __forceinline EventHandler_823BB8A0()
    {
        f4 = 0;
        vt = lbl_821B5E04;
    }
};

struct ResetHandler_823BB8A0 : Item_823BB8A0 {
    __forceinline ResetHandler_823BB8A0()
    {
        f4 = 0;
        vt = lbl_821B5DEC;
    }
};

template <> __forceinline void std::tr1::_Ptr_base<Item_823BB8A0>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Item_823BB8A0>::_Reset0(Item_823BB8A0 *ptr,
                                                               std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

struct Func_823BB8A0 {
    int space[4];
    void *impl;
    int pad;

    __forceinline Func_823BB8A0() : impl(0)
    {
    }
};

struct EventBase_823BB8A0 {
    EventBase_823BB8A0();

    void *vt;
    char pad04[0x68 - 4];
    std::tr1::shared_ptr<Item_823BB8A0> event; /* 0x68 */
    std::tr1::shared_ptr<Item_823BB8A0> reset; /* 0x70 */

    bool IsReady();

    __forceinline void Setup()
    {
        fn_828E3AE0(this, Str_823BB8A0("SpectatorEvent"));
        {
            std::tr1::shared_ptr<Item_823BB8A0> created = std::tr1::make_shared<EventHandler_823BB8A0>();
            if (!IsReady()) {
                event = std::move(created);
            }
        }
        {
            std::tr1::shared_ptr<Item_823BB8A0> created = std::tr1::make_shared<ResetHandler_823BB8A0>();
            if (!IsReady()) {
                reset = std::move(created);
            }
        }
    }
};

struct Event_823BB8A0 : EventBase_823BB8A0 {
    __forceinline Event_823BB8A0()
    {
        vt = lbl_821982A0;
    }
};

struct SubBase_823BB8A0 {
    SubBase_823BB8A0();

    void *vt;
    char pad04[0x38 - 4];
};

struct Sub_823BB8A0 : SubBase_823BB8A0 {
    Func_823BB8A0 first;  /* 0x38 */
    Func_823BB8A0 second; /* 0x50 */

    __forceinline Sub_823BB8A0()
    {
        vt = lbl_82196C78;
    }
};

struct Base_823BB8A0 {
    Base_823BB8A0();

    void *vt;
    char pad04[0x28 - 4];
    void *vt28;
    int pad2c;
};

struct Header_823BB8A0 : Base_823BB8A0 {
    __forceinline Header_823BB8A0()
    {
        vt = lbl_821982D0;
        vt28 = lbl_821968A4;
    }
};

struct Obj_823BB8A0 : Header_823BB8A0 {
    Event_823BB8A0 events; /* 0x30 */
    Sub_823BB8A0 resets;   /* 0xa8 */

    Obj_823BB8A0();
};

Obj_823BB8A0::Obj_823BB8A0()
{
    events.Setup();
    fn_828E3AE0(&resets, Str_823BB8A0("SpectatorReset"));
    fn_828E2680(&resets, 1);
}
