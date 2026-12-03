// boost::signals2 slot_call_iterator::dereference for a slot that takes two arguments and
// returns nothing: calls the slot once, caches the (empty) result, and disconnects the slot
// if the call throws. This unit was built with /EHa.

// boost::function the slot holds (operator() is fn_828E2958).
struct Function_828E2958 {
    char data[8];
};

extern "C" void fn_828E2958(Function_828E2958 *function, int first, int second);

// Connection body: the slot's function at 0x28 (disconnect is fn_8289DFD8).
struct ConnectionBody_828E3410 {
    char pad0[0x28];
    Function_828E2958 slot; /* 0x28 */
};

extern "C" void fn_8289DFD8(ConnectionBody_828E3410 *body);

namespace boost
{
namespace signals2
{
// Thrown when a slot's tracked object has expired (derives from boost::bad_weak_ptr; only its
// type is needed here).
class expired_slot
{
  public:
    virtual ~expired_slot();
};
} // namespace signals2
} // namespace boost

template <class T> struct SharedPtr_828E3410 {
    T *px;
    void *pn;

    T *operator->() const
    {
        return px;
    }
};

struct ListNode_828E3410 {
    ListNode_828E3410 *next;
    ListNode_828E3410 *prev;
    SharedPtr_828E3410<ConnectionBody_828E3410> value; /* 0x08 */
};

struct ListIterator_828E3410 {
    ListNode_828E3410 *node;

    SharedPtr_828E3410<ConnectionBody_828E3410> &operator*() const
    {
        return node->value;
    }
};

struct VoidType_828E3410 {};

// boost::optional<void_type>.
struct Optional_828E3410 {
    bool initialized;
    VoidType_828E3410 storage;

    bool operator!() const
    {
        return !is_initialized();
    }

    bool is_initialized() const
    {
        return initialized;
    }

    void reset(const VoidType_828E3410 &value)
    {
        if (!is_initialized())
            initialized = true;
    }

    VoidType_828E3410 &get()
    {
        return storage;
    }
};

// Calls a slot with the signal's arguments.
struct Invoker_828E3410 {
    char pad[0x5c];
    int first;  /* 0x5c (0x60 in the cache) */
    int second; /* 0x60 (0x64 in the cache) */

    VoidType_828E3410 operator()(const SharedPtr_828E3410<ConnectionBody_828E3410> &body) const
    {
        fn_828E2958(&body->slot, first, second);
        return VoidType_828E3410();
    }
};

struct Cache_828E3410 {
    Optional_828E3410 result; /* 0x00 */
    Invoker_828E3410 f;       /* 0x04 */
};

struct SlotCallIterator_828E3410 {
    ListIterator_828E3410 iter; /* 0x00 */
    int pad4;
    Cache_828E3410 *cache; /* 0x08 */
};

extern "C" VoidType_828E3410 *fn_828E3410(SlotCallIterator_828E3410 *self)
{
    if (!self->cache->result) {
        try {
            self->cache->result.reset(self->cache->f(*self->iter));
        } catch (boost::signals2::expired_slot &) {
            fn_8289DFD8((*self->iter).operator->());
            throw;
        }
    }
    return &self->cache->result.get();
}
