// Creates the object's two event handlers with make_shared and registers them with the owner's event
// table (events 0x26 and 0x2e). The id is read through an accessor, so it is fetched before each
// allocation. The two _Ref_count_obj vtables are one folded vtable in the game (lbl_821AD588).
#include <memory>

extern "C" void fn_822315A0(std::tr1::_Ref_count_base *rep);

struct EventHandler_822B7778 {
    virtual ~EventHandler_822B7778();
};

struct ArgHandler_821C2414 : EventHandler_822B7778 {
    ArgHandler_821C2414(int arg, int id) : arg(arg), id(id)
    {
    }

    virtual ~ArgHandler_821C2414();
    int arg;
    int id;
};

struct IdHandler_821C241C : EventHandler_822B7778 {
    IdHandler_821C241C(int id) : id(id)
    {
    }

    virtual ~IdHandler_821C241C();
    int id;
};

template <> __forceinline void std::tr1::_Ptr_base<ArgHandler_821C2414>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<IdHandler_821C241C>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

struct Owner_822B7778 {
    char unk00[0x14];
    char events[4]; // 0x14
};

struct Object_822B7778 {
    int GetId() const
    {
        return id;
    }

    char unk000[0x14];
    int id; // 0x014
    char unk018[0x118 - 0x18];
    Owner_822B7778 *owner; // 0x118
    char unk11C[0x158 - 0x11c];
    std::tr1::shared_ptr<IdHandler_821C241C> idHandler;   // 0x158
    std::tr1::shared_ptr<ArgHandler_821C2414> argHandler; // 0x160
};

extern "C" void fn_825113E0(void *events, int event, EventHandler_822B7778 *handler);

extern "C" void fn_822B7778(Object_822B7778 *self, int arg)
{
    void *events = self->owner->events;

    self->argHandler = std::tr1::make_shared<ArgHandler_821C2414>(arg, self->GetId());
    fn_825113E0(events, 0x26, self->argHandler.get());
    self->idHandler = std::tr1::make_shared<IdHandler_821C241C>(self->GetId());
    fn_825113E0(events, 0x2e, self->idHandler.get());
}
